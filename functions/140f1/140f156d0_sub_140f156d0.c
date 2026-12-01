/* sub_140f156d0 @ 0x140f156d0
 * 1244 bytes, 58 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f156eb sub_140f4c950
 *   0x140f156f5 sub_1403378d0
 *   0x140f15704 sub_140f13980
 *   0x140f15782 sub_1402d7bd0
 *   0x140f157a8 sub_140324c10
 *   0x140f15801 sub_1403a6150
 *   0x140f15844 sub_1402d7bd0
 *   0x140f1586b sub_140324c10
 *   0x140f158a5 sub_1402d3fe0
 *   0x140f158ce sub_1403a6150
 *   0x140f15911 sub_1402d7bd0
 *   0x140f15937 sub_140324c10
 *   0x140f15971 sub_1402d3fe0
 *   0x140f15997 sub_1403a6150
 *   0x140f15a10 sub_1402d7bd0
 *   0x140f15a37 sub_140324c10
 *   0x140f15a71 sub_1402d3fe0
 *   0x140f15a9f sub_1403a6150
 *   0x140f15ae2 sub_1402d7bd0
 *   0x140f15b09 sub_140324c10
 *   0x140f15b43 sub_1402d3fe0
 *   0x140f15b69 sub_1403a6150
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f156d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f156d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* pointer */
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint64_t f0x230_64; /* pointer */
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_1) == 624, "");

struct s_140f156d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f156d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f156d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_33) == 140, "");

struct s_140f156d0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[12];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[12];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[12];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_34) == 204, "");

struct s_140f156d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_35) == 8, "");

struct s_140f156d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_36) == 8, "");

struct s_140f156d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_37) == 8, "");

struct s_140f156d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_38) == 8, "");

struct s_140f156d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f156d0_39) == 8, "");

