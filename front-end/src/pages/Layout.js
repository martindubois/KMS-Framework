
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      front-end/src/pages/Layout.js

import { Link, Outlet } from "react-router-dom"

import { Footer } from 'kms-react'

const Layout = () =>
{
    return (
        <>
            <nav>
                <table>
                    <tbody>
                        <tr>
                            <td className = "Nav" ><Link to = "/" >Home</Link></td>
                        </tr>
                    </tbody>
                </table>
            </nav>

            <div className = "Main" >
                <Outlet />
            </div>

            <Footer Author  = "KMS"
Version = "1.3.2-dev"
                    Year    = "2022-2026" />
        </> )
};

export default Layout;
