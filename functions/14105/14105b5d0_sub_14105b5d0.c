/* sub_14105b5d0 @ 0x14105b5d0
 * 758 bytes, 63 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105b60b sub_140fe2820
 *   0x14105b6db sub_14105b1e0
 *   0x14105b758 (indirect)
 *   0x14105b765 (indirect)
 *   0x14105b77e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105b795 sub_141061030
 *   0x14105b7b2 sub_141061630
 *   0x14105b7fa sub_1410612c0
 *   0x14105b858 sub_14105b2f0
 *   0x14105b89e sub_141061560
 * structure: 38 ifs, 0 switches, 4 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i64@rax sub_14105b5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105b5d0_32 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_0) == 40, "");

struct s_14105b5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_1) == 72, "");

struct s_14105b5d0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_2) == 6, "");

struct s_140fe2820_0; /* likely: accessed elsewhere (types.h) */

struct s_14105b5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_32) == 20, "");

struct s_14105b5d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b5d0_34 * */
    uint64_t f0x8_64; /* struct s_14105b5d0_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_33) == 24, "");

struct s_141061030_0; /* likely: accessed elsewhere (types.h) */

struct s_14105b5d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b5d0_34 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[7];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b5d0_34) == 56, "");

// 0x14105b5d0 sub_14105b5d0 (758 bytes)
// likely: the result (heuristic)
uint64_t sub_14105b5d0(struct s_14105b5d0_0 *a1, struct s_14105b5d0_1 *a2, struct s_14105b5d0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v23, v27, v28, v30, v31;
    uint32_t v2, v4, v7, v13, v14, v15;
    struct s_14105b5d0_32 *v3, *v10;
    uint64_t v5, v6, v8, v16, v18, v19, v20, v22, v24;
    bool v9, v17, v29;
    struct s_14105b5d0_33 *v11;
    struct s_141061030_0 *v12;
    void *v21, *v25;
    struct s_14105b5d0_34 *v26, *v32, *v33, *v35;
    int32_t v34;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_40[8];

    v1 = a5;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        sub_140fe2820(*(uint64_u *)&g_142517c18, v2, a3);
    }
    v3 = (struct s_14105b5d0_32 *)a1->f0x18_64;
    v4 = a1->f0x20_32;
    v5 = a2->f0x40_64;
    v6 = a2->f0x10_64;
    v7 = a2->f0x2c_32;
    v8 = (uint64_t)v4 * 48 + (uint64_t)v3;
    v9 = (uint64_t)v3 == v8;
    if (v9) {
        v10 = v3;
    } else {
        v10 = v3;
        while (v5 != v10->f0x0_64 || v6 != v10->f0x8_64 || v7 != v10->f0x10_32) {
            v10 = (void *)v10 + 48;
            if ((uint64_t)v10 == v8) break;
        }
    }
    v11 = (struct s_14105b5d0_33 *)((uint64_t)v10 == v8 ? 0 : (uint64_t)v10 + 24);
    if (v11 == NULL) {
        *(uint16_u *)local_40 = 0;
        *(uint64_u *)local_68 = v5;
        *(uint64_u *)&local_68[8] = v6;
        *(uint32_u *)local_58 = v7;
        if (!v9) {
            while (v5 != v3->f0x0_64 || v6 != v3->f0x8_64 || v7 != v3->f0x10_32) {
                v3 = (void *)v3 + 48;
                if ((uint64_t)v3 == v8) break;
            }
        }
        v11 = (struct s_14105b5d0_33 *)((uint64_t)v3 == v8 ? 0 : (uint64_t)v3 + 24);
        if (v11 == NULL) {
            if (v4 >= a1->f0x24_32) {
                v12 = (struct s_141061030_0 *)sub_14105b1e0((void *)a1 + 24);
                if ((uint8_t)(uint64_t)v12 == 0) goto L_b23;
            }
            v13 = a1->f0x24_32;
            if (v4 >= v13) {
                return v13;
            }
            v14 = a1->f0x20_32;
            v15 = v14 + 1;
            a1->f0x20_32 = v15;
            v16 = (uint64_t)v14 * 48 + a1->f0x18_64;
            v17 = v16 == 0;
            if (!v17) {
                *(uint64_u *)(v16 + 24) = 0;
                *(uint64_u *)(v16 + 32) = 0;
                *(uint16_u *)(v16 + 40) = 0;
            }
            if (v17) {
                v12 = (struct s_141061030_0 *)(uint64_t)v15;
            } else {
                v11 = (struct s_14105b5d0_33 *)(v16 + 24);
                v18 = *(uint64_u *)local_58;
                *(uint128_u *)v16 = *(uint128_u *)local_68;
                v19 = *(uint64_u *)local_40;
                *(uint128_u *)v11 = 0;
                *(uint64_u *)(v16 + 40) = v19;
                *(uint64_u *)(v16 + 16) = v18;
                v12 = (struct s_141061030_0 *)(uint64_t)v15;
            }
        L_b23:
            if (v11 == NULL) {
                return (uint64_t)v12;
            }
        } else {
            v20 = *(uint64_u *)local_40;
            *(uint128_u *)v11 = 0;
            v11->f0x10_64 = v20;
        }
    }
    v21 = (void *)a2->f0x40_64;
    v12 = (struct s_141061030_0 *)VCALL(v21, 15)(v21) /* likely */;
    if ((uint32_t)(uint64_t)v12 != 0) {
        v12 = (struct s_141061030_0 *)VCALL(v21, 15)(v21) /* likely */;
        if ((uint32_t)(uint64_t)v12 != 10) goto L_b27;
    }
    if (a3->f0x0_8 != 176) {
        return (uint64_t)v12;
    }
