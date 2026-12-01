/* sub_140548a60 @ 0x140548a60
 * 969 bytes, 64 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140548aa0 (indirect)
 *   0x140548acf (indirect)
 *   0x140548af1 (indirect)
 *   0x140548b23 sub_140324820
 *   0x140548b63 sub_140324c10
 *   0x140548b96 sub_1402d7bd0
 *   0x140548bb8 sub_140324c10
 *   0x140548c0f (indirect)
 *   0x140548c2b (indirect)
 *   0x140548c3c (indirect)
 *   0x140548c5f (indirect)
 *   0x140548c7c (indirect)
 *   0x140548ca0 sub_140324c10
 *   0x140548cb7 (indirect)
 *   0x140548cef (indirect)
 *   0x140548d0f (indirect)
 *   0x140548d4f (indirect)
 *   0x140548d6b (indirect)
 *   0x140548d7c (indirect)
 *   0x140548d9f (indirect)
 *   0x140548dbc (indirect)
 *   0x140548dde sub_140324c10
 *   0x140548df5 (indirect)
 * structure: 29 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140548a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140548a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548a60_1) == 16, "");

struct s_140548a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548a60_0) == 84, "");

struct s_140548a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548a60_32) == 24, "");

// 0x140548a60 sub_140548a60 (969 bytes)
// likely: the result (heuristic)
struct s_140548a60_0 *sub_140548a60(struct s_140548a60_0 *a1, struct s_140548a60_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v11, *v12, *v13, *v17, *v28, *v38, *v41;
    int32_t v3, v4, v6, v9, v10, v14, v15, v16, v19, v21, v22, v23, v24, v31, v32, v33, v34, v39, v40,
        v42, v43, v44, v46;
    uint64_t v5, v18, v20, v25, v26, v27, v29, v30, v35, v36, v45;
    struct s_140548a60_32 *v37;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(a2->f0x0_64 + v5);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7, 4) /* likely */;
            } else {
                v8 = v7 + 3;
                v9 = 3;
                do {
                    VCALL(a1, 1)(a1, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            v11 = v7 + 20;
            v12 = v7 + 16;
            VCALL(a1, 6)(a1, (int64_t)*(int32_u *)v12, (int64_t)*(int32_u *)v11) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v12, 4) /* likely */;
            } else {
                v13 = v7 + 19;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            if (a1->f0x18_32 == 0) goto continue_b62;
            v16 = *(uint32_u *)v12;
            *(uint32_u *)v11 = v16;
            v17 = v7 + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0 || v16 >= 1) {
                *(uint64_u *)v17 = sub_140324c10(v18, (uint32_t)v16, 8) /* likely */;
            }
        continue_b62:
            VCALL(a1, 1)(a1, *(uint64_u *)(v7 + 8), *(uint32_u *)v12) /* likely */;
            v19 = v6 + 1;
            v5 = v5 + 24;
            v6 = v19;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_0[3];
            v21 = 3;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        v23 = *(uint32_u *)shadow_0;
        v24 = a2->f0x8_32;
        if (v24 >= 1) {
            v25 = 0;
            v26 = v24;
            do {
                v27 = a2->f0x0_64 + v25;
                *(uint64_u *)(v27 + 16) = 0;
                v28 = (void *)(v27 + 8);
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    *(uint64_u *)v28 = 0;
                }
                v25 = v25 + 24;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v23) {
            a2->f0xc_32 = v23;
            v30 = a2->f0x0_64;
            if (v30 != 0 || v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v23 * 24), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v31 = 0;
        do {
            v32 = a2->f0x8_32;
            v33 = v32 + 1;
            a2->f0x8_32 = v33;
            v34 = a2->f0xc_32;
            if (v33 > v34) {
                v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 24);
                a2->f0xc_32 = v35;
                v36 = a2->f0x0_64;
                if (v36 != 0 || (int32_t)v35 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 * 3) << 3, 8) /* likely */;
                }
            }
            v37 = (struct s_140548a60_32 *)(a2->f0x0_64 + (int64_t)v32 * 24);
            if (v37 != NULL) {
                *(uint32_u *)v37 = 0xffffffff;
                v37->f0x8_64 = 0;
                *(uint64_u *)&v37->f0x10_32 = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37, 4) /* likely */;
            } else {
                v38 = (void *)v37 + 3;
                v39 = 3;
                do {
                    VCALL(a1, 1)(a1, v38, 1) /* likely */;
                    v40 = v39 - 1;
                    v38 = v38 - 1;
                    v39 = v40;
                } while (v39 > -1);
            }
            VCALL(a1, 6)(a1, (int64_t)(int32_t)v37->f0x10_32, (int64_t)(int32_t)v37->f0x14_32) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)v37 + 16, 4) /* likely */;
            } else {
                v41 = (void *)v37 + 19;
                v42 = 3;
                do {
                    VCALL(a1, 1)(a1, v41, 1) /* likely */;
                    v43 = v42 - 1;
                    v41 = v41 - 1;
                    v42 = v43;
                } while (v42 > -1);
            }
            if (a1->f0x18_32 == 0) goto continue_b39;
            v44 = v37->f0x10_32;
            v37->f0x14_32 = v44;
            v45 = v37->f0x8_64;
            if (v45 != 0 || v44 >= 1) {
                v37->f0x8_64 = sub_140324c10(v45, (uint32_t)v44, 8) /* likely */;
            }
        continue_b39:
            VCALL(a1, 1)(a1, v37->f0x8_64, v37->f0x10_32) /* likely */;
            v46 = v31 + 1;
            v31 = v46;
        } while (v31 < *(int32_u *)shadow_0);
    }
    return a1;
}
