/* class_141b55360::vf83 @ 0x14031bd30
 * name: class_141b55360::vf83 (vtable); C name class_141b55360__vf83
 * 3024 bytes, 223 blocks, 800 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031bd76 sub_1403976e0
 *   0x14031bde3 sub_140397080
 *   0x14031bdfe _wtoi (import)
 *   0x14031be23 sub_140397080
 *   0x14031be3e _wtoi (import)
 *   0x14031be60 sub_140397080
 *   0x14031be87 wcslen (import)
 *   0x14031bebc sub_140ddc960
 *   0x14031bed7 (indirect)
 *   0x14031beee memcpy (import)
 *   0x14031bfbf _wcsicmp (import)
 *   0x14031bff0 sub_140ddc960
 *   0x14031c002 (indirect)
 *   0x14031c024 sub_1403976e0
 *   0x14031c069 sub_140397080
 *   0x14031c084 _wtoi (import)
 *   0x14031c093 sub_14033cb60
 *   0x14031c09f sub_14033e710
 *   0x14031c0c9 sub_140397080
 *   0x14031c0f0 wcslen (import)
 *   0x14031c126 sub_140ddc960
 *   0x14031c141 (indirect)
 *   0x14031c15b memcpy (import)
 *   0x14031c227 _wcsicmp (import)
 *   0x14031c258 sub_140ddc960
 *   0x14031c26a (indirect)
 *   0x14031c28f sub_1403976e0
 *   0x14031c2c9 sub_140397080
 *   0x14031c2f0 wcslen (import)
 *   0x14031c326 sub_140ddc960
 *   0x14031c341 (indirect)
 *   0x14031c35b memcpy (import)
 *   0x14031c427 _wcsicmp (import)
 *   0x14031c458 sub_140ddc960
 *   0x14031c46a (indirect)
 *   0x14031c4c3 _wcsnicmp (import)
 *   0x14031c55b sub_1403976e0
 *   0x14031c577 sub_1403976e0
 *   0x14031c5a0 sub_140397080
 *   0x14031c5c7 wcslen (import)
 *   0x14031c602 sub_140ddc960
 *   0x14031c61d (indirect)
 *   0x14031c637 memcpy (import)
 *   0x14031c708 _wcsicmp (import)
 *   0x14031c73d sub_140ddc960
 *   0x14031c74f (indirect)
 *   0x14031c765 sub_1403488b0
 *   0x14031c787 sub_140397080
 *   0x14031c799 sub_1402dc290
 *   0x14031c7bb _wcsicmp (import)
 *   0x14031c7f2 sub_140ddc960
 *   0x14031c804 (indirect)
 *   0x14031c833 sub_140ddc960
 *   0x14031c845 (indirect)
 *   0x14031c858 sub_1403976e0
 *   0x14031c886 sub_140ddc960
 *   0x14031c898 (indirect)
 *   0x14031c8a6 sub_1403488b0
 *   0x14031c8c9 sub_140ddc960
 *   0x14031c8db (indirect)
 * structure: 103 ifs, 1 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b53de0 u"ELEMENTCOUNT="
 *   0x141b53e00 u"ELEMENTSIZE="
 *   0x141b53e20 u"BEGIN "
 *   0x141b53e30 u"BINARYBLOB"
 *   0x141b53e48 u"SIZE="
 *   0x141b53e58 u"BEGIN "
 *   0x141b53e68 u"BINARY"
 *   0x141b53e78 u"END "
 *   0x141b53e88 u"BINARY"
 *   0x141b53e98 u"0x"
 *   0x141b53ea0 u"END "
 *   0x141b53eb0 u"BINARYBLOB"
 *   0x141b53ec8 u"END "
 *   0x141b53ed8 u"UNTYPEDBULKDATA"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55360 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141b55360 vtable_141b55360 [code]
 *   slot 83 of 0x141b5f168 vtable_141b5f168 [code]
 * interface:
 *   signature: i32@rax class_141b55360__vf83(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033cb60_0; /* likely: accessed elsewhere (types.h) */

struct s_14033e710_0; /* likely: accessed elsewhere (types.h) */

struct s_1403488b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031bd30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031bd30_32) == 12, "");

