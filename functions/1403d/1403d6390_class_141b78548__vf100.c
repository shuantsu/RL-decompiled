/* class_141b78548::vf100 @ 0x1403d6390
 * name: class_141b78548::vf100 (vtable); C name class_141b78548__vf100
 * 890 bytes, 58 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d63cd atexit
 *   0x1403d6420 sub_1402d7bd0
 *   0x1403d644b sub_140324c10
 *   0x1403d64af (indirect)
 *   0x1403d6506 (indirect)
 *   0x1403d654f (indirect)
 *   0x1403d65fc memcpy (import)
 *   0x1403d661b sub_1402d7bd0
 *   0x1403d664b sub_140324c10
 *   0x1403d6689 memcpy (import)
 *   0x1403d66a8 sub_1402d7bd0
 *   0x1403d66d8 sub_140324c10
 * structure: 32 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2830 g_1424f2830 read|write 8
 *   0x1424f2838 g_1424f2838 read|write 4,8
 *   0x1424f283c g_1424f283c read|write 4
 *   0x1424f2840 g_1424f2840 read|write 4
 * class: class_141b78548 (slot 100, overrides class_141a8bc00::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i32@rax class_141b78548__vf100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xc8_64 */

struct s_1403d6390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403d6390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6390_32) == 144, "");

struct s_1403d6390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403d6390_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403d6390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6390_33) == 104, "");

struct s_1403d6390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6390_34) == 492, "");

