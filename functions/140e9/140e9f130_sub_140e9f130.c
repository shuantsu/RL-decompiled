/* sub_140e9f130 @ 0x140e9f130
 * 331 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9f197 sub_14038e730
 *   0x140e9f1ba memset (import)
 *   0x140e9f1cc memmove (import)
 *   0x140e9f205 sub_1417096b8
 *   0x140e9f268 _invoke_watson (import)
 *   0x140e9f26f sub_140f7bc20
 *   0x140e9f275 sub_14039be40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9f130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9f130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f130_0) == 24, "");

// 0x140e9f130 sub_140e9f130 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140e9f130(struct s_140e9f130_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8;
    void *v6;

    if (a2 > 0xfffffffffffffff) {
        sub_140f7bc20();
        __trap("bp");
    }
    v1 = (int64_t)(a1->f0x10_64 - a1->f0x0_64) >> 4;
    v2 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 4;
    v3 = v1 >> 1;
    if (v1 <= 0xfffffffffffffff - v3) {
        v4 = v3 + v1;
        if (v4 >= a2) {
            if (v4 > 0xfffffffffffffff) {
                sub_14039be40();
                __trap("bp");
            }
        } else {
            v4 = a2;
        }
    } else {
        v4 = 0xfffffffffffffff;
    }
    v5 = v4 << 4;
    v6 = (void *)sub_14038e730(v5);
    if (a2 != v2) {
        memset(v6 + (v2 << 4), 0, (a2 - v2) << 4) /* likely */;
    }
    v7 = a1->f0x0_64;
    memmove(v6, v7, a1->f0x8_64 - v7) /* likely */;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        if (((a1->f0x10_64 - v8) & 0xfffffffffffffff0) >= 4096) {
            if (v8 - *(uint64_u *)(v8 - 8) - 8 > 31) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = (a2 << 4) + (uint64_t)v6;
    a1->f0x10_64 = v5 + (uint64_t)v6;
    return;
}
