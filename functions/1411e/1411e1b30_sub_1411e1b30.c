/* sub_1411e1b30 @ 0x1411e1b30
 * source (likely, from 1 reporter call): crypto\init.c:473
 * contains code of (likely; no name: none is this function's alone): OPENSSL_init_crypto (crypto\init.c:473)
 * 1122 bytes, 55 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1b45 __chkstk
 *   0x1411e1b57 sub_14122e130
 *   0x1411e1b6f sub_1411f1920
 *   0x1411e1b87 sub_1411f1a40
 *   0x1411e1b97 sub_1411f1b40
 *   0x1411e1bc2 sub_1411ecd40
 *   0x1411e1bef sub_1411ecc10
 *   0x1411e1c25 sub_1411ecd40
 *   0x1411e1c58 sub_1411ecc10
 *   0x1411e1c78 sub_1411ecc10
 *   0x1411e1c9e sub_1411ecc10
 *   0x1411e1cc9 sub_1411ecc10
 *   0x1411e1cf4 sub_1411ecc10
 *   0x1411e1d1f sub_1411ecc10
 *   0x1411e1d4a sub_1411ecc10
 *   0x1411e1d75 sub_1411ecc10
 *   0x1411e1da0 sub_1411ecc10
 *   0x1411e1dbf virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1411e1dde sub_1411ecc10
 *   0x1411e1e06 sub_1411ecb00
 *   0x1411e1e1f sub_1411ecc80
 *   0x1411e1e3f sub_1411ecc10
 *   0x1411e1e58 sub_1411eccf0
 *   0x1411e1e7a sub_1411ecc10
 *   0x1411e1e98 sub_1411eccb0
 *   0x1411e1eba sub_1411ecc10
 *   0x1411e1ee7 sub_1411ecc10
 *   0x1411e1f14 sub_1411ecc10
 *   0x1411e1f41 sub_1411ecc10
 *   0x1411e1f60 sub_141233050
 *   0x1411e1f7b sub_1411ecd60
 * structure: 46 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f648d8 "crypto\\init.c"
 *   0x141f648e8 "OPENSSL_init_crypto"
 * globals:
 *   0x142519f08 g_142519f08 read 4
 *   0x142519f0c g_142519f0c arg
 *   0x142519f10 g_142519f10 arg
 *   0x142519f20 g_142519f20 read 8
 *   0x142519f28 g_142519f28 arg
 *   0x142519f30 g_142519f30 read 4
 *   0x142519f34 g_142519f34 arg
 *   0x142519f38 g_142519f38 read 4
 *   0x142519f3c g_142519f3c arg
 *   0x142519f40 g_142519f40 read 4
 *   0x142519f44 g_142519f44 arg
 *   0x142519f4c g_142519f4c read 4
 *   0x142519f50 g_142519f50 arg
 *   0x142519f54 g_142519f54 read 4
 *   0x142519f58 g_142519f58 arg
 *   0x142519f5c g_142519f5c read 4
 *   (11 more)
 * interface:
 *   signature: i32@rax sub_1411e1b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e1b30 sub_1411e1b30 (1122 bytes)
// likely: the result (heuristic)
int32_t sub_1411e1b30(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21;
    struct s_1411eccb0_0 *v15;
    int32_t v16;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_14122e130() == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_142519f08 == 0) {
        if ((uint32_t)sub_1411ecd40(&g_142519f10, &shadow_2) == 0) {
            v1 = 0;
        } else {
            if ((shadow_2 & a1) == a1) {
                return 1;
            }
            v1 = 1;
        }
        v2 = sub_1411ecc10(&g_142519f28, sub_1411e2040);
        if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_142519f30 : 0) == 0) {
            return 0;
        }
        if ((a1 >> 18) & 1) {
            return 1;
        }
        if (v1 == 0) {
            if ((uint32_t)sub_1411ecd40(&g_142519f10, &shadow_2) == 0) {
                return 0;
            }
            if ((shadow_2 & a1) == a1) {
                return 1;
            }
        }
        if ((a1 >> 19) & 1) {
            v3 = sub_1411ecc10(&g_142519f34, sub_1411e2280);
            if (((uint32_t)v3 != 0 ? *(uint32_u *)&g_142519f38 : 0) == 0) {
                return 0;
            }
        } else {
            v4 = sub_1411ecc10(&g_142519f34, sub_1411e2290);
            if (((uint32_t)v4 != 0 ? *(uint32_u *)&g_142519f38 : 0) == 0) {
                return 0;
            }
        }
        v5 = sub_1411ecc10(&g_142519f3c, sub_1411e21b0);
        if (((uint32_t)v5 != 0 ? *(uint32_u *)&g_142519f40 : 0) == 0) {
            return 0;
        }
        if (((uint8_t)a1 & 1) != 0) {
            v6 = sub_1411ecc10(&g_142519f44, sub_1411e2270);
            if (((uint32_t)v6 != 0 ? *(uint32_u *)&g_142519f4c : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 2) != 0) {
            v7 = sub_1411ecc10(&g_142519f44, sub_1411e21f0);
            if (((uint32_t)v7 != 0 ? *(uint32_u *)&g_142519f4c : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 0x10) != 0) {
            v8 = sub_1411ecc10(&g_142519f50, sub_1411e2220);
            if (((uint32_t)v8 != 0 ? *(uint32_u *)&g_142519f54 : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 4) != 0) {
            v9 = sub_1411ecc10(&g_142519f50, sub_1411e1fa0);
            if (((uint32_t)v9 != 0 ? *(uint32_u *)&g_142519f54 : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 0x20) != 0) {
            v10 = sub_1411ecc10(&g_142519f58, sub_1411e2230);
            if (((uint32_t)v10 != 0 ? *(uint32_u *)&g_142519f5c : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 8) != 0) {
            v11 = sub_1411ecc10(&g_142519f58, sub_1411e1fd0);
            if (((uint32_t)v11 != 0 ? *(uint32_u *)&g_142519f5c : 0) == 0) {
                return 0;
            }
        }
        if ((a1 >> 17) & 1) {
            if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                return 0;
            }
        }
        if ((int8_t)a1 <= -1) {
            v12 = sub_1411ecc10(&g_142519f60, sub_1411e2240);
            if (((uint32_t)v12 != 0 ? *(uint32_u *)&g_142519f70 : 0) == 0) {
                return 0;
            }
        }
        if (((uint8_t)a1 & 0x40) != 0) {
            v13 = sub_1411ecb00(&g_142519f0c);
            if (v13 == 0) {
                if ((uint32_t)sub_1411ecc80(&g_142519f0c, v13 - 1) /* likely */ == 0) {
                    return 0;
                }
                if (a2 != 0) {
                    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_142519f20) == 0) {
                        return 0;
                    }
                    *(uint64_u *)&g_142519f68 = a2;
                    v14 = sub_1411ecc10(&g_142519f60, sub_1411e20f0);
                    v15 = *(ptr_u *)&g_142519f20;
                    *(uint64_u *)&g_142519f68 = 0;
                    v16 = (uint32_t)v14 != 0 ? *(uint32_u *)&g_142519f70 : 0;
                    sub_1411eccb0(v15);
                } else {
                    v17 = sub_1411ecc10(&g_142519f60, sub_1411e20c0);
                    v16 = (uint32_t)v17 != 0 ? *(uint32_u *)&g_142519f70 : 0;
                }
                if (v16 < 1) {
                    return 0;
                }
            }
        }
        if ((a1 >> 8) & 1) {
            v18 = sub_1411ecc10(&g_142519f74, sub_1411e2000);
            if (((uint32_t)v18 != 0 ? *(uint32_u *)&g_142519f7c : 0) == 0) {
                return 0;
            }
        }
        if ((a1 >> 11) & 1) {
            v19 = sub_1411ecc10(&g_142519f80, sub_1411e2150);
            if (((uint32_t)v19 != 0 ? *(uint32_u *)&g_142519f84 : 0) == 0) {
                return 0;
            }
        }
        if ((a1 >> 9) & 1) {
            v20 = sub_1411ecc10(&g_142519f88, sub_1411e2180);
            if (((uint32_t)v20 != 0 ? *(uint32_u *)&g_142519f8c : 0) == 0) {
                return 0;
            }
        }
        if ((a1 >> 10) & 1) {
            v21 = sub_1411ecc10(&g_142519f90, sub_1411e2120);
            if (((uint32_t)v21 != 0 ? *(uint32_u *)&g_142519f94 : 0) == 0) {
                return 0;
            }
        }
        if ((a1 & 0xfe00) != 0) {
            sub_141233050() /* likely */;
        }
        if ((uint32_t)sub_1411ecd60(&g_142519f10, a1, &shadow_2) != 0) {
            return 1;
        }
    } else if (!((a1 >> 18) & 1)) {
        sub_1411f1920() /* likely */;
        sub_1411f1a40("crypto\\init.c", 473, "OPENSSL_init_crypto") /* likely */;
        sub_1411f1b40(15, 0xc0105, 0) /* likely */;
    }
    return 0;
}