// 0x14031bd30 class_141b55360__vf83 (3024 bytes)
// likely: the result (heuristic)
int32_t class_141b55360__vf83(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2, v3, v4, v9, v11, v14, v16, v22, v23, v25, v29, v31, v32, v35, v40, v42, v43, v46,
        v54, v56, v57, v60, v72;
    uint32_t v5, v48;
    void *v6, *v8, *v12, *v15, *v19, *v24, *v26, *v27, *v28, *v33, *v38, *v39, *v44, *v50, *v51, *v52,
        *v53, *v58, *v63, *v71, *v73;
    uint8_t v7, v20, v67, v69;
    bool v10, v13, v30, v34, v41, v45, v55, v59;
    uint16_t v17, v18, v36, v37, v47, v49, v61, v62, v64, v65, v66, v68, v70;
    struct s_14031bd30_32 *v21;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_a4 = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    local_a8 = 0;
    shadow_3 = 0;
    if ((uint32_t)sub_1403976e0(a2, &local_c8, 0) != 0) {
        v1 = local_90;
        local_d8 = v1;
        v2 = local_80;
        local_d0 = v2;
        v3 = local_70;
        local_b8 = v3;
        v4 = local_60;
        local_b0 = v4;
        v5 = 0;
        for (;;) {
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            v6 = (void *)(*(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
            if ((uint32_t)sub_140397080(v6, u"ELEMENTCOUNT=", &local_e8, 1) == 0) {
                if ((uint32_t)sub_140397080(v6, u"ELEMENTSIZE=", &local_e8, 1) == 0) {
                    if ((uint32_t)sub_140397080(v6, u"BEGIN ", &local_e8, 1) == 0) {
                        v7 = 0;
                    } else {
                        if (*(uint32_u *)local_e0 == 0) {
                            v8 = (void *)&g_141a682c0;
                            v9 = 0;
                        } else {
                            v8 = (void *)local_e8;
                            if (v8 == NULL) {
                                v9 = 0;
                            } else if (*(uint16_u *)v8 == 0) {
                                v9 = 0;
                            } else {
                                v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
                            }
                        }
                        local_d8 = 0;
                        local_90 = 0;
                        *(uint32_u *)local_88 = v9;
                        *(uint32_u *)&local_88[4] = v9;
                        v10 = (int32_t)v9 < 1;
                        if (v10) {
                            v11 = 0;
                        } else {
                            v12 = *(ptr_u *)&g_1423b8e90;
                            if (v12 == NULL) {
                                sub_140ddc960();
                                v12 = *(ptr_u *)&g_1423b8e90;
                            }
                            v11 = VCALL(v12, 3)(v12, 0, (uint32_t)(v9 << 1), 8) /* likely */;
                            local_d8 = v11;
                        }
                        v13 = (uint32_t)v9 == 0;
                        if (!v13) {
                            memcpy(v11, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
                        }
                        if (v10) {
                            v5 = v5 | 0x101;
                            if (v13) {
                                v14 = (uint64_t)&g_141a682c0;
                                v1 = local_d8;
                            } else {
                                v14 = local_d8;
                                v1 = v14;
                            }
                        } else {
                            v15 = (void *)local_d8;
                            v16 = (uint32_t)v9;
                            do {
                                v17 = *(uint16_u *)v15;
                                if ((uint32_t)((uint64_t)v17 - 156) <= 181) {
                                    __unreachable();
                                }
                                if ((uint16_t)(v17 - 97) < 26 || (uint16_t)(v17 - 224) <= 30) {
                                    v18 = v17 - 32;
                                } else {
                                    v18 = v17;
                                }
                                *(uint16_u *)v15 = v18;
                                v15 = v15 + 2;
                                v16 = v16 - 1;
                            } while (v16 != 0);
                            v14 = local_d8;
                            v5 = v5 | 0x101;
                            v1 = v14;
                            v2 = local_d0;
                            v3 = local_b8;
                            v4 = local_b0;
                        }
                        if ((uint32_t)_wcsicmp(v14, u"BINARYBLOB") /* likely */ != 0) {
                            v7 = 0;
                        } else {
                            v7 = 1;
                        }
                    }
                    if (((uint8_t)v5 & 1) != 0) {
                        v5 = v5 & 0xfffffffe;
                        *(uint64_u *)local_88 = 0;
                        if (v1 != 0) {
                            v19 = *(ptr_u *)&g_1423b8e90;
                            if (v19 == NULL) {
                                sub_140ddc960();
                                v19 = *(ptr_u *)&g_1423b8e90;
                            }
                            VCALL(v19, 4)(v19, v1) /* likely */;
                            local_d8 = 0;
                            v1 = 0;
                        }
                    }
                    if (v7 == 0) {
                        if ((uint32_t)sub_140397080(v6, u"END ", &local_e8, 1) == 0) {
                            v20 = 0;
                        } else {
                            v21 = (struct s_14031bd30_32 *)sub_1402dc290(&local_e8, &local_50);
                            v5 = v5 | 0x10;
                            if (v21->f0x8_32 == 0) {
                                v22 = (uint64_t)&g_141a682c0;
                            } else {
                                v22 = v21->f0x0_64;
                            }
                            if ((uint32_t)_wcsicmp(v22, u"UNTYPEDBULKDATA") /* likely */ != 0) {
                                v20 = 0;
                            } else {
                                v20 = 1;
                            }
                        }
                        if (((uint8_t)v5 & 0x10) != 0) {
                            v5 = v5 & 0xffffffef;
                            local_48 = 0;
                            v23 = local_50;
                            if (v23 != 0) {
                                v24 = *(ptr_u *)&g_1423b8e90;
                                if (v24 == NULL) {
                                    sub_140ddc960();
                                    v24 = *(ptr_u *)&g_1423b8e90;
                                }
                                VCALL(v24, 4)(v24, v23) /* likely */;
                                local_50 = 0;
                            }
                        }
                        if (v20 != 0) {
                            *(uint64_u *)local_e0 = 0;
                            v25 = local_e8;
                            if (v25 == 0) break;
                            v26 = *(ptr_u *)&g_1423b8e90;
                            if (v26 == NULL) {
                                sub_140ddc960();
                                v26 = *(ptr_u *)&g_1423b8e90;
                            }
                            VCALL(v26, 4)(v26, v25) /* likely */;
                            break;
                        }
                        v1 = local_d8;
                    } else {
                        local_98 = 0;
                        if ((uint32_t)sub_1403976e0(shadow_1, &local_c8, 0) != 0) {
                            do {
                                v27 = (void *)(*(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
                                local_a0 = (uint64_t)v27;
                                if ((uint32_t)sub_140397080(v27, u"SIZE=", &local_e8, 1) == 0) {
                                    if ((uint32_t)sub_140397080(v27, u"BEGIN ", &local_e8, 1) == 0) {
                                        v7 = 0;
                                    } else {
                                        if (*(uint32_u *)local_e0 == 0) {
                                            v28 = (void *)&g_141a682c0;
                                            v29 = 0;
                                        } else {
                                            v28 = (void *)local_e8;
                                            if (v28 == NULL) {
                                                v29 = 0;
                                            } else if (*(uint16_u *)v28 == 0) {
                                                v29 = 0;
                                            } else {
                                                v29 = (uint32_t)(wcslen(v28) /* likely */ + 1);
                                            }
                                        }
                                        local_d0 = 0;
                                        local_80 = 0;
                                        *(uint32_u *)local_78 = v29;
                                        *(uint32_u *)&local_78[4] = v29;
                                        v30 = (int32_t)v29 < 1;
                                        if (v30) {
                                            v31 = 0;
                                            v32 = 0;
                                        } else {
                                            v33 = *(ptr_u *)&g_1423b8e90;
                                            if (v33 == NULL) {
                                                sub_140ddc960();
                                                v33 = *(ptr_u *)&g_1423b8e90;
                                            }
                                            v31 = VCALL(v33, 3)(v33, 0, (uint32_t)(v29 << 1), 8) /* likely */;
                                            local_d0 = v31;
                                            v32 = v31;
                                        }
                                        v34 = (uint32_t)v29 == 0;
                                        if (!v34) {
                                            memcpy(v31, v28, (int64_t)(int32_t)v29 << 1) /* likely */;
                                        }
                                        if (v30) {
                                            v5 = v5 | 0x42;
                                            if (v34) {
                                                v2 = v32;
                                                v32 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v2 = v32;
                                            }
                                        } else {
                                            v35 = (uint32_t)v29;
                                            do {
                                                v36 = *(uint16_u *)v32;
                                                if ((uint32_t)((uint64_t)v36 - 156) <= 181) {
                                                    __unreachable();
                                                }
                                                if ((uint16_t)(v36 - 97) < 26 || (uint16_t)(v36 - 224) <= 30) {
                                                    v37 = v36 - 32;
                                                } else {
                                                    v37 = v36;
                                                }
                                                *(uint16_u *)v32 = v37;
                                                v32 = v32 + 2;
                                                v35 = v35 - 1;
                                            } while (v35 != 0);
                                            v32 = local_d0;
                                            v5 = v5 | 0x42;
                                            v2 = v32;
                                            v3 = local_b8;
                                            v27 = (void *)local_a0;
                                            v4 = local_b0;
                                        }
                                        if ((uint32_t)_wcsicmp(v32, u"BINARY") /* likely */ != 0) {
                                            v7 = 0;
                                        } else {
                                            v7 = 1;
                                        }
                                    }
                                    if (((uint8_t)v5 & 2) != 0) {
                                        v5 = v5 & 0xfffffffd;
                                        *(uint64_u *)local_78 = 0;
                                        if (v2 != 0) {
                                            v38 = *(ptr_u *)&g_1423b8e90;
                                            if (v38 == NULL) {
                                                sub_140ddc960();
                                                v38 = *(ptr_u *)&g_1423b8e90;
                                            }
                                            VCALL(v38, 4)(v38, v2) /* likely */;
                                            local_d0 = 0;
                                            v2 = 0;
                                        }
                                    }
                                    if (v7 == 0) {
                                        if ((uint32_t)sub_140397080(v27, u"END ", &local_e8, 1) == 0) {
                                            v7 = 0;
                                        } else {
                                            if (*(uint32_u *)local_e0 == 0) {
                                                v39 = (void *)&g_141a682c0;
                                                v40 = 0;
                                            } else {
                                                v39 = (void *)local_e8;
                                                if (v39 == NULL) {
                                                    v40 = 0;
                                                } else if (*(uint16_u *)v39 == 0) {
                                                    v40 = 0;
                                                } else {
                                                    v40 = (uint32_t)(wcslen(v39) /* likely */ + 1);
                                                }
                                            }
                                            local_b0 = 0;
                                            local_60 = 0;
                                            *(uint32_u *)local_58 = v40;
                                            *(uint32_u *)&local_58[4] = v40;
                                            v41 = (int32_t)v40 < 1;
                                            if (v41) {
                                                v42 = 0;
                                                v43 = 0;
                                            } else {
                                                v44 = *(ptr_u *)&g_1423b8e90;
                                                if (v44 == NULL) {
                                                    sub_140ddc960();
                                                    v44 = *(ptr_u *)&g_1423b8e90;
                                                }
                                                v42 = VCALL(v44, 3)(v44, 0, (uint32_t)(v40 << 1), 8) /* likely */;
                                                local_b0 = v42;
                                                v43 = v42;
                                            }
                                            v45 = (uint32_t)v40 == 0;
                                            if (!v45) {
                                                memcpy(v42, v39, (int64_t)(int32_t)v40 << 1) /* likely */;
                                            }
                                            local_a4 = v5 | 0x80;
                                            if (v41) {
                                                v5 = v5 | 0x88;
                                                if (v45) {
                                                    v4 = v43;
                                                    v43 = (uint64_t)&g_141a682c0;
                                                } else {
                                                    v4 = v43;
                                                }
                                            } else {
                                                v46 = (uint32_t)v40;
                                                do {
                                                    v47 = *(uint16_u *)v43;
                                                    v48 = (uint64_t)v47 - 156;
                                                    if (v48 <= 181) {
                                                        switch ((int64_t)(int32_t)v48) {
                                                        case 0:
                                                            v49 = 140;
                                                            goto continue_b167;
                                                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180:
                                                            break;
                                                        case 52: case 67: case 84: case 91:
                                                            v49 = v47;
                                                            goto continue_b167;
                                                        case 99:
                                                            v49 = 159;
                                                            goto continue_b167;
                                                        case 181:
                                                            v49 = 336;
                                                            goto continue_b167;
                                                        default:
                                                            __unreachable();
                                                        }
                                                    }
                                                    if ((uint16_t)(v47 - 97) < 26 || (uint16_t)(v47 - 224) <= 30) {
                                                        v49 = v47 - 32;
                                                    } else {
                                                        v49 = v47;
                                                    }
                                                continue_b167:
                                                    *(uint16_u *)v43 = v49;
                                                    v43 = v43 + 2;
                                                    v46 = v46 - 1;
                                                } while (v46 != 0);
                                                v43 = local_b0;
                                                v5 = local_a4 | 8;
                                                v4 = v43;
                                                v2 = local_d0;
                                                v3 = local_b8;
                                            }
                                            if ((uint32_t)_wcsicmp(v43, u"BINARYBLOB") /* likely */ != 0) {
                                                v7 = 0;
                                            } else {
                                                v7 = 1;
                                            }
                                        }
                                        if (((uint8_t)v5 & 8) != 0) {
                                            v5 = v5 & 0xfffffff7;
                                            *(uint64_u *)local_58 = 0;
                                            if (v4 != 0) {
                                                v50 = *(ptr_u *)&g_1423b8e90;
                                                if (v50 == NULL) {
                                                    sub_140ddc960();
                                                    v50 = *(ptr_u *)&g_1423b8e90;
                                                }
                                                VCALL(v50, 4)(v50, v4) /* likely */;
                                                local_b0 = 0;
                                                v4 = 0;
                                            }
                                        }
                                        if (v7 == 0) continue;
                                        sub_1403488b0(shadow_2);
                                        shadow_3 = 0;
                                        v1 = local_d8;
                                        goto L_b197;
                                    }
                                    v51 = (void *)local_98;
                                    local_a0 = (uint64_t)v51;
                                    if ((uint32_t)sub_1403976e0(shadow_1, &local_c8, 0) != 0) {
                                        do {
                                            v52 = (void *)(*(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
                                            local_40 = (uint64_t)v52;
                                            if ((uint32_t)sub_140397080(v52, u"END ", &local_e8, 1) == 0) {
                                                v7 = 0;
                                            } else {
                                                if (*(uint32_u *)local_e0 == 0) {
                                                    v53 = (void *)&g_141a682c0;
                                                    v54 = 0;
                                                } else {
                                                    v53 = (void *)local_e8;
                                                    if (v53 == NULL) {
                                                        v54 = 0;
                                                    } else if (*(uint16_u *)v53 == 0) {
                                                        v54 = 0;
                                                    } else {
                                                        v54 = (uint32_t)(wcslen(v53) /* likely */ + 1);
                                                    }
                                                }
                                                local_b8 = 0;
                                                local_70 = 0;
                                                *(uint32_u *)local_68 = v54;
                                                *(uint32_u *)&local_68[4] = v54;
                                                v55 = (int32_t)v54 < 1;
                                                if (v55) {
                                                    v56 = 0;
                                                    v57 = 0;
                                                } else {
                                                    v58 = *(ptr_u *)&g_1423b8e90;
                                                    if (v58 == NULL) {
                                                        sub_140ddc960();
                                                        v58 = *(ptr_u *)&g_1423b8e90;
                                                    }
                                                    v56 = VCALL(v58, 3)(v58, 0, (uint32_t)(v54 << 1), 8) /* likely */;
                                                    local_b8 = v56;
                                                    v57 = v56;
                                                }
                                                v59 = (uint32_t)v54 == 0;
                                                if (!v59) {
                                                    memcpy(v56, v53, (int64_t)(int32_t)v54 << 1) /* likely */;
                                                }
                                                if (v55) {
                                                    v5 = v5 | 0x24;
                                                    if (v59) {
                                                        v3 = v57;
                                                        v57 = (uint64_t)&g_141a682c0;
                                                    } else {
                                                        v3 = v57;
                                                    }
                                                } else {
                                                    v60 = (uint32_t)v54;
                                                    do {
                                                        v61 = *(uint16_u *)v57;
                                                        if ((uint32_t)((uint64_t)v61 - 156) <= 181) {
                                                            __unreachable();
                                                        }
                                                        if ((uint16_t)(v61 - 97) < 26 || (uint16_t)(v61 - 224) <= 30) {
                                                            v62 = v61 - 32;
                                                        } else {
                                                            v62 = v61;
                                                        }
                                                        *(uint16_u *)v57 = v62;
                                                        v57 = v57 + 2;
                                                        v60 = v60 - 1;
                                                    } while (v60 != 0);
                                                    v57 = local_b8;
                                                    v5 = v5 | 0x24;
                                                    v3 = v57;
                                                    v52 = (void *)local_40;
                                                    v51 = (void *)local_a0;
                                                    v4 = local_b0;
                                                }
                                                if ((uint32_t)_wcsicmp(v57, u"BINARY") /* likely */ != 0) {
                                                    v7 = 0;
                                                } else {
                                                    v7 = 1;
                                                }
                                            }
                                            if (((uint8_t)v5 & 4) != 0) {
                                                v5 = v5 & 0xfffffffb;
                                                *(uint64_u *)local_68 = 0;
                                                if (v3 != 0) {
                                                    v63 = *(ptr_u *)&g_1423b8e90;
                                                    if (v63 == NULL) {
                                                        sub_140ddc960();
                                                        v63 = *(ptr_u *)&g_1423b8e90;
                                                    }
                                                    VCALL(v63, 4)(v63, v3) /* likely */;
                                                    local_b8 = 0;
                                                    v3 = 0;
                                                }
                                            }
                                            if (v7 != 0) break;
                                            for (;;) {
                                                v64 = *(uint16_u *)v52;
                                                if (v64 == 32) goto continue_14031c48f;
                                                if (v64 != 9) break;
                                            continue_14031c48f:
                                                v52 = v52 + 2;
                                            }
                                            if (v64 == 10) continue;
                                            v65 = v64;
                                            do {
                                                if (v65 == 13 || v65 == 0) break;
                                                if ((uint32_t)_wcsnicmp(v52, u"0x", 2) /* likely */ == 0) {
                                                    v52 = v52 + 4;
                                                }
                                                v66 = *(uint16_u *)v52;
                                                if ((uint16_t)(v66 - 48) > 9) {
                                                    if ((uint16_t)(v66 - 97) > 5) {
                                                        if ((uint16_t)(v66 - 65) > 5) {
                                                            v67 = 0;
                                                        } else {
                                                            v67 = ((uint8_t)v66 + 9) << 4;
                                                        }
                                                    } else {
                                                        v67 = ((uint8_t)v66 + 9) << 4;
                                                    }
                                                } else {
                                                    v67 = (uint8_t)v66 << 4;
                                                }
                                                v68 = *(uint16_u *)(v52 + 2);
                                                if ((uint16_t)(v68 - 48) > 9) {
                                                    if ((uint16_t)(v68 - 97) > 5) {
                                                        if ((uint16_t)(v68 - 65) > 5) {
                                                            v69 = 0;
                                                        } else {
                                                            v69 = (uint8_t)v68 - 55;
                                                        }
                                                    } else {
                                                        v69 = (uint8_t)v68 - 87;
                                                    }
                                                } else {
                                                    v69 = (uint8_t)v68 - 48;
                                                }
                                                *(uint8_t *)v51 = v69 + v67;
                                                v51 = v51 + 1;
                                                v52 = v52 + 6;
                                                v70 = *(uint16_u *)v52;
                                                v65 = v70;
                                            } while (v65 != 10);
                                            local_a0 = (uint64_t)v51;
                                        } while ((uint32_t)sub_1403976e0(shadow_1, &local_c8, 0) != 0);
                                    }
                                    v2 = local_d0;
                                } else {
                                    _wtoi(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
                                    sub_14033cb60(shadow_2, 2);
                                    local_98 = sub_14033e710(shadow_2, local_a8);
                                    shadow_3 = 1;
                                }
                            } while ((uint32_t)sub_1403976e0(shadow_1, &local_c8, 0) != 0);
                            v1 = local_d8;
                        }
                    }
                } else {
                    _wtoi(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
                }
            } else {
                local_a8 = (uint32_t)_wtoi(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
            }
        L_b197:
            *(uint64_u *)local_e0 = 0;
            rbx = local_e8;
            if (rbx == 0) goto continue_b201;
            v71 = *(ptr_u *)&g_1423b8e90;
            if (v71 == NULL) {
                sub_140ddc960();
                v71 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v71, 4)(v71, rbx) /* likely */;
            local_e8 = 0;
        continue_b201:
            if ((uint32_t)sub_1403976e0(shadow_1, &local_c8, 0) == 0) break;
        }
        if (shadow_3 == 1) {
            sub_1403488b0(shadow_2);
        }
    }
    *(uint64_u *)local_c0 = 0;
    v72 = local_c8;
    if (v72 != 0) {
        v73 = *(ptr_u *)&g_1423b8e90;
        if (v73 == NULL) {
            sub_140ddc960();
            v73 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v73, 4)(v73, v72) /* likely */;
    }
    return 1;
}
