/* sub_1400f13f0 @ 0x1400f13f0
 * 430 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f15a0, unwind sub_1400f16c0
 * calls:
 *   0x1400f1501 free (import)
 *   0x1400f156f sub_1401382e0
 * tail calls:
 *   sub_1400f16e0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f13f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f13f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1400f13f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f13f0_0) == 24, "");

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400f13f0 sub_1400f13f0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_1400f13f0(struct s_1400f13f0_0 *a1, uint64_t a2, struct s_1401382e0_1 *a3)
{
    uint64_t v1, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17;
    void *v2, *v6, *v7, *v8, *v12, *v13, *v18;
    uint64_t local_60;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = (int64_t)((uint64_t)v2 - v1) >> 5;
    if (v3 <= a2) {
        if (v3 >= a2) {
            return;
        }
        if ((uint64_t)((int64_t)(a1->f0x10_64 - v1) >> 5) < a2) {
            sub_1400f16e0(a1, a2, a3); return;
        }
        if (a2 != v3) {
            v4 = 0;
            v5 = v3 - a2;
            do {
                v6 = v2 + v4;
                local_60 = (uint64_t)v6;
                sub_1401382e0(v6, a3);
                v4 = v4 + 32;
                v5 = v5 + 1;
            } while (v5 != 0);
            v2 = v2 + v4;
        }
        a1->f0x8_64 = (uint64_t)v2;
    } else {
        v7 = (void *)(v1 + (a2 << 5));
        if (v7 == v2) {
            a1->f0x8_64 = (uint64_t)v7;
            return;
        }
        v8 = v7;
        do {
            v9 = *(uint64_u *)(v8 + 8);
            v10 = *(uint64_u *)(v8 + 16);
            v11 = v9 < v10 ? v9 : v10;
            v12 = *(ptr_u *)(v8 + 24);
            if (v11 == 0) goto continue_b11;
            v13 = v12 + (v11 << 3);
            v14 = v11 & 7;
            if (v14 == 0) {
                v15 = v11;
            } else {
                v16 = 0;
                do {
                    v13 = v13 - 8;
                    *(uint64_u *)v13 = 0;
                    v16 = v16 + 1;
                } while (v14 != v16);
                v15 = v11 - v16;
            }
            if (v11 - 1 < 7) goto continue_b11;
            v17 = 0;
            do {
                v18 = v13 + (v17 << 3);
                *(uint64_u *)(v18 - 8) = 0;
                *(uint64_u *)(v18 - 16) = 0;
                *(uint64_u *)(v18 - 24) = 0;
                *(uint64_u *)(v18 - 32) = 0;
                *(uint64_u *)(v18 - 40) = 0;
                *(uint64_u *)(v18 - 48) = 0;
                *(uint64_u *)(v18 - 56) = 0;
                *(uint64_u *)(v18 - 64) = 0;
                v17 = v17 - 8;
            } while (-v15 != v17);
        continue_b11:
            free(v12) /* likely */;
            v8 = v8 + 32;
        } while (v8 != v2);
        a1->f0x8_64 = (uint64_t)v7;
    }
    return;
}
