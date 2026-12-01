/* sub_140cd0f90 @ 0x140cd0f90
 * 5060 bytes, 787 blocks, 1603 instructions; found by CallTarget (High confidence); state ok
 * structure: 55 ifs, 8 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140cd0f90(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cd0f90 sub_140cd0f90 (5060 bytes)
// likely: the result (heuristic)
uint64_t sub_140cd0f90(int32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (a2 != 0) {
        return 0;
    }
    if (a1 > 1025) {
        if (a1 > 8192) {
            if (a1 > 10240) {
                if (a1 > 12288) {
                    if (a1 > 16384) {
                        if (a1 > 20480) {
                            if (a1 > 24576) {
                                if (a1 > 42000) {
                                    if (a1 > 49152) {
                                        if (a1 > 49158) {
                                            if (a1 == 57344) {
                                                return 721;
                                            }
                                            if (a1 == 65536) {
                                                return 722;
                                            }
                                            return a1 != 73728 ? (uint32_t)0 : 723;
                                        }
                                        if (a1 == 49158) {
                                            return 719;
                                        }
                                        if (a1 == 49153) {
                                            return 717;
                                        }
                                        if (a1 == 49154) {
                                            return 716;
                                        }
                                        if (a1 == 49156) {
                                            return 718;
                                        }
                                        if (a1 == 49157) {
                                            return 720;
                                        }
                                    } else {
                                        if (a1 == 49152) {
                                            return 715;
                                        }
                                        v1 = a1 - 0xa411;
                                        if (v1 > 120) {
                                            return 0;
                                        }
                                        switch ((int64_t)(int32_t)v1) {
                                        case 0:
                                            return 714;
                                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 49: case 50: case 51: case 52: case 53: case 54: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 113: case 114: case 115: case 116: case 117: case 118:
                                            break;
                                        case 15:
                                            return 711;
                                        case 16:
                                            return 712;
                                        case 47:
                                            return 707;
                                        case 48:
                                            return 708;
                                        case 55:
                                            return 709;
                                        case 56:
                                            return 710;
                                        case 111:
                                            return 703;
                                        case 112:
                                            return 704;
                                        case 119:
                                            return 705;
                                        case 120:
                                            return 706;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                } else {
                                    if (a1 == 42000) {
                                        return 713;
                                    }
                                    if (a1 > 40961) {
                                        if (a1 > 41472) {
                                            if (a1 == 41473) {
                                                return 698;
                                            }
                                            if (a1 == 41480) {
                                                return 699;
                                            }
                                            if (a1 == 41481) {
                                                return 700;
                                            }
                                        } else {
                                            if (a1 == 41472) {
                                                return 697;
                                            }
                                            if (a1 == 40968) {
                                                return 695;
                                            }
                                            if (a1 == 40969) {
                                                return 696;
                                            }
                                            if (a1 == 41216) {
                                                return 701;
                                            }
                                            if (a1 == 41217) {
                                                return 702;
                                            }
                                        }
                                    } else {
                                        if (a1 == 40961) {
                                            return 694;
                                        }
                                        if (a1 > 32769) {
                                            if (a1 == 34816) {
                                                return 691;
                                            }
                                            if (a1 == 34817) {
                                                return 692;
                                            }
                                            if (a1 == 40960) {
                                                return 693;
                                            }
                                        } else {
                                            if (a1 == 32769) {
                                                return 690;
                                            }
                                            if (a1 == 24577) {
                                                return 686;
                                            }
                                            if (a1 == 24608) {
                                                return 687;
                                            }
                                            if (a1 == 24609) {
                                                return 688;
                                            }
                                            if (a1 == 32768) {
                                                return 689;
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (a1 == 24576) {
                                    return 685;
                                }
                                v2 = a1 - 0x5001;
                                if (v2 > 235) {
                                    return 0;
                                }
                                switch ((int64_t)(int32_t)v2) {
                                case 0:
                                    return 518;
                                case 1:
                                    return 577;
                                case 2:
                                    return 578;
                                case 3:
                                    return 637;
                                case 4:
                                    return 638;
                                case 5: case 6: case 13: case 14: case 21: case 22: case 29: case 30: case 37: case 38: case 45: case 46: case 53: case 54: case 61: case 62: case 64: case 66: case 68: case 69: case 70: case 72: case 74: case 76: case 77: case 78: case 80: case 82: case 84: case 85: case 86: case 88: case 90: case 92: case 93: case 94: case 96: case 98: case 100: case 101: case 102: case 104: case 106: case 108: case 109: case 110: case 112: case 114: case 116: case 117: case 118: case 120: case 122: case 124: case 125: case 126: case 133: case 134: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 165: case 166: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 192: case 194: case 196: case 197: case 198: case 200: case 202: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 224: case 226: case 228: case 229: case 230: case 232: case 234:
                                    break;
                                case 7:
                                    return 547;
                                case 8:
                                    return 548;
                                case 9:
                                    return 607;
                                case 10:
                                    return 608;
                                case 11:
                                    return 667;
                                case 12:
                                    return 668;
                                case 15:
                                    return 523;
                                case 16:
                                    return 524;
                                case 17:
                                    return 583;
                                case 18:
                                    return 584;
                                case 19:
                                    return 643;
                                case 20:
                                    return 644;
                                case 23:
                                    return 553;
                                case 24:
                                    return 554;
                                case 25:
                                    return 613;
                                case 26:
                                    return 614;
                                case 27:
                                    return 673;
                                case 28:
                                    return 674;
                                case 31:
                                    return 520;
                                case 32:
                                    return 521;
                                case 33:
                                    return 580;
                                case 34:
                                    return 581;
                                case 35:
                                    return 640;
                                case 36:
                                    return 641;
                                case 39:
                                    return 550;
                                case 40:
                                    return 551;
                                case 41:
                                    return 610;
                                case 42:
                                    return 611;
                                case 43:
                                    return 670;
                                case 44:
                                    return 671;
                                case 47:
                                    return 526;
                                case 48:
                                    return 527;
                                case 49:
                                    return 586;
                                case 50:
                                    return 587;
                                case 51:
                                    return 646;
                                case 52:
                                    return 647;
                                case 55:
                                    return 556;
                                case 56:
                                    return 557;
                                case 57:
                                    return 616;
                                case 58:
                                    return 617;
                                case 59:
                                    return 676;
                                case 60:
                                    return 677;
                                case 63:
                                    return 519;
                                case 65:
                                    return 579;
                                case 67:
                                    return 639;
                                case 71:
                                    return 549;
                                case 73:
                                    return 609;
                                case 75:
                                    return 669;
                                case 79:
                                    return 525;
                                case 81:
                                    return 585;
                                case 83:
                                    return 645;
                                case 87:
                                    return 555;
                                case 89:
                                    return 615;
                                case 91:
                                    return 675;
                                case 95:
                                    return 522;
                                case 97:
                                    return 582;
                                case 99:
                                    return 642;
                                case 103:
                                    return 552;
                                case 105:
                                    return 612;
                                case 107:
                                    return 672;
                                case 111:
                                    return 528;
                                case 113:
                                    return 588;
                                case 115:
                                    return 648;
                                case 119:
                                    return 558;
                                case 121:
                                    return 618;
                                case 123:
                                    return 678;
                                case 127:
                                    return 529;
                                case 128:
                                    return 530;
                                case 129:
                                    return 589;
                                case 130:
                                    return 590;
                                case 131:
                                    return 649;
                                case 132:
                                    return 650;
                                case 135:
                                    return 559;
                                case 136:
                                    return 560;
                                case 137:
                                    return 619;
                                case 138:
                                    return 620;
                                case 139:
                                    return 679;
                                case 140:
                                    return 680;
                                case 159:
                                    return 532;
                                case 160:
                                    return 533;
                                case 161:
                                    return 592;
                                case 162:
                                    return 593;
                                case 163:
                                    return 652;
                                case 164:
                                    return 653;
                                case 167:
                                    return 562;
                                case 168:
                                    return 563;
                                case 169:
                                    return 622;
                                case 170:
                                    return 623;
                                case 171:
                                    return 682;
                                case 172:
                                    return 683;
                                case 191:
                                    return 531;
                                case 193:
                                    return 591;
                                case 195:
                                    return 651;
                                case 199:
                                    return 561;
                                case 201:
                                    return 621;
                                case 203:
                                    return 681;
                                case 223:
                                    return 534;
                                case 225:
                                    return 594;
                                case 227:
                                    return 654;
                                case 231:
                                    return 564;
                                case 233:
                                    return 624;
                                case 235:
                                    return 684;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            if (a1 == 20480) {
                                return 517;
                            }
                            v3 = a1 - 0x4001;
                            if (v3 > 172) {
                                return 0;
                            }
                            switch ((int64_t)(int32_t)v3) {
                            case 0:
                                return 506;
                            case 1:
                                return 565;
                            case 2:
                                return 566;
                            case 3:
                                return 625;
                            case 4:
                                return 626;
                            case 5: case 6: case 13: case 14: case 21: case 22: case 29: case 30: case 37: case 38: case 45: case 46: case 53: case 54: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 133: case 134: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 165: case 166:
                                break;
                            case 7:
                                return 535;
                            case 8:
                                return 536;
                            case 9:
                                return 595;
                            case 10:
                                return 596;
                            case 11:
                                return 655;
                            case 12:
                                return 656;
                            case 15:
                                return 509;
                            case 16:
                                return 510;
                            case 17:
                                return 569;
                            case 18:
                                return 570;
                            case 19:
                                return 629;
                            case 20:
                                return 630;
                            case 23:
                                return 539;
                            case 24:
                                return 540;
                            case 25:
                                return 599;
                            case 26:
                                return 600;
                            case 27:
                                return 659;
                            case 28:
                                return 660;
                            case 31:
                                return 507;
                            case 32:
                                return 508;
                            case 33:
                                return 567;
                            case 34:
                                return 568;
                            case 35:
                                return 627;
                            case 36:
                                return 628;
                            case 39:
                                return 537;
                            case 40:
                                return 538;
                            case 41:
                                return 597;
                            case 42:
                                return 598;
                            case 43:
                                return 657;
                            case 44:
                                return 658;
                            case 47:
                                return 511;
                            case 48:
                                return 512;
                            case 49:
                                return 571;
                            case 50:
                                return 572;
                            case 51:
                                return 631;
                            case 52:
                                return 632;
                            case 55:
                                return 541;
                            case 56:
                                return 542;
                            case 57:
                                return 601;
                            case 58:
                                return 602;
                            case 59:
                                return 661;
                            case 60:
                                return 662;
                            case 127:
                                return 513;
                            case 128:
                                return 514;
                            case 129:
                                return 573;
                            case 130:
                                return 574;
                            case 131:
                                return 633;
                            case 132:
                                return 634;
                            case 135:
                                return 543;
                            case 136:
                                return 544;
                            case 137:
                                return 603;
                            case 138:
                                return 604;
                            case 139:
                                return 663;
                            case 140:
                                return 664;
                            case 159:
                                return 515;
                            case 160:
                                return 516;
                            case 161:
                                return 575;
                            case 162:
                                return 576;
                            case 163:
                                return 635;
                            case 164:
                                return 636;
                            case 167:
                                return 545;
                            case 168:
                                return 546;
                            case 169:
                                return 605;
                            case 170:
                                return 606;
                            case 171:
                                return 665;
                            case 172:
                                return 666;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        if (a1 == 16384) {
                            return 505;
                        }
                        v4 = a1 - 0x3001;
                        if (v4 > 91) {
                            return 0;
                        }
                        switch ((int64_t)(int32_t)v4) {
                        case 0:
                            return 440;
                        case 1:
                            return 463;
                        case 2:
                            return 464;
                        case 3:
                            return 487;
                        case 4:
                            return 488;
                        case 5: case 6: case 13: case 14: case 21: case 22: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 66: case 68: case 69: case 70: case 72: case 74: case 76: case 77: case 78: case 80: case 82: case 84: case 85: case 86: case 88: case 90:
                            break;
                        case 7:
                            return 451;
                        case 8:
                            return 452;
                        case 9:
                            return 475;
                        case 10:
                            return 476;
                        case 11:
                            return 499;
                        case 12:
                            return 500;
                        case 15:
                            return 442;
                        case 16:
                            return 443;
                        case 17:
                            return 466;
                        case 18:
                            return 467;
                        case 19:
                            return 490;
                        case 20:
                            return 491;
                        case 23:
                            return 454;
                        case 24:
                            return 455;
                        case 25:
                            return 478;
                        case 26:
                            return 479;
                        case 27:
                            return 502;
                        case 28:
                            return 503;
                        case 63:
                            return 441;
                        case 65:
                            return 465;
                        case 67:
                            return 489;
                        case 71:
                            return 453;
                        case 73:
                            return 477;
                        case 75:
                            return 501;
                        case 79:
                            return 444;
                        case 81:
                            return 468;
                        case 83:
                            return 492;
                        case 87:
                            return 456;
                        case 89:
                            return 480;
                        case 91:
                            return 504;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    if (a1 == 12288) {
                        return 439;
                    }
                    v5 = a1 - 0x2801;
                    if (v5 > 75) {
                        return 0;
                    }
                    switch ((int64_t)(int32_t)v5) {
                    case 0:
                        return 437;
                    case 1:
                        return 460;
                    case 2:
                        return 461;
                    case 3:
                        return 484;
                    case 4:
                        return 485;
                    case 5: case 6: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 66: case 68: case 69: case 70: case 72: case 74:
                        break;
                    case 7:
                        return 448;
                    case 8:
                        return 449;
                    case 9:
                        return 472;
                    case 10:
                        return 473;
                    case 11:
                        return 496;
                    case 12:
                        return 497;
                    case 63:
                        return 438;
                    case 65:
                        return 462;
                    case 67:
                        return 486;
                    case 71:
                        return 450;
                    case 73:
                        return 474;
                    case 75:
                        return 498;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (a1 == 10240) {
                    return 436;
                }
                v6 = a1 - 8193;
                if (v6 > 75) {
                    return 0;
                }
                switch ((int64_t)(int32_t)v6) {
                case 0:
                    return 434;
                case 1:
                    return 457;
                case 2:
                    return 458;
                case 3:
                    return 481;
                case 4:
                    return 482;
                case 5: case 6: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 66: case 68: case 69: case 70: case 72: case 74:
                    break;
                case 7:
                    return 445;
                case 8:
                    return 446;
                case 9:
                    return 469;
                case 10:
                    return 470;
                case 11:
                    return 493;
                case 12:
                    return 494;
                case 63:
                    return 435;
                case 65:
                    return 459;
                case 67:
                    return 483;
                case 71:
                    return 447;
                case 73:
                    return 471;
                case 75:
                    return 495;
                default:
                    __unreachable();
                }
            }
        } else {
            if (a1 == 8192) {
                return 433;
            }
            v7 = a1 - 1026;
            if (v7 > 235) {
                return 0;
            }
            switch ((int64_t)(int32_t)v7) {
            case 0:
                return 56;
            case 1:
                return 199;
            case 2:
                return 200;
            case 3:
                return 343;
            case 4:
                return 344;
            case 5: case 6: case 13: case 14: case 21: case 22: case 29: case 30: case 37: case 38: case 45: case 46: case 53: case 54: case 61: case 62: case 64: case 66: case 68: case 69: case 70: case 72: case 74: case 76: case 77: case 78: case 80: case 82: case 84: case 85: case 86: case 88: case 90: case 92: case 93: case 94: case 96: case 98: case 100: case 101: case 102: case 104: case 106: case 108: case 109: case 110: case 112: case 114: case 116: case 117: case 118: case 120: case 122: case 124: case 125: case 126: case 133: case 134: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 165: case 166: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 192: case 194: case 196: case 197: case 198: case 200: case 202: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 224: case 226: case 228: case 229: case 230: case 232: case 234:
                break;
            case 7:
                return 127;
            case 8:
                return 128;
            case 9:
                return 271;
            case 10:
                return 272;
            case 11:
                return 415;
            case 12:
                return 416;
            case 15:
                return 61;
            case 16:
                return 62;
            case 17:
                return 205;
            case 18:
                return 206;
            case 19:
                return 349;
            case 20:
                return 350;
            case 23:
                return 133;
            case 24:
                return 134;
            case 25:
                return 277;
            case 26:
                return 278;
            case 27:
                return 421;
            case 28:
                return 422;
            case 31:
                return 58;
            case 32:
                return 59;
            case 33:
                return 202;
            case 34:
                return 203;
            case 35:
                return 346;
            case 36:
                return 347;
            case 39:
                return 130;
            case 40:
                return 131;
            case 41:
                return 274;
            case 42:
                return 275;
            case 43:
                return 418;
            case 44:
                return 419;
            case 47:
                return 64;
            case 48:
                return 65;
            case 49:
                return 208;
            case 50:
                return 209;
            case 51:
                return 352;
            case 52:
                return 353;
            case 55:
                return 136;
            case 56:
                return 137;
            case 57:
                return 280;
            case 58:
                return 281;
            case 59:
                return 424;
            case 60:
                return 425;
            case 63:
                return 57;
            case 65:
                return 201;
            case 67:
                return 345;
            case 71:
                return 129;
            case 73:
                return 273;
            case 75:
                return 417;
            case 79:
                return 63;
            case 81:
                return 207;
            case 83:
                return 351;
            case 87:
                return 135;
            case 89:
                return 279;
            case 91:
                return 423;
            case 95:
                return 60;
            case 97:
                return 204;
            case 99:
                return 348;
            case 103:
                return 132;
            case 105:
                return 276;
            case 107:
                return 420;
            case 111:
                return 66;
            case 113:
                return 210;
            case 115:
                return 354;
            case 119:
                return 138;
            case 121:
                return 282;
            case 123:
                return 426;
            case 127:
                return 67;
            case 128:
                return 68;
            case 129:
                return 211;
            case 130:
                return 212;
            case 131:
                return 355;
            case 132:
                return 356;
            case 135:
                return 139;
            case 136:
                return 140;
            case 137:
                return 283;
            case 138:
                return 284;
            case 139:
                return 427;
            case 140:
                return 428;
            case 159:
                return 70;
            case 160:
                return 71;
            case 161:
                return 214;
            case 162:
                return 215;
            case 163:
                return 358;
            case 164:
                return 359;
            case 167:
                return 142;
            case 168:
                return 143;
            case 169:
                return 286;
            case 170:
                return 287;
            case 171:
                return 430;
            case 172:
                return 431;
            case 191:
                return 69;
            case 193:
                return 213;
            case 195:
                return 357;
            case 199:
                return 141;
            case 201:
                return 285;
            case 203:
                return 429;
            case 223:
                return 72;
            case 225:
                return 216;
            case 227:
                return 360;
            case 231:
                return 144;
            case 233:
                return 288;
            case 235:
                return 432;
            default:
                __unreachable();
            }
        }
    } else {
        if (a1 == 1025) {
            return 55;
        }
        v8 = a1 - 1;
        if (v8 > 748) {
            return 0;
        }
        switch ((int64_t)(int32_t)v8) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 145;
        case 3:
            return 146;
        case 4:
            return 289;
        case 5:
            return 290;
        case 6: case 7: case 14: case 15: case 22: case 23: case 30: case 31: case 38: case 39: case 46: case 47: case 54: case 55: case 62: case 63: case 65: case 67: case 69: case 70: case 71: case 73: case 75: case 77: case 78: case 79: case 81: case 83: case 85: case 86: case 87: case 89: case 91: case 93: case 94: case 95: case 97: case 99: case 101: case 102: case 103: case 105: case 107: case 109: case 110: case 111: case 113: case 115: case 117: case 118: case 119: case 121: case 123: case 125: case 126: case 127: case 134: case 135: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 166: case 167: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 193: case 195: case 197: case 198: case 199: case 201: case 203: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 225: case 227: case 229: case 230: case 231: case 233: case 235: case 237: case 238: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 255: case 262: case 263: case 270: case 271: case 278: case 279: case 286: case 287: case 294: case 295: case 302: case 303: case 310: case 311: case 318: case 319: case 321: case 323: case 325: case 326: case 327: case 329: case 331: case 333: case 334: case 335: case 337: case 339: case 341: case 342: case 343: case 345: case 347: case 349: case 350: case 351: case 353: case 355: case 357: case 358: case 359: case 361: case 363: case 365: case 366: case 367: case 369: case 371: case 373: case 374: case 375: case 377: case 379: case 381: case 382: case 383: case 390: case 391: case 398: case 399: case 400: case 401: case 402: case 403: case 404: case 405: case 406: case 407: case 408: case 409: case 410: case 411: case 412: case 413: case 414: case 415: case 422: case 423: case 430: case 431: case 432: case 433: case 434: case 435: case 436: case 437: case 438: case 439: case 440: case 441: case 442: case 443: case 444: case 445: case 446: case 447: case 449: case 451: case 453: case 454: case 455: case 457: case 459: case 461: case 462: case 463: case 464: case 465: case 466: case 467: case 468: case 469: case 470: case 471: case 472: case 473: case 474: case 475: case 476: case 477: case 478: case 479: case 481: case 483: case 485: case 486: case 487: case 489: case 491: case 493: case 494: case 495: case 496: case 497: case 498: case 499: case 500: case 501: case 502: case 503: case 504: case 505: case 506: case 507: case 508: case 509: case 510: case 511: case 518: case 519: case 526: case 527: case 534: case 535: case 542: case 543: case 550: case 551: case 558: case 559: case 566: case 567: case 574: case 575: case 577: case 579: case 581: case 582: case 583: case 585: case 587: case 589: case 590: case 591: case 593: case 595: case 597: case 598: case 599: case 601: case 603: case 605: case 606: case 607: case 609: case 611: case 613: case 614: case 615: case 617: case 619: case 621: case 622: case 623: case 625: case 627: case 629: case 630: case 631: case 633: case 635: case 637: case 638: case 639: case 646: case 647: case 654: case 655: case 656: case 657: case 658: case 659: case 660: case 661: case 662: case 663: case 664: case 665: case 666: case 667: case 668: case 669: case 670: case 671: case 678: case 679: case 686: case 687: case 688: case 689: case 690: case 691: case 692: case 693: case 694: case 695: case 696: case 697: case 698: case 699: case 700: case 701: case 702: case 703: case 705: case 707: case 709: case 710: case 711: case 713: case 715: case 717: case 718: case 719: case 720: case 721: case 722: case 723: case 724: case 725: case 726: case 727: case 728: case 729: case 730: case 731: case 732: case 733: case 734: case 735: case 737: case 739: case 741: case 742: case 743: case 745: case 747:
            break;
        case 8:
            return 73;
        case 9:
            return 74;
        case 10:
            return 217;
        case 11:
            return 218;
        case 12:
            return 361;
        case 13:
            return 362;
        case 16:
            return 7;
        case 17:
            return 8;
        case 18:
            return 151;
        case 19:
            return 152;
        case 20:
            return 295;
        case 21:
            return 296;
        case 24:
            return 79;
        case 25:
            return 80;
        case 26:
            return 223;
        case 27:
            return 224;
        case 28:
            return 367;
        case 29:
            return 368;
        case 32:
            return 4;
        case 33:
            return 5;
        case 34:
            return 148;
        case 35:
            return 149;
        case 36:
            return 292;
        case 37:
            return 293;
        case 40:
            return 76;
        case 41:
            return 77;
        case 42:
            return 220;
        case 43:
            return 221;
        case 44:
            return 364;
        case 45:
            return 365;
        case 48:
            return 10;
        case 49:
            return 11;
        case 50:
            return 154;
        case 51:
            return 155;
        case 52:
            return 298;
        case 53:
            return 299;
        case 56:
            return 82;
        case 57:
            return 83;
        case 58:
            return 226;
        case 59:
            return 227;
        case 60:
            return 370;
        case 61:
            return 371;
        case 64:
            return 3;
        case 66:
            return 147;
        case 68:
            return 291;
        case 72:
            return 75;
        case 74:
            return 219;
        case 76:
            return 363;
        case 80:
            return 9;
        case 82:
            return 153;
        case 84:
            return 297;
        case 88:
            return 81;
        case 90:
            return 225;
        case 92:
            return 369;
        case 96:
            return 6;
        case 98:
            return 150;
        case 100:
            return 294;
        case 104:
            return 78;
        case 106:
            return 222;
        case 108:
            return 366;
        case 112:
            return 12;
        case 114:
            return 156;
        case 116:
            return 300;
        case 120:
            return 84;
        case 122:
            return 228;
        case 124:
            return 372;
        case 128:
            return 13;
        case 129:
            return 14;
        case 130:
            return 157;
        case 131:
            return 158;
        case 132:
            return 301;
        case 133:
            return 302;
        case 136:
            return 85;
        case 137:
            return 86;
        case 138:
            return 229;
        case 139:
            return 230;
        case 140:
            return 373;
        case 141:
            return 374;
        case 160:
            return 16;
        case 161:
            return 17;
        case 162:
            return 160;
        case 163:
            return 161;
        case 164:
            return 304;
        case 165:
            return 305;
        case 168:
            return 88;
        case 169:
            return 89;
        case 170:
            return 232;
        case 171:
            return 233;
        case 172:
            return 376;
        case 173:
            return 377;
        case 192:
            return 15;
        case 194:
            return 159;
        case 196:
            return 303;
        case 200:
            return 87;
        case 202:
            return 231;
        case 204:
            return 375;
        case 224:
            return 18;
        case 226:
            return 162;
        case 228:
            return 306;
        case 232:
            return 90;
        case 234:
            return 234;
        case 236:
            return 378;
        case 256:
            return 19;
        case 257:
            return 20;
        case 258:
            return 163;
        case 259:
            return 164;
        case 260:
            return 307;
        case 261:
            return 308;
        case 264:
            return 91;
        case 265:
            return 92;
        case 266:
            return 235;
        case 267:
            return 236;
        case 268:
            return 379;
        case 269:
            return 380;
        case 272:
            return 25;
        case 273:
            return 26;
        case 274:
            return 169;
        case 275:
            return 170;
        case 276:
            return 313;
        case 277:
            return 314;
        case 280:
            return 97;
        case 281:
            return 98;
        case 282:
            return 241;
        case 283:
            return 242;
        case 284:
            return 385;
        case 285:
            return 386;
        case 288:
            return 22;
        case 289:
            return 23;
        case 290:
            return 166;
        case 291:
            return 167;
        case 292:
            return 310;
        case 293:
            return 311;
        case 296:
            return 94;
        case 297:
            return 95;
        case 298:
            return 238;
        case 299:
            return 239;
        case 300:
            return 382;
        case 301:
            return 383;
        case 304:
            return 28;
        case 305:
            return 29;
        case 306:
            return 172;
        case 307:
            return 173;
        case 308:
            return 316;
        case 309:
            return 317;
        case 312:
            return 100;
        case 313:
            return 101;
        case 314:
            return 244;
        case 315:
            return 245;
        case 316:
            return 388;
        case 317:
            return 389;
        case 320:
            return 21;
        case 322:
            return 165;
        case 324:
            return 309;
        case 328:
            return 93;
        case 330:
            return 237;
        case 332:
            return 381;
        case 336:
            return 27;
        case 338:
            return 171;
        case 340:
            return 315;
        case 344:
            return 99;
        case 346:
            return 243;
        case 348:
            return 387;
        case 352:
            return 24;
        case 354:
            return 168;
        case 356:
            return 312;
        case 360:
            return 96;
        case 362:
            return 240;
        case 364:
            return 384;
        case 368:
            return 30;
        case 370:
            return 174;
        case 372:
            return 318;
        case 376:
            return 102;
        case 378:
            return 246;
        case 380:
            return 390;
        case 384:
            return 31;
        case 385:
            return 32;
        case 386:
            return 175;
        case 387:
            return 176;
        case 388:
            return 319;
        case 389:
            return 320;
        case 392:
            return 103;
        case 393:
            return 104;
        case 394:
            return 247;
        case 395:
            return 248;
        case 396:
            return 391;
        case 397:
            return 392;
        case 416:
            return 34;
        case 417:
            return 35;
        case 418:
            return 178;
        case 419:
            return 179;
        case 420:
            return 322;
        case 421:
            return 323;
        case 424:
            return 106;
        case 425:
            return 107;
        case 426:
            return 250;
        case 427:
            return 251;
        case 428:
            return 394;
        case 429:
            return 395;
        case 448:
            return 33;
        case 450:
            return 177;
        case 452:
            return 321;
        case 456:
            return 105;
        case 458:
            return 249;
        case 460:
            return 393;
        case 480:
            return 36;
        case 482:
            return 180;
        case 484:
            return 324;
        case 488:
            return 108;
        case 490:
            return 252;
        case 492:
            return 396;
        case 512:
            return 37;
        case 513:
            return 38;
        case 514:
            return 181;
        case 515:
            return 182;
        case 516:
            return 325;
        case 517:
            return 326;
        case 520:
            return 109;
        case 521:
            return 110;
        case 522:
            return 253;
        case 523:
            return 254;
        case 524:
            return 397;
        case 525:
            return 398;
        case 528:
            return 43;
        case 529:
            return 44;
        case 530:
            return 187;
        case 531:
            return 188;
        case 532:
            return 331;
        case 533:
            return 332;
        case 536:
            return 115;
        case 537:
            return 116;
        case 538:
            return 259;
        case 539:
            return 260;
        case 540:
            return 403;
        case 541:
            return 404;
        case 544:
            return 40;
        case 545:
            return 41;
        case 546:
            return 184;
        case 547:
            return 185;
        case 548:
            return 328;
        case 549:
            return 329;
        case 552:
            return 112;
        case 553:
            return 113;
        case 554:
            return 256;
        case 555:
            return 257;
        case 556:
            return 400;
        case 557:
            return 401;
        case 560:
            return 46;
        case 561:
            return 47;
        case 562:
            return 190;
        case 563:
            return 191;
        case 564:
            return 334;
        case 565:
            return 335;
        case 568:
            return 118;
        case 569:
            return 119;
        case 570:
            return 262;
        case 571:
            return 263;
        case 572:
            return 406;
        case 573:
            return 407;
        case 576:
            return 39;
        case 578:
            return 183;
        case 580:
            return 327;
        case 584:
            return 111;
        case 586:
            return 255;
        case 588:
            return 399;
        case 592:
            return 45;
        case 594:
            return 189;
        case 596:
            return 333;
        case 600:
            return 117;
        case 602:
            return 261;
        case 604:
            return 405;
        case 608:
            return 42;
        case 610:
            return 186;
        case 612:
            return 330;
        case 616:
            return 114;
        case 618:
            return 258;
        case 620:
            return 402;
        case 624:
            return 48;
        case 626:
            return 192;
        case 628:
            return 336;
        case 632:
            return 120;
        case 634:
            return 264;
        case 636:
            return 408;
        case 640:
            return 49;
        case 641:
            return 50;
        case 642:
            return 193;
        case 643:
            return 194;
        case 644:
            return 337;
        case 645:
            return 338;
        case 648:
            return 121;
        case 649:
            return 122;
        case 650:
            return 265;
        case 651:
            return 266;
        case 652:
            return 409;
        case 653:
            return 410;
        case 672:
            return 52;
        case 673:
            return 53;
        case 674:
            return 196;
        case 675:
            return 197;
        case 676:
            return 340;
        case 677:
            return 341;
        case 680:
            return 124;
        case 681:
            return 125;
        case 682:
            return 268;
        case 683:
            return 269;
        case 684:
            return 412;
        case 685:
            return 413;
        case 704:
            return 51;
        case 706:
            return 195;
        case 708:
            return 339;
        case 712:
            return 123;
        case 714:
            return 267;
        case 716:
            return 411;
        case 736:
            return 54;
        case 738:
            return 198;
        case 740:
            return 342;
        case 744:
            return 126;
        case 746:
            return 270;
        case 748:
            return 414;
        default:
            __unreachable();
        }
    }
    return 0;
}
