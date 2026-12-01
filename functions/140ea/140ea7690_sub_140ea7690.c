/* sub_140ea7690 @ 0x140ea7690
 * 321 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea7718 sub_140f7bef0
 *   0x140ea773e sub_14038e730
 *   0x140ea7766 memmove (import)
 *   0x140ea77b0 memmove (import)
 *   0x140ea77c5 sub_14039be40
 *   0x140ea77cb sub_140f7bc20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea7690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea7690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea7690_0) == 24, "");

struct s_140ea7690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea7690_1) == 16, "");

// 0x140ea7690 sub_140ea7690 (321 bytes)
// likely: the result (heuristic)
struct s_140ea7690_0 *sub_140ea7690(struct s_140ea7690_0 *a1, struct s_140ea7690_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    void *v2, *v6;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x0_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)(a2->f0x8_64 - v1) >> 2;
    v4 = (int64_t)(a1->f0x10_64 - (uint64_t)v2) >> 2;
    if (v3 <= v4) {
        v5 = (int64_t)(a1->f0x8_64 - (uint64_t)v2) >> 2;
        if (v3 <= v5) {
            v6 = v2;
        } else {
            v7 = v5 << 2;
            memmove(v2, v1, v7) /* likely */;
            v2 = (void *)a1->f0x8_64;
            v3 = v3 - v5;
            v1 = v7 + v1;
            v6 = v2;
        }
    } else {
        if (v3 > 0x3fffffffffffffff) {
            sub_140f7bc20();
            __trap("bp");
        }
        v8 = v4 >> 1;
        if (v4 <= 0x3fffffffffffffff - v8) {
            v9 = v4 + v8;
            v10 = v9 < v3 ? v3 : v9;
        } else {
            v10 = 0x3fffffffffffffff;
        }
        if (v2 != NULL) {
            sub_140f7bef0(__noarg, v2, v4);
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
        }
        if (v10 > 0x3fffffffffffffff) {
            sub_14039be40();
            __trap("bp");
        }
        v11 = v10 << 2;
        v2 = (void *)sub_14038e730(v11);
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x10_64 = v11 + (uint64_t)v2;
        v6 = v2;
    }
    v12 = v3 << 2;
    memmove(v2, v1, v12) /* likely */;
    a1->f0x8_64 = v12 + (uint64_t)v6;
    return a1;
}
