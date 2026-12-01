/* sub_140153e40 @ 0x140153e40
 * 895 bytes, 27 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401541c0, unwind sub_1401541e0, unwind sub_140154200, unwind sub_1401542e0
 * calls:
 *   0x140153e85 (indirect)
 *   0x140153e95 (indirect)
 *   0x140153eb5 (indirect)
 *   0x140153ed1 (indirect)
 *   0x140153ee5 (indirect)
 *   0x140153ef3 (indirect)
 *   0x140153f13 (indirect)
 *   0x140153f1d sub_1401382e0
 *   0x140153f32 (indirect)
 *   0x140153f42 (indirect)
 *   0x140153f50 sub_1401398d0
 *   0x140153f60 (indirect)
 *   0x140153f6d sub_1401382e0
 *   0x140153f81 (indirect)
 *   0x140153f92 (indirect)
 *   0x140153fa4 (indirect)
 *   0x140153fb9 (indirect)
 *   0x140153fc8 (indirect)
 *   0x140153fd9 sub_1401398d0
 *   0x140153fec (indirect)
 *   0x140153ffd (indirect)
 *   0x1401540e1 free (import)
 *   0x1401541a1 free (import)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140153e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140153e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153e40_2) == 73, "");

struct s_140153e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153e40_1) == 73, "");

struct s_140153e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[32];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153e40_0) == 161, "");

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140153e40 sub_140153e40 (895 bytes)
// likely: the result (heuristic)
uint64_t sub_140153e40(struct s_140153e40_0 *a1, struct s_140153e40_1 *a2, struct s_140153e40_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v18, *v19, *v20, *v24,
        *v26, *v30, *v34, *v35, *v39;
    uint64_t v7, v10, v16, v21, v23, v25, v27, v28, v29, v31, v32, v33, v36, v37, v38;
    struct s_1401430c0_1 *v17;
    uint128_t v22;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2->f0x48_8 != 0) {
        return (uint64_t)a3;
    }
    if (a3->f0x48_8 == 0) {
        if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ == 0) {
            v1 = (void *)a1->f0x10_64;
            v2 = (void *)a3 + 8;
            v3 = (void *)a2 + 8;
            if ((uint8_t)VCALL(v1, 1)(v1, v3, v2) /* likely */ == 0) {
                v4 = (void *)a2 + 40;
                v5 = (void *)a3 + 40;
            } else {
                v6 = (void *)a1->f0x10_64;
                v5 = (void *)a3 + 40;
                v7 = VCALL(v6, 3)(v6, v2, v5) /* likely */;
                v4 = (void *)a2 + 40;
                if ((uint8_t)VCALL(v6, 1)(v6, v4, v7) /* likely */ != 0) {
                    a3 = (struct s_140153e40_2 *)VCALL(a1, 2)(a1) /* likely */;
                    return (uint64_t)a3;
                }
            }
            v8 = (void *)a1->f0x10_64;
            sub_1401382e0(local_80, VCALL(v8, 3)(v8, v4, v5) /* likely */);
            v9 = (void *)a1->f0x10_64;
            v10 = VCALL(v9, 3)(v9, v3, v2) /* likely */;
            sub_1401398d0(local_80, VCALL(v9, 18)(v9, local_80, v10) /* likely */);
            v11 = (void *)a1->f0x10_64;
            sub_1401382e0(local_60, VCALL(v11, 17)(v11, local_80) /* likely */);
            v12 = (void *)a1->f0x10_64;
            VCALL(v12, 8)(v12, local_60, local_80) /* likely */;
            v13 = (void *)a1->f0x10_64;
            VCALL(v13, 8)(v13, local_60, v2) /* likely */;
            v14 = (void *)a1->f0x10_64;
            VCALL(v14, 8)(v14, local_60, (void *)a1 + 24) /* likely */;
            v15 = (void *)a1->f0x10_64;
            v16 = VCALL(v15, 15)(v15, local_80, local_60) /* likely */;
            v17 = (struct s_1401430c0_1 *)VCALL(v15, 3)(v15, v4, v16) /* likely */;
            v18 = (void *)a1 + 128;
            sub_1401398d0(v18, v17);
            v19 = (void *)a1->f0x10_64;
            VCALL(v19, 8)(v19, local_60, v3) /* likely */;
            v20 = (void *)a1->f0x10_64;
            VCALL(v20, 8)(v20, v18, local_60) /* likely */;
            v21 = a1->f0x68_64;
            v22 = *(uint128_u *)local_58;
            *(uint64_u *)local_58 = v21;
            v23 = a1->f0x70_64;
            *(uint128_u *)&a1->f0x68_64 = v22;
            *(uint64_u *)&local_58[8] = v23;
            v24 = (void *)a1->f0x78_64;
            a1->f0x78_64 = local_48;
            local_48 = (uint64_t)v24;
            a1->f0xa0_8 = 0;
            v25 = v21 < v23 ? v21 : v23;
            if (v25 == 0) {
                v26 = (void *)__clobbered_rdx;
            } else {
                v26 = v24 + (v25 << 3);
                v23 = v25 - 1;
                v27 = v25 & 7;
                if (v27 != 0) {
                    v28 = 0;
                    do {
                        v26 = v26 - 8;
                        *(uint64_u *)v26 = 0;
                        v28 = v28 + 1;
                    } while (v27 != v28);
                    v25 = v25 - v28;
                }
                if (v23 >= 7) {
                    v29 = 0;
                    do {
                        v30 = v26 + (v29 << 3);
                        *(uint64_u *)(v30 - 8) = 0;
                        *(uint64_u *)(v30 - 16) = 0;
                        *(uint64_u *)(v30 - 24) = 0;
                        *(uint64_u *)(v30 - 32) = 0;
                        *(uint64_u *)(v30 - 40) = 0;
                        *(uint64_u *)(v30 - 48) = 0;
                        *(uint64_u *)(v30 - 56) = 0;
                        *(uint64_u *)(v30 - 64) = 0;
                        v29 = v29 - 8;
                    } while (-v25 != v29);
                }
            }
            free(v24, v26, v23) /* likely */;
            v31 = local_78;
            v32 = local_70;
            v33 = v31 < v32 ? v31 : v32;
            v34 = (void *)local_68;
            if (v33 == 0) {
                v35 = (void *)__clobbered_rdx;
                free(v34, v35, v32) /* likely */;
                a3 = (void *)a1 + 88;
                return (uint64_t)a3;
            }
            v35 = v34 + (v33 << 3);
            v32 = v33 - 1;
            v36 = v33 & 7;
            if (v36 != 0) {
                v37 = 0;
                do {
                    v35 = v35 - 8;
                    *(uint64_u *)v35 = 0;
                    v37 = v37 + 1;
                } while (v36 != v37);
                v33 = v33 - v37;
            }
            if (v32 >= 7) {
                v38 = 0;
                do {
                    v39 = v35 + (v38 << 3);
                    *(uint64_u *)(v39 - 8) = 0;
                    *(uint64_u *)(v39 - 16) = 0;
                    *(uint64_u *)(v39 - 24) = 0;
                    *(uint64_u *)(v39 - 32) = 0;
                    *(uint64_u *)(v39 - 40) = 0;
                    *(uint64_u *)(v39 - 48) = 0;
                    *(uint64_u *)(v39 - 56) = 0;
                    *(uint64_u *)(v39 - 64) = 0;
                    v38 = v38 - 8;
                } while (-v33 != v38);
            }
            free(v34, v35, v32) /* likely */;
            a3 = (void *)a1 + 88;
        } else {
            a3 = (struct s_140153e40_2 *)VCALL(a1, 6)(a1, a2) /* likely */;
        }
    } else {
        a3 = (struct s_140153e40_2 *)a2;
    }
    return (uint64_t)a3;
}
