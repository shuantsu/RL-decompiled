/* sub_1417bff50 @ 0x1417bff50
 * 148 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bff68 sub_141773420
 *   0x1417bff8c CreateEventA (import)
 *   0x1417bffb0 sub_1417c01a0
 * tail calls:
 *   sub_1417734d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417bff50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bff50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bff50_0) == 24, "");

// 0x1417bff50 sub_1417bff50 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1417bff50(struct s_1417bff50_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1 + 24;
    sub_141773420(v1);
    if (a2 == 0) {
        sub_1417734d0(v1); return;
    }
    v2 = a2;
    do {
        v3 = CreateEventA(0, 1, 0, 0) /* likely */;
        v4 = a1->f0x8_64;
        if (a1->f0x10_64 <= v4) {
            sub_1417c01a0(a1, (uint32_t)(((int64_t)(v4 - a1->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a1->f0x8_64 = v3;
        a1->f0x8_64 = a1->f0x8_64 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1417734d0(v1); return;
}
