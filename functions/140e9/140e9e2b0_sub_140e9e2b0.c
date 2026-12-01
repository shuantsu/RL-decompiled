/* sub_140e9e2b0 @ 0x140e9e2b0
 * 289 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e327 sub_140f7bf50
 *   0x140e9e349 sub_14038e730
 *   0x140e9e385 memmove (import)
 *   0x140e9e39f memmove (import)
 *   0x140e9e3c5 sub_14039be40
 *   0x140e9e3cb sub_140f7bc20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9e2b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e2b0_0) == 24, "");

// 0x140e9e2b0 sub_140e9e2b0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140e9e2b0(struct s_140e9e2b0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)(a1->f0x10_64 - (uint64_t)v1) >> 4;
    if (a3 <= v2) {
        v3 = (int64_t)(a1->f0x8_64 - (uint64_t)v1) >> 4;
        if (a3 <= v3) {
            v4 = v1;
        } else {
            v5 = v3 << 4;
            memmove(v1, a2, v5) /* likely */;
            v1 = (void *)a1->f0x8_64;
            a3 = a3 - v3;
            a2 = v5 + a2;
            v4 = v1;
        }
    } else {
        if (a3 > 0xfffffffffffffff) {
            sub_140f7bc20();
            __trap("bp");
        }
        v6 = v2 >> 1;
        if (v2 <= 0xfffffffffffffff - v6) {
            v7 = v2 + v6;
            v8 = v7 < a3 ? a3 : v7;
        } else {
            v8 = 0xfffffffffffffff;
        }
        if (v1 != NULL) {
            sub_140f7bf50(__noarg, v1, v2);
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
        }
        if (v8 > 0xfffffffffffffff) {
            sub_14039be40();
            __trap("bp");
        }
        v9 = v8 << 4;
        v1 = (void *)sub_14038e730(v9);
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x10_64 = v9 + (uint64_t)v1;
        v4 = v1;
    }
    v10 = a3 << 4;
    memmove(v1, a2, v10) /* likely */;
    a1->f0x8_64 = v10 + (uint64_t)v4;
    return;
}
