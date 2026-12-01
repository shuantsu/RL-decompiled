/* sub_140e9efd0 @ 0x140e9efd0
 * 345 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9f038 sub_14038e730
 *   0x140e9f059 memset (import)
 *   0x140e9f09b memmove (import)
 *   0x140e9f0d4 sub_1417096b8
 *   0x140e9f116 _invoke_watson (import)
 *   0x140e9f11d sub_140f7bc20
 *   0x140e9f123 sub_14039be40
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9efd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14010cce0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e9efd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9efd0_0) == 24, "");

// 0x140e9efd0 sub_140e9efd0 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140e9efd0(struct s_140e9efd0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10;
    void *v6, *v8;

    if (a2 > 0x3fffffffffffffff) {
        sub_140f7bc20();
        __trap("bp");
    }
    v1 = (int64_t)(a1->f0x10_64 - a1->f0x0_64) >> 2;
    v2 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 2;
    v3 = v1 >> 1;
    if (v1 <= 0x3fffffffffffffff - v3) {
        v4 = v3 + v1;
        if (v4 >= a2) {
            if (v4 > 0x3fffffffffffffff) {
                sub_14039be40();
                __trap("bp");
            }
        } else {
            v4 = a2;
        }
    } else {
        v4 = 0x3fffffffffffffff;
    }
    v5 = v4 << 2;
    v6 = (void *)sub_14038e730(v5);
    v7 = a2 - v2;
    v8 = v6 + (v2 << 2);
    if (*(uint32_u *)a3 != 0) {
        if (a2 != v2) {
            do {
                *(uint32_u *)v8 = *(uint32_u *)a3;
                v8 = v8 + 4;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    } else {
        memset(v8, 0, v7 << 2) /* likely */;
    }
    v9 = a1->f0x0_64;
    memmove(v6, v9, a1->f0x8_64 - v9) /* likely */;
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        if (((a1->f0x10_64 - v10) & 0xfffffffffffffffc) >= 4096) {
            if (v10 - *(uint64_u *)(v10 - 8) - 8 > 31) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = (uint64_t)v6 + (a2 << 2);
    a1->f0x10_64 = v5 + (uint64_t)v6;
    return;
}