L_b27:
    v12 = (struct s_141061030_0 *)AK__MemoryMgr__Malloc(0, 64) /* likely */;
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v12 = (struct s_141061030_0 *)sub_141061030(v12, a2, v21);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v22 = a4;
    if ((uint8_t)sub_141061630(v12, a3, v22) == 0) {
        v12 = (struct s_141061030_0 *)sub_141061560(v12);
        return (uint64_t)v12;
    }
    v23 = a3->f0x0_8;
    if (v23 == 128) {
        v24 = v23;
    } else {
        if (v23 != 144 || a3->f0x5_8 != 0) {
            v25 = (void *)a3 + 5;
            goto L_b42;
        }
        v24 = (uint64_t)&a3->f0x5_8;
    }
    v26 = (struct s_14105b5d0_34 *)v11->f0x8_64;
    while (v26 != NULL) {
        if (v1 != 0) {
            v24 = *(uint64_u *)((void *)v12 + 24);
            if (v26->f0x18_64 != v24) goto continue_b38;
        }
        v24 = sub_1410612c0(v12, v26);
        if ((uint8_t)v24 != 0) {
            v27 = 1;
            goto L_b40;
        }
    continue_b38:
        v26 = (struct s_14105b5d0_34 *)v26->f0x0_64;
    }
    v27 = 0;
L_b40:
    if (v27 == 0) {
        v12 = (struct s_141061030_0 *)sub_141061560(v12);
        return (uint64_t)v12;
    }
    v25 = (void *)a3 + 5;
L_b42:
    v28 = a3->f0x0_8;
    if (v28 != 144) {
        v29 = v28 == 128;
    } else {
        v30 = *(uint8_t *)v25;
        if (v30 != 0) goto L_b52;
        v29 = v30 == 0;
    }
    if (!v29 && *(uint8_t *)((void *)v12 + 40) == 176) {
        v31 = *(uint8_t *)((void *)v12 + 44);
        if (v31 == 123 || v31 == 120) {
            sub_14105b2f0(a1, *(uint64_u *)((void *)v12 + 24), v22, *(uint8_t *)((void *)v12 + 41)) /* likely */;
        }
    }
L_b52:
    v32 = (struct s_14105b5d0_34 *)v11->f0x8_64;
    if (v32 == NULL) {
        v33 = NULL;
    } else {
        v34 = *(uint32_u *)((void *)v12 + 52);
        v33 = NULL;
        while ((int32_t)v32->f0x34_32 <= v34) {
            v35 = (struct s_14105b5d0_34 *)v32->f0x0_64;
            if (v35 == NULL) {
                v33 = v32;
                v32 = v35;
                break;
            }
            v33 = v32;
            v32 = v35;
        }
    }
    *(ptr_u *)v12 = v32;
    if (v33 != NULL) {
        v33->f0x0_64 = (uint64_t)v12;
    } else {
        v11->f0x8_64 = (uint64_t)v12;
    }
    if (v32 != NULL) {
        return (uint64_t)v32;
    }
    v11->f0x0_64 = (uint64_t)v12;
    return (uint64_t)v32;
}