// 0x1403d6390 class_141b78548__vf100 (890 bytes)
// likely: the result (heuristic)
int32_t class_141b78548__vf100(struct class_141b78548 *this)
{
    uint32_t v1, v19, v20, v21, v31, v32, v33;
    uint64_t v2, v4, v5, v9, v22, v23, v34, v35;
    int32_t v3, v7, v8, v12, v15, v16, v17, v18, v24, v27, v28, v29, v30;
    void *v6, *v13, *v14, *v25, *v26;
    struct s_1403d6390_32 *v10;
    struct s_1403d6390_33 *v11;

    v1 = *(uint32_u *)&g_1424f2840;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f2840 = v1 | 1;
        *(uint64_u *)&g_1424f2830 = 0;
        *(uint64_u *)&g_1424f2838 = 0;
        atexit(sub_141a03340);
    }
    v2 = *(uint64_u *)&g_1424f2830;
    v3 = *(uint32_u *)&g_1424f2838;
    v4 = (int64_t)v3 << 3;
    v5 = v2 + v4;
    v6 = (void *)v2;
    while ((uint64_t)v6 < v5) {
        if (*(uint64_u *)v6 != (uint64_t)this) goto continue_1403d63f9;
        if ((uint32_t)(((uint64_t)v6 - v2) >> 3) == -1) break;
        return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
    continue_1403d63f9:
        v6 = v6 + 8;
    }
    v7 = *(uint32_u *)&g_1424f283c;
    v8 = v3 + 1;
    *(uint32_u *)&g_1424f2838 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        v2 = *(uint64_u *)&g_1424f2830;
        *(uint32_u *)&g_1424f283c = v9;
        if (v2 != 0 || (int32_t)v9 >= 1) {
            v2 = sub_140324c10(v2, (uint32_t)(v9 << 3), 8) /* likely */;
            *(uint64_u *)&g_1424f2830 = v2;
        }
    }
    *(ptr_u *)(v2 + v4) = this;
    v10 = (struct s_1403d6390_32 *)this->f0xc8_64;
    if (v10 != NULL) {
        v11 = (struct s_1403d6390_33 *)v10->f0x88_64;
        for (;;) {
            while (v11 != NULL) {
                if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) == 0) goto continue_1403d64a0;
                if (v11 == NULL) goto break_b32;
                for (;;) {
                    if ((uint32_t)VCALL(v11, 100)(v11) /* likely */ != 0) {
                        v12 = *(uint32_u *)&g_1424f2838;
                        if (v12 < 1) {
                            return 1;
                        }
                        v13 = *(ptr_u *)&g_1424f2830;
                        v14 = v13;
                        v15 = 0;
                        while (*(uint64_u *)v14 != (uint64_t)this) {
                            v16 = v15 + 1;
                            if (v16 >= v12) {
                                return 1;
                            }
                            v14 = v14 + 8;
                            v15 = v16;
                        }
                        v17 = v12 - v15 - 1;
                        v18 = v17 > 0 ? 1 : v17;
                        if (v18 == 0) {
                            v19 = v12;
                        } else {
                            memcpy(v13 + ((int64_t)v15 << 3), v13 + ((int64_t)(v12 - v18) << 3), (int64_t)v18 << 3, v13) /* likely */;
                            v19 = *(uint32_u *)&g_1424f2838;
                        }
                        v20 = *(uint32_u *)&g_1424f283c;
                        v21 = v19 - 1;
                        *(uint32_u *)&g_1424f2838 = v21;
                        v22 = sub_1402d7bd0(v21, v20, 8);
                        if ((uint32_t)v22 != *(uint32_u *)&g_1424f283c) {
                            v23 = *(uint64_u *)&g_1424f2830;
                            *(uint32_u *)&g_1424f283c = v22;
                            if (v23 != 0 || (int32_t)v22 >= 1) {
                                *(uint64_u *)&g_1424f2830 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                            }
                        }
                        return 1;
                    }
                    v11 = (struct s_1403d6390_33 *)v11->f0x60_64;
                    if (v10 == NULL) goto L_b31;
                    for (;;) {
                        while (v11 != NULL) {
                            if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) != 0) goto L_b31;
                            v11 = (struct s_1403d6390_33 *)v11->f0x60_64;
                        }
                        v10 = (struct s_1403d6390_32 *)VCALL(v10, 82)(v10) /* likely */;
                        if (v10 == NULL) break;
                        v11 = (struct s_1403d6390_33 *)v10->f0x88_64;
                    }
                L_b31:
                    if (v11 == NULL) goto break_b32;
                }
            continue_1403d64a0:
                v11 = (struct s_1403d6390_33 *)v11->f0x60_64;
            }
            v10 = (struct s_1403d6390_32 *)VCALL(v10, 82)(v10) /* likely */;
            if (v10 == NULL) break;
            v11 = (struct s_1403d6390_33 *)v10->f0x88_64;
        }
    }
break_b32:
    v24 = *(uint32_u *)&g_1424f2838;
    if (v24 < 1) {
        return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
    }
    v25 = *(ptr_u *)&g_1424f2830;
    v26 = v25;
    v27 = 0;
    while (*(uint64_u *)v26 != (uint64_t)this) {
        v28 = v27 + 1;
        if (v28 >= v24) {
            return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
        }
        v26 = v26 + 8;
        v27 = v28;
    }
    v29 = v24 - v27 - 1;
    v30 = v29 > 0 ? 1 : v29;
    if (v30 == 0) {
        v31 = v24;
    } else {
        memcpy(v25 + ((int64_t)v27 << 3), v25 + ((int64_t)(v24 - v30) << 3), (int64_t)v30 << 3, v25) /* likely */;
        v31 = *(uint32_u *)&g_1424f2838;
    }
    v32 = *(uint32_u *)&g_1424f283c;
    v33 = v31 - 1;
    *(uint32_u *)&g_1424f2838 = v33;
    v34 = sub_1402d7bd0(v33, v32, 8);
    if ((uint32_t)v34 != *(uint32_u *)&g_1424f283c) {
        v35 = *(uint64_u *)&g_1424f2830;
        *(uint32_u *)&g_1424f283c = v34;
        if (v35 != 0 || (int32_t)v34 >= 1) {
            *(uint64_u *)&g_1424f2830 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
        }
    }
    return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
}
