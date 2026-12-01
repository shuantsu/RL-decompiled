/* sub_1417efd30 @ 0x1417efd30
 * 716 bytes, 32 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417efd7d sub_141747170
 *   0x1417efd97 (indirect)
 *   0x1417efe2e sub_14177c0b0
 *   0x1417efe3e sub_14177c7d0
 *   0x1417eff2b sub_14177bcf0
 *   0x1417eff4d sub_14177bcf0
 *   0x1417effbc sub_141747170
 *   0x1417effca (indirect)
 *   0x1417effd3 sub_14177c0e0
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417efd30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417efd30_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417efd30_2) == 16, "");

struct s_1417efd30_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417efd30_3) == 12, "");

struct s_14177c7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417efd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417efd30_32) == 16, "");

// 0x1417efd30 sub_1417efd30 (716 bytes)
// likely: the result (heuristic)
int8_t sub_1417efd30(uint32_t a1, void *a2, struct s_1417efd30_2 *a3, struct s_1417efd30_3 *a4)
{
    uint32_t v1, v3, v7, v21, v22, v30;
    void *v2, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v20, *v24, *v26, *v27, *v31, *v33, *v34, *v36,
        *v37, *v38, *v39;
    uint64_t v4, v6, v10, v11, v17, v18, v19, v25, v28, v29, v32, v35;
    struct s_14177c7d0_1 *v5;
    float v23;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = a4->f0x0_32;
    shadow_0 = a4->f0x4_32;
    local_84 = a4->f0x8_32;
    local_80 = v1;
    v2 = (void *)sub_141747170();
    v3 = a1 + 1;
    v4 = (uint64_t)v3 << 2;
    v5 = (struct s_14177c7d0_1 *)VCALL(v2, 0)(v2, v4, 1) /* likely */;
    if (a1 < 4) {
        v6 = 0;
    } else {
        v7 = ((a1 - 4) >> 2) + 1;
        v8 = a2 + 16;
        v9 = (void *)v5 + 8;
        v10 = v7;
        do {
            v11 = (uint64_t)v1 << 2;
            v12 = *(ptr_u *)(v8 - 8);
            *(uint32_u *)(v9 - 8) = *(uint32_u *)(*(uint64_u *)(v8 - 16) + v11);
            v13 = *(ptr_u *)v8;
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v12 + v11);
            v14 = *(ptr_u *)(v8 + 8);
            *(uint32_u *)v9 = *(uint32_u *)(v13 + v11);
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v14 + v11);
            v8 = v8 + 32;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v6 = v7 << 2;
    }
    if ((uint32_t)v6 < a1) {
        v15 = a2 + (v6 << 3);
        v16 = (void *)v5 + (v6 << 2);
        v17 = a1 - (uint32_t)v6;
        do {
            *(uint32_u *)v16 = *(uint32_u *)(*(uint64_u *)v15 + ((uint64_t)v1 << 2));
            v15 = v15 + 8;
            v16 = v16 + 4;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    *(uint32_u *)((void *)v5 + ((uint64_t)a1 << 2)) = 0x7f7fffff;
    sub_14177c0b0(local_58);
    v18 = *(uint64_u *)(sub_14177c7d0(local_58, v5, v3) + 8);
    v19 = v18 + v4;
    local_60 = v19;
    if (v18 < v19) {
        v20 = (void *)v18;
        v21 = v1;
        while (v18 < v19) {
            v22 = *(uint32_u *)v18;
            v18 = v18 + 4;
            local_68 = v18;
            v23 = *(float_u *)((void *)v5 + ((uint64_t)v22 << 2));
            v24 = v20;
            for (;;) {
                v20 = v24 + 4;
                if (!(*(float_u *)((void *)v5 + ((uint64_t)*(uint32_u *)v24 << 2)) >= v23)) {
                    v24 = v20;
                } else {
                    break;
                }
            }
            local_70 = (uint64_t)v20;
            if ((uint64_t)v20 >= v19) break;
            v25 = *(uint32_u *)v20;
            v26 = a2 + ((uint64_t)v22 << 3);
            v27 = *(ptr_u *)v26;
            v28 = v21;
            local_78 = v28;
            if (!(*(float_u *)(v27 + (v28 << 2) + 12) >= *(float_u *)((void *)v5 + (v25 << 2)))) continue;
            v29 = shadow_0;
            v30 = v25;
            do {
                v31 = *(ptr_u *)(a2 + (v25 << 3));
                v20 = v20 + 4;
                v32 = v29 << 2;
                v33 = v31 + v32;
                v34 = v27 + v32;
                if (*(float_u *)v33 > *(float_u *)(v34 + 12) || *(float_u *)v34 > *(float_u *)(v33 + 12)) goto continue_b25;
                v35 = (uint64_t)local_84 << 2;
                v36 = v31 + v35;
                v37 = v27 + v35;
                if (*(float_u *)v36 > *(float_u *)(v37 + 12) || *(float_u *)v37 > *(float_u *)(v36 + 12)) goto continue_b25;
                if (a3->f0x4_32 == a3->f0x0_32) {
                    sub_14177bcf0(a3, 1);
                }
                *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v22;
                a3->f0x4_32 = a3->f0x4_32 + 1;
                if (a3->f0x4_32 == a3->f0x0_32) {
                    sub_14177bcf0(a3, 1);
                }
                v28 = local_78;
                *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v30;
                a3->f0x4_32 = a3->f0x4_32 + 1;
            continue_b25:
                v25 = *(uint32_u *)v20;
                v27 = *(ptr_u *)v26;
                v30 = v25;
            } while (*(float_u *)(v27 + (v28 << 2) + 12) >= *(float_u *)((void *)v5 + (v25 << 2)));
            v18 = local_68;
            v19 = local_60;
            v20 = (void *)local_70;
            v21 = local_80;
        }
    }
    if (v5 != NULL) {
        v38 = (void *)sub_141747170();
        v39 = *(ptr_u *)v38;
        VTCALL(v39, 3)(v38, v5, v39, v19) /* likely */;
    }
    sub_14177c0e0(local_58);
    return 1;
}
