/* sub_1400f16e0 @ 0x1400f16e0
 * 409 bytes, 17 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f1880, unwind sub_1400f19a0, catch sub_1400f1ac0
 * calls:
 *   0x1400f1790 sub_14038f5c0
 *   0x1400f17a8 sub_14038f5c0
 *   0x1400f17ef sub_1401382e0
 *   0x1400f1840 sub_1401382e0
 *   0x1400f1874 sub_1400ef010 noreturn
 * tail calls:
 *   sub_1400f1b10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f16e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f13f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400f16e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f16e0_0) == 24, "");

// 0x1400f16e0 sub_1400f16e0 (409 bytes)
// likely: that there is no result (heuristic)
void sub_1400f16e0(struct s_1400f16e0_0 *a1, uint64_t a2, struct s_1401382e0_1 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    int64_t v2;
    void *v11;
    uint64_t local_80;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2 >> 59 != 0) {
        sub_1400ef010(); /* does not return */
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64 - v1;
    v3 = (int64_t)(a1->f0x10_64 - v1) >> 5;
    v4 = v3 >> 1;
    if (v3 > 0x7ffffffffffffff - v4) {
        v5 = a2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < a2 ? a2 : v6;
    }
    v7 = v2 >> 5;
    v8 = ~(int64_t)-(int32_t)(v5 >> 59 == 0) | (v5 << 5);
    if (v8 < 4096) {
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = sub_14038f5c0(v8) /* likely */;
        }
    } else {
        v10 = sub_14038f5c0(v8 < 0xffffffffffffffd9 ? v8 + 39 : 0xffffffffffffffff) /* likely */;
        v9 = (v10 + 39) & 0xffffffffffffffe0;
        *(uint64_u *)(v9 - 8) = v10;
    }
    if (a2 == v7) {
        v11 = (void *)((v7 << 5) + v9);
    } else {
        v12 = v2 + v9;
        v13 = 0;
        v14 = v7 - a2;
        do {
            sub_1401382e0(v12 + v13, a3);
            v13 = v13 + 32;
            v14 = v14 + 1;
        } while (v14 != 0);
        v11 = (void *)(v12 + v13);
    }
    local_80 = (uint64_t)v11;
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    if (v15 != v16) {
        v17 = 0;
        do {
            sub_1401382e0(v9 + v17, v15 + v17);
            v17 = v17 + 32;
        } while (v16 - v15 != v17);
    }
    sub_1400f1b10(a1, v9, a2, v5); return;
}