// 0x140f156d0 sub_140f156d0 (1244 bytes)
// likely: that there is no result (heuristic)
void sub_140f156d0(uint64_t a1, struct s_140f156d0_1 *a2)
{
    struct s_140f156d0_32 *v1;
    struct s_140f13980_0 *v2;
    struct s_140f156d0_33 *v3;
    uint64_t v4, v11, v12, v13, v19, v20, v21, v22, v30, v31, v32, v35, v36, v43, v44, v45, v46, v53,
        v54, v55, v56;
    int32_t v5, v7, v8, v9, v10, v16, v17, v18, v26, v27, v28, v29, v40, v41, v42, v50, v51, v52, v59;
    struct s_140f156d0_34 *v6;
    struct s_140f156d0_35 *v14;
    uint32_t v15, v25, v37, v39, v49;
    void *v23, *v33, *v38, *v47, *v57;
    struct s_140f156d0_36 *v24;
    struct s_140f156d0_37 *v34;
    struct s_140f156d0_38 *v48;
    struct s_140f156d0_39 *v58;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    v3 = (struct s_140f156d0_33 *)v1->f0x60_64;
    if ((int32_t)v3->f0x88_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v3->f0x80_64);
        if (v6 == NULL) goto continue_b55;
        if ((int32_t)v6->f0x88_32 >= 1) {
            v7 = a2->f0x228_32;
            v8 = a2->f0x22c_32;
            v9 = v7 + 1;
            a2->f0x228_32 = v9;
            if (v9 > v8) {
                v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 16);
                a2->f0x22c_32 = v10;
                v11 = a2->f0x220_64;
                if (v11 != 0 || v10 >= 1) {
                    a2->f0x220_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
                }
            }
            v12 = (int64_t)v7 << 4;
            *(uint128_u *)(v12 + a2->f0x220_64) = 0;
            v13 = a2->f0x220_64 + v12;
            *(uint64_u *)v13 = (int32_t)v6->f0x88_32;
            if (v6->f0x38_32 == -1) {
                v14 = (struct s_140f156d0_35 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            } else {
                v14 = (void *)v6 + 72;
            }
            *(uint64_u *)(v13 + 8) = v14->f0x0_64;
        }
        v15 = v6->f0x98_32;
        if ((int32_t)(v15 == 0 ? 0 : v15 - 1) >= 1) {
            v16 = a2->f0x238_32;
            v17 = a2->f0x23c_32;
            v18 = v16 + 1;
            a2->f0x238_32 = v18;
            if (v18 > v17) {
                v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 24);
                a2->f0x23c_32 = v19;
                v20 = a2->f0x230_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x230_64 = sub_140324c10(v20, (uint32_t)(v19 * 3) << 3, 8) /* likely */;
                }
            }
            v21 = (int64_t)v16 * 24;
            v22 = a2->f0x230_64 + v21;
            *(uint128_u *)v22 = 0;
            *(uint64_u *)(v22 + 16) = 0;
            v23 = (void *)(a2->f0x230_64 + v21);
            sub_1402d3fe0(v23, (void *)v6 + 144);
            if (v6->f0x38_32 == -1) {
                v24 = (struct s_140f156d0_36 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            } else {
                v24 = (void *)v6 + 72;
            }
            *(uint64_u *)(v23 + 16) = v24->f0x0_64;
        }
        v25 = v6->f0xa8_32;
        if ((int32_t)(v25 == 0 ? 0 : v25 - 1) >= 1) {
            v26 = a2->f0x248_32;
            v27 = a2->f0x24c_32;
            v28 = v26 + 1;
            a2->f0x248_32 = v28;
            if (v28 > v27) {
                v29 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 32);
                a2->f0x24c_32 = v29;
                v30 = a2->f0x240_64;
                if (v30 != 0 || v29 >= 1) {
                    a2->f0x240_64 = sub_140324c10(v30, (uint32_t)(v29 << 5), 8) /* likely */;
                }
            }
            v31 = (int64_t)v26 << 5;
            v32 = v31 + a2->f0x240_64;
            *(uint128_u *)v32 = 0;
            *(uint128_u *)(v32 + 16) = 0;
            v33 = (void *)(a2->f0x240_64 + v31);
            sub_1402d3fe0(v33, (void *)v6 + 160);
            if (v6->f0x38_32 == -1) {
                v34 = (struct s_140f156d0_37 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
            } else {
                v34 = (void *)v6 + 72;
            }
            *(uint64_u *)(v33 + 16) = v34->f0x0_64;
            v35 = v6->f0x70_64;
            v36 = (int32_t)v6->f0x78_32 + v35;
            while (v35 < v36) {
                if (*(uint8_t *)v35 == 12) {
                    v37 = (uint32_t)v35 - v6->f0x70_32;
                    goto L_b35;
                }
                v35 = v35 + 1;
            }
            v37 = 0xffffffff;
        L_b35:
            v38 = v33 + 24;
            *(uint32_u *)v38 = *(uint32_u *)v38 & 0xfffffffe;
            *(uint32_u *)v38 = *(uint32_u *)v38 | (v37 != -1);
        }
        v39 = v6->f0xb8_32;
        if ((int32_t)(v39 == 0 ? 0 : v39 - 1) >= 1) {
            v40 = a2->f0x258_32;
            v41 = a2->f0x25c_32;
            v42 = v40 + 1;
            a2->f0x258_32 = v42;
            if (v42 > v41) {
                v43 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v41, 24);
                a2->f0x25c_32 = v43;
                v44 = a2->f0x250_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    a2->f0x250_64 = sub_140324c10(v44, (uint32_t)(v43 * 3) << 3, 8) /* likely */;
                }
            }
            v45 = (int64_t)v40 * 24;
            v46 = a2->f0x250_64 + v45;
            *(uint128_u *)v46 = 0;
            *(uint64_u *)(v46 + 16) = 0;
            v47 = (void *)(a2->f0x250_64 + v45);
            sub_1402d3fe0(v47, (void *)v6 + 176);
            if (v6->f0x38_32 == -1) {
                v48 = (struct s_140f156d0_38 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
            } else {
                v48 = (void *)v6 + 72;
            }
            *(uint64_u *)(v47 + 16) = v48->f0x0_64;
        }
        v49 = v6->f0xc8_32;
        if ((int32_t)(v49 == 0 ? 0 : v49 - 1) < 1) goto continue_b55;
        v50 = a2->f0x268_32;
        v51 = a2->f0x26c_32;
        v52 = v50 + 1;
        a2->f0x268_32 = v52;
        if (v52 > v51) {
            v53 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v51, 24);
            a2->f0x26c_32 = v53;
            v54 = a2->f0x260_64;
            if (v54 != 0 || (int32_t)v53 >= 1) {
                a2->f0x260_64 = sub_140324c10(v54, (uint32_t)(v53 * 3) << 3, 8) /* likely */;
            }
        }
        v55 = (int64_t)v50 * 24;
        v56 = a2->f0x260_64 + v55;
        *(uint128_u *)v56 = 0;
        *(uint64_u *)(v56 + 16) = 0;
        v57 = (void *)(a2->f0x260_64 + v55);
        sub_1402d3fe0(v57, (void *)v6 + 192);
        if (v6->f0x38_32 == -1) {
            v58 = (struct s_140f156d0_39 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        } else {
            v58 = (void *)v6 + 72;
        }
        *(uint64_u *)(v57 + 16) = v58->f0x0_64;
    continue_b55:
        v59 = v5 + 1;
        v4 = v4 + 8;
        v5 = v59;
    } while (v5 < (int32_t)v3->f0x88_32);
    return;
}
