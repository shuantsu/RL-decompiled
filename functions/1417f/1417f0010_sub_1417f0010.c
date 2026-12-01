/* sub_1417f0010 @ 0x1417f0010
 * 721 bytes, 32 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdeb0
 * calls:
 *   0x1417f006b sub_141747170
 *   0x1417f0085 (indirect)
 *   0x1417f011b sub_14177c0b0
 *   0x1417f012c sub_14177c7d0
 *   0x1417f0230 sub_14177bcf0
 *   0x1417f0255 sub_14177bcf0
 *   0x1417f029d sub_141747170
 *   0x1417f02ab (indirect)
 *   0x1417f02b5 sub_14177c0e0
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f0010(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f0010_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0010_2) == 16, "");

struct s_1417f0010_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0010_3) == 12, "");

struct s_14177c7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f0010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0010_32) == 16, "");

// 0x1417f0010 sub_1417f0010 (721 bytes)
// likely: the result (heuristic)
int8_t sub_1417f0010(uint32_t a1, void *a2, struct s_1417f0010_2 *a3, struct s_1417f0010_3 *a4)
{
    uint32_t v1, v3, v7, v17, v18, v26;
    void *v2, *v8, *v9, *v11, *v12, *v16, *v20, *v29, *v30, *v32, *v33, *v34, *v35;
    uint64_t v4, v6, v10, v13, v14, v15, v21, v22, v23, v24, v25, v27, v28, v31;
    struct s_14177c7d0_1 *v5;
    float v19;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[40];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = 0xfffffffffffffffe;
    if (a1 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = a4->f0x0_32;
    local_80 = v1;
    shadow_0 = a4->f0x4_32;
    local_88 = a4->f0x8_32;
    v2 = (void *)sub_141747170();
    v3 = a1 + 1;
    v4 = (uint64_t)v3 << 2;
    v5 = (struct s_14177c7d0_1 *)VCALL(v2, 0)(v2, v4, 1) /* likely */;
    if (a1 < 4) {
        v6 = 0;
    } else {
        v7 = ((a1 - 4) >> 2) + 1;
        v8 = a2 + 48 + ((uint64_t)v1 << 2);
        v9 = (void *)v5 + 8;
        v10 = v7;
        do {
            *(uint32_u *)(v9 - 8) = *(uint32_u *)(v8 - 48);
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v8 - 24);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 24);
            v8 = v8 + 96;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v6 = v7 << 2;
    }
    if ((uint32_t)v6 < a1) {
        v11 = a2 + ((v1 + v6 * 6) << 2);
        v12 = (void *)v5 + (v6 << 2);
        v13 = a1 - (uint32_t)v6;
        do {
            *(uint32_u *)v12 = *(uint32_u *)v11;
            v11 = v11 + 24;
            v12 = v12 + 4;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    *(uint32_u *)((void *)v5 + ((uint64_t)a1 << 2)) = 0x7f7fffff;
    sub_14177c0b0(local_50);
    v14 = *(uint64_u *)(sub_14177c7d0(local_50, v5, v3) + 8);
    v15 = v14 + v4;
    local_60 = v15;
    if (v14 < v15) {
        v16 = (void *)v14;
        v17 = v1;
        while (v14 < v15) {
            v18 = *(uint32_u *)v14;
            local_84 = v18;
            v14 = v14 + 4;
            local_68 = v14;
            v19 = *(float_u *)((void *)v5 + ((uint64_t)v18 << 2));
            v20 = v16;
            for (;;) {
                v16 = v20 + 4;
                if (!(*(float_u *)((void *)v5 + ((uint64_t)*(uint32_u *)v20 << 2)) >= v19)) {
                    v20 = v16;
                } else {
                    break;
                }
            }
            local_70 = (uint64_t)v16;
            if ((uint64_t)v16 >= v15) break;
            v21 = *(uint32_u *)v16;
            v22 = v17 + (uint64_t)v18 * 6;
            local_78 = v22;
            if (!(*(float_u *)(a2 + (v22 << 2) + 12) >= *(float_u *)((void *)v5 + (v21 << 2)))) continue;
            v23 = shadow_0;
            v24 = (uint64_t)v18 * 24 + (uint64_t)a2;
            v25 = local_78;
            v26 = v21;
            do {
                v16 = v16 + 4;
                v27 = v21 * 24 + (uint64_t)a2;
                v28 = v23 << 2;
                v29 = (void *)(v27 + v28);
                v30 = (void *)(v24 + v28);
                if (*(float_u *)v29 > *(float_u *)(v30 + 12) || *(float_u *)v30 > *(float_u *)(v29 + 12)) goto continue_b25;
                v31 = (uint64_t)local_88 << 2;
                v32 = (void *)(v27 + v31);
                v33 = (void *)(v24 + v31);
                if (*(float_u *)v32 > *(float_u *)(v33 + 12) || *(float_u *)v33 > *(float_u *)(v32 + 12)) goto continue_b25;
                if (a3->f0x4_32 == a3->f0x0_32) {
                    sub_14177bcf0(a3, 1);
                }
                *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = local_84;
                a3->f0x4_32 = a3->f0x4_32 + 1;
                if (a3->f0x4_32 == a3->f0x0_32) {
                    sub_14177bcf0(a3, 1);
                }
                *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v26;
                a3->f0x4_32 = a3->f0x4_32 + 1;
            continue_b25:
                v21 = *(uint32_u *)v16;
                v26 = v21;
            } while (*(float_u *)(a2 + (v25 << 2) + 12) >= *(float_u *)((void *)v5 + (v21 << 2)));
            v14 = local_68;
            v15 = local_60;
            v16 = (void *)local_70;
            v17 = local_80;
        }
    }
    if (v5 != NULL) {
        v34 = (void *)sub_141747170();
        v35 = *(ptr_u *)v34;
        VTCALL(v35, 3)(v34, v5, v35, v15) /* likely */;
    }
    sub_14177c0e0(local_50);
    return 1;
}
