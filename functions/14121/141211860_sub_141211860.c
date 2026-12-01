/* sub_141211860 @ 0x141211860
 * source (likely, from 4 reporter calls): crypto\x509\x509_vfy.c:2761-2823
 * contains code of (likely; no name: none is this function's alone): dane_i2d (crypto\x509\x509_vfy.c)
 * 815 bytes, 40 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141211871 __chkstk
 *   0x141211900 sub_1411ec540
 *   0x141211930 sub_1411ec790
 *   0x141211995 sub_1411e1720
 *   0x1412119b1 sub_1411e81d0
 *   0x1412119be sub_1411e6f50
 *   0x1412119cf sub_1411e80d0
 *   0x141211a77 sub_1411f7790
 *   0x141211aa2 memcmp (import)
 *   0x141211ad1 sub_1411f1920
 *   0x141211ae6 sub_1411f1a40
 *   0x141211af4 sub_1411f1b40
 *   0x141211b36 sub_1411e1720
 *   0x141211b47 sub_1411e82c0
 *   0x141211b5c sub_1411e1720
 *   0x141211b77 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83488 "dane_i2d"
 * interface:
 *   signature: i32@rax sub_141211860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141211860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[88];
    uint64_t f0xf0_64; /* struct s_141211860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211860_0) == 248, "");

struct s_141211860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141211860_34 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141211860_33 * */
    uint64_t f0x20_64; /* struct s_1411e82c0_0 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211860_32) == 48, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141211860_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211860_33) == 24, "");

struct s_141211860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211860_34) == 16, "");

struct s_1411e81d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141211860 sub_141211860 (815 bytes)
// likely: the result (heuristic)
int32_t sub_141211860(struct s_141211860_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_141211860_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v12, v13, v18, v19;
    uint64_t v4, v7, v8, v14, v17, v20, v22, v23, v25, v26, v27;
    struct s_141211860_33 *v11;
    uint8_t v15, v16, v21;
    struct s_141211860_34 *v24;
    struct s_1411e82c0_0 *v28;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[64];

    __chkstk();
    v1 = (struct s_141211860_32 *)a1->f0xf0_64;
    local_98 = a2;
    local_b0 = a3;
    local_c8 = 256;
    local_bc = 256;
    local_c4 = 256;
    local_a0 = 0;
    local_c0 = 0;
    if (a3 < (int32_t)a1->f0x94_32) {
        v2 = a3 == 0 ? (uint32_t)10 : 5;
    } else {
        v2 = (int32_t)-(int32_t)(a3 != 0) + 2;
    }
    v3 = (int32_t)v1->f0x2c_32 < 0 ? v2 : v2 & 0xfffffffc;
    local_b4 = v3;
    if ((v1->f0x28_32 & v3) == 0) {
        v4 = 0;
    } else {
        v4 = sub_1411ec540(v1->f0x8_64);
    }
    local_b8 = v4;
    v5 = 0;
    v6 = 256;
    v7 = 0;
    v8 = 256;
    v9 = 0;
    for (;;) {
        if ((int32_t)v5 >= (int32_t)v4) {
            v10 = 0;
            sub_1411e1720();
            return v10;
        }
        v11 = (struct s_141211860_33 *)sub_1411ec790(v1->f0x8_64, v5);
        v12 = v11->f0x0_8;
        if (!((local_b4 >> (v12 & 0x1f)) & 1)) goto continue_b30;
        if (v12 == v6) {
            v13 = local_c4;
        } else {
            v14 = v11->f0x2_8;
            local_c8 = v12;
            v15 = *(uint8_t *)(v14 + *(uint64_u *)(v1->f0x0_64 + 8));
            local_c4 = v15;
            v13 = v15;
            v8 = 256;
        }
        v16 = v11->f0x1_8;
        if (v16 != local_bc) {
            local_bc = v16;
            sub_1411e1720();
            local_a8 = 0;
            if (v16 == 0) {
                v17 = sub_1411e80d0(local_98, &local_a8);
            } else {
                if (v16 != 1) {
                    v18 = 2669;
                    v19 = 133;
                    break;
                }
                v17 = sub_1411e6f50(sub_1411e81d0(local_98), &local_a8);
            }
            if ((int32_t)v17 >= 0) {
                v7 = local_a8;
                if (v7 != 0) {
                    v20 = v11->f0x2_8;
                    local_c4 = *(uint8_t *)(*(uint64_u *)(v1->f0x0_64 + 8) + v20);
                    v8 = 256;
                    v9 = v17;
                    goto L_b21;
                }
            }
            v18 = 2674;
            v19 = 0xc0100;
            break;
        }
        v21 = v11->f0x2_8;
        if (v21 != 0 && *(uint8_t *)(*(uint64_u *)(v1->f0x0_64 + 8) + v21) < v13) {
            v6 = local_c8;
            goto continue_b30;
        }
        v20 = v21;
    L_b21:
        if ((uint8_t)v20 == (uint32_t)v8) {
            v22 = local_a0;
            v23 = local_c0;
        } else {
            v8 = (uint8_t)v20;
            v24 = (struct s_141211860_34 *)v1->f0x0_64;
            local_a0 = v7;
            v23 = v9;
            v25 = *(uint64_u *)(v24->f0x0_64 + (v8 << 3));
            local_c0 = v9;
            if (v25 == 0) {
                v22 = v7;
            } else {
                local_a0 = (uint64_t)local_88;
                v26 = sub_1411f7790(v7, v23, local_88, &local_c0, v25, 0);
                if ((uint32_t)v26 == 0) {
                    v10 = v26 - 1;
                    sub_1411e1720();
                    return v10;
                }
                v22 = (uint64_t)local_88;
                v23 = local_c0;
            }
        }
        v27 = (uint32_t)v23;
        if (v27 != v11->f0x10_64) {
            v6 = local_c8;
            goto continue_b30;
        }
        if ((uint32_t)memcmp(v22, v11->f0x8_64, v27) /* likely */ != 0) {
            v6 = local_c8;
            goto continue_b30;
        }
        if (local_c8 - 2 > 1) {
            if ((int32_t)v1->f0x2c_32 > -1) {
                v10 = 0;
                sub_1411e1720();
                return v10;
            }
            v10 = 0;
        } else {
            v10 = 1;
        }
        v1->f0x2c_32 = local_b0;
        v1->f0x18_64 = (uint64_t)v11;
        sub_1411e1720();
        v28 = (struct s_1411e82c0_0 *)local_98;
        v1->f0x20_64 = (uint64_t)v28;
        sub_1411e82c0(v28);
        sub_1411e1720();
        return v10;
    continue_b30:
        v5 = v5 + 1;
        v4 = local_b8;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vfy.c", v18, "dane_i2d");
    sub_1411f1b40(11, v19, 0) /* likely */;
    return 0xffffffff;
}
