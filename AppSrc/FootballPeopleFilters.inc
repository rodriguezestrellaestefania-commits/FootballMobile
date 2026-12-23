Object oFiltros is a cWebGroup
        Set psCaption to "Filtros"
        Set piColumnCount to 3
        Set piColumnSpan to 0
        WebSetResponsive piColumnCount rmMobile to 1

        Object oNationality is a cWebCombo
            Set psLabel to "Nacionalidad"
            Set peLabelPosition to lpTop
            Set peSortItems to csDescription

            Procedure OnFill
                Integer iCount iIndex
                String sName

                Send AddComboItem "" "Todas"
                Send Fill_List of oFootballNationalities
                Get Data_Item_Count of oFootballNationalities to iCount
                For iIndex from 0 to (iCount - 1)
                    Get Data_Value of oFootballNationalities iIndex to sName
                    Send AddComboItem sName sName
                Loop
            End_Procedure
        End_Object

        Object oTeam is a cWebCombo
            Set psValue to "0"
            Set psLabel to "Equipo"
            Set peLabelPosition to lpTop
            Set peSortItems to csDescription

            Procedure OnFill
                Send AddComboItem "0" "Todos"
                Clear equipo
                Find GT equipo by Index.1
                While (Found)
                    Send AddComboItem (String(equipo.ID)) equipo.Nombre
                    Find GT equipo by Index.1
                Loop
            End_Procedure
        End_Object

        Object oLeague is a cWebCombo
            Set psValue to "0"
            Set psLabel to "Liga"
            Set peLabelPosition to lpTop
            Set peSortItems to csDescription

            Procedure OnFill
                Send AddComboItem "0" "Todas"
                Clear liga
                Find GT liga by Index.1
                While (Found)
                    Send AddComboItem (String(liga.ID)) liga.Nombre
                    Find GT liga by Index.1
                Loop
            End_Procedure
        End_Object

        Object oApply is a cWebButton
            Set psCaption to "Filtrar"
            Procedure OnClick
                String sNationality
                Integer iTeam iLeague
                WebGet psValue of oNationality to sNationality
                WebGet psValue of oTeam to iTeam
                WebGet psValue of oLeague to iLeague
                Send ApplyPeopleFilters sNationality iTeam iLeague
            End_Procedure
        End_Object

        Object oClear is a cWebButton
            Set psCaption to "Limpiar filtros"
            Procedure OnClick
                WebSet psValue of oNationality to ""
                WebSet psValue of oTeam to "0"
                WebSet psValue of oLeague to "0"
                Send ApplyPeopleFilters "" 0 0
            End_Procedure
        End_Object
End_Object
