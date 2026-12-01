/* sub_1403c6140 @ 0x1403c6140
 * 90 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c615f sub_1403c8790
 *   0x1403c6164 sub_1403cf530
 *   0x1403c616c sub_1403dced0
 *   0x1403c6174 sub_1403d6e30
 *   0x1403c618e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c6140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1204];
    uint32_t f0x4b4_32;
    uint8_t f0x4b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6140_0) == 1209, "");

struct s_1403dced0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c6140 sub_1403c6140 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1403c6140(struct s_1403c6140_0 *a1)
{
    a1->f0x4b8_8 = 1;
    if (a1->f0x4b4_32 == 0) {
        sub_1403c8790(a1);
    }
    sub_1403dced0(sub_1403cf530());
    sub_1403d6e30(a1);
    eh_vector_destructor_iterator(a1, 200, 6, sub_1403c6130);
    return;
}
