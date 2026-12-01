/* sub_1403f1460 @ 0x1403f1460
 * 397 bytes, 32 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f14a4 sub_140324c10
 *   0x1403f14c1 sub_1402d7bd0
 *   0x1403f14e2 sub_140324c10
 *   0x1403f1530 memset (import)
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403f1460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f1460_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f1460_3) == 16, "");

struct s_1403f1460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f1460_1) == 12, "");

// 0x1403f1460 sub_1403f1460 (397 bytes)
// likely: that there is no result (heuristic)
void sub_1403f1460(void *a1, struct s_1403f1460_1 *a2, uint32_t a3, struct s_1403f1460_3 *a4)
{
    int64_t v1, v12;
    uint64_t v2, v5, v6, v8, v13, v15, v17, v18, v22;
    int32_t v3, v4, v7, v9, v10, v11, v14, v19, v20, v23, v24, v26, v27;
    void *v16;
    uint32_t v21, v25;

    v1 = (int32_t)a3;
    a4->f0x8_32 = 0;
    if (a4->f0xc_32 != 0) {
        a4->f0xc_32 = 0;
        v2 = a4->f0x0_64;
        if (v2 != 0) {
            a4->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a4->f0xc_32;
    v4 = a4->f0x8_32 + a3;
    a4->f0x8_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 4);
        a4->f0xc_32 = v5;
        v6 = a4->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a4->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    if ((int32_t)a3 < 1) {
        v7 = 0;
    } else if (a3 < 4) {
        v7 = 0;
    } else {
        v8 = a4->f0x0_64;
        if (v8 > (uint64_t)a4 || v8 + ((v1 - 1) << 2) < (uint64_t)a4) {
            v9 = a3 & 0xfffffffc;
            v10 = 0;
            do {
                v11 = v10 + 4;
                v10 = v11;
            } while (v10 < v9);
            memset(v8, 0, (int64_t)((v9 + 3) / 4) << 4) /* likely */;
            v7 = v11;
        } else {
            v7 = 0;
        }
    }
    if (v7 < (int32_t)a3) {
        v12 = v7;
        do {
            *(uint32_u *)(a4->f0x0_64 + (v12 << 2)) = 0;
            v12 = v12 + 1;
        } while (v12 < v1);
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = a2->f0x0_64 + v13;
        if (*(uint32_u *)(v15 + 48) != 0) goto continue_b30;
        v16 = (void *)(v15 + 64);
        if (*(int32_u *)v16 < 1) goto continue_b30;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v17 + *(uint64_u *)(v15 + 56));
            if (v19 == -1) {
                v20 = 0;
            } else {
                v21 = *(uint32_u *)(*(uint64_u *)a1 + ((int64_t)v19 << 2));
                if (v21 == -1) goto continue_b29;
                v20 = v21;
            }
            v22 = a4->f0x0_64 + ((int64_t)v20 << 2);
            v23 = *(uint32_u *)v22;
            v24 = v18 + 1;
            if (v23 < 1) {
                v25 = v24;
            } else {
                v25 = v23 <= v24 ? v23 : v24;
            }
            *(uint32_u *)v22 = v25;
        continue_b29:
            v26 = (uint32_t)v18 + 1;
            v17 = v17 + 4;
            v18 = (uint32_t)v26;
        } while (v26 < *(int32_u *)v16);
    continue_b30:
        v27 = v14 + 1;
        v13 = v13 + 96;
        v14 = v27;
    } while (v14 < (int32_t)a2->f0x8_32);
    return;
}
