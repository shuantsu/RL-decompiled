/* sub_14179f600 @ 0x14179f600
 * 675 bytes, 38 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc1e0
 * calls:
 *   0x14179f632 sub_14177b790
 *   0x14179f72b sub_14177bcf0
 *   0x14179f755 sub_14177bcf0
 *   0x14179f7ec sub_14177bcf0
 *   0x14179f817 sub_14177bcf0
 *   0x14179f87b sub_14177b830
 * structure: 14 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14179f600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14179f600_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f600_0) == 16, "");

struct s_14177b790_1; /* likely: accessed elsewhere (types.h) */

struct s_14179f600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f600_32) == 8, "");

// 0x14179f600 sub_14179f600 (675 bytes)
// likely: the result (heuristic)
int8_t sub_14179f600(struct s_14179f600_0 *a1, struct s_14177b790_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v13, v15, v17, v18, v19, v20, v22, v24, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v37, v38, v40;
    void *v3, *v12, *v21, *v23, *v25, *v29, *v36, *v39, *v41;
    uint64_t v4, v16;
    struct s_14179f600_32 *v10;
    uint8_t v14;
    uint64_t local_48;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0xfffffffffffffffe;
    sub_14177b790(local_40, a2);
    for (;;) {
        v1 = local_3c;
        v2 = v1 >> 1;
        v3 = (void *)local_38;
        v4 = 0;
        for (;;) {
            if ((uint32_t)v4 >= v2) {
                if (v1 < 2 || v3 == NULL) {
                    v5 = v1;
                    v6 = shadow_2;
                } else {
                    v7 = *(uint32_u *)v3;
                    v8 = *(uint32_u *)(v3 + 4);
                    if (a1->f0x4_32 == a1->f0x0_32) {
                        sub_14177bcf0(a1, 1);
                    }
                    *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v7;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    if (a1->f0x4_32 == a1->f0x0_32) {
                        sub_14177bcf0(a1, 1);
                    }
                    *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v8;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v9 = local_3c - 1;
                    local_3c = v9;
                    v10 = (struct s_14179f600_32 *)local_38;
                    v10->f0x4_32 = *(uint32_u *)((void *)v10 + ((uint64_t)v9 << 2));
                    v11 = local_3c - 1;
                    local_3c = v11;
                    v12 = (void *)local_38;
                    *(uint32_u *)v12 = *(uint32_u *)(v12 + ((uint64_t)v11 << 2));
                    v5 = local_3c;
                    rbx = v7;
                    v3 = (void *)local_38;
                    v6 = v8;
                }
                v13 = v5 >> 1;
                if (v13 == 0) {
                    v14 = 1;
                    sub_14177b830(local_40);
                    return v14;
                }
                v15 = v13;
                for (;;) {
                    rbx = 0;
                    v16 = 0;
                    for (;;) {
                        if ((uint32_t)rbx >= v15) {
                            v14 = 0;
                            sub_14177b830(local_40);
                            return v14;
                        }
                        v17 = *(uint32_u *)(v3 + (v16 << 2));
                        v18 = *(uint32_u *)(v3 + ((uint64_t)(uint32_t)(v16 + 1) << 2));
                        if (v17 == v6) {
                            if (a1->f0x4_32 == a1->f0x0_32) {
                                sub_14177bcf0(a1, 1);
                            }
                            *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v18;
                            v6 = v18;
                            break;
                        }
                        if (v18 != v6) goto continue_14179f7d2;
                        if (a1->f0x4_32 == a1->f0x0_32) {
                            sub_14177bcf0(a1, 1);
                        }
                        *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v17;
                        v6 = v17;
                        break;
                    continue_14179f7d2:
                        rbx = (uint32_t)rbx + 1;
                        v16 = (uint32_t)v16 + 2;
                    }
                    v19 = local_3c - 1;
                    v20 = rbx << 1;
                    v21 = (void *)local_38;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    local_3c = v19;
                    *(uint32_u *)(v21 + ((uint64_t)(v20 + 1) << 2)) = *(uint32_u *)(v21 + ((uint64_t)v19 << 2));
                    v22 = local_3c - 1;
                    v23 = (void *)local_38;
                    local_3c = v22;
                    *(uint32_u *)(v23 + ((uint64_t)v20 << 2)) = *(uint32_u *)(v23 + ((uint64_t)v22 << 2));
                    v24 = local_3c >> 1;
                    if (v24 == 0) break;
                    v15 = v24;
                    v3 = (void *)local_38;
                }
                v14 = 1;
                sub_14177b830(local_40);
                return v14;
            }
            v25 = v3 + ((uint64_t)(uint32_t)v4 << 3);
            v26 = *(uint32_u *)v25;
            v27 = *(uint32_u *)(v25 + 4);
            v28 = v4 + 1;
            if (v28 >= v2) goto continue_b10;
            v29 = v3 + 4 + ((uint64_t)v28 << 3);
            v30 = v28;
            do {
                v31 = *(uint32_u *)(v29 - 4);
                if ((v31 == v26 && *(uint32_u *)v29 == v27) || (*(uint32_u *)v29 == v26 && v31 == v27)) goto break_14179f6a6;
                v32 = v30 + 1;
                v29 = v29 + 8;
                v30 = v32;
            } while (v30 < v2);
        continue_b10:
            v4 = v28;
            rbx = v28;
        }
    break_14179f6a6:
        v33 = v1 - 1;
        local_3c = v33;
        v34 = v30 << 1;
        *(uint32_u *)(v3 + ((uint64_t)(v34 + 1) << 2)) = *(uint32_u *)(v3 + ((uint64_t)v33 << 2));
        v35 = local_3c - 1;
        local_3c = v35;
        v36 = (void *)local_38;
        *(uint32_u *)(v36 + ((uint64_t)v34 << 2)) = *(uint32_u *)(v36 + ((uint64_t)v35 << 2));
        v37 = local_3c - 1;
        local_3c = v37;
        v38 = v4 << 1;
        v39 = (void *)local_38;
        *(uint32_u *)(v39 + ((uint64_t)(v38 + 1) << 2)) = *(uint32_u *)(v39 + ((uint64_t)v37 << 2));
        v40 = local_3c - 1;
        local_3c = v40;
        v41 = (void *)local_38;
        *(uint32_u *)(v41 + ((uint64_t)v38 << 2)) = *(uint32_u *)(v41 + ((uint64_t)v40 << 2));
        rbx = v28;
    }
}
