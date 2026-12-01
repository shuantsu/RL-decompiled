/* sub_1401346b0 @ 0x1401346b0
 * 121 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140134730
 * calls:
 *   0x1401346e7 (indirect)
 *   0x1401346f4 sub_1400beb20
 *   0x14013470a class_141fff970::vf21
 *   0x140134713 class_141fff970::~class_141fff970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401346b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400beb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1401346b0 sub_1401346b0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1401346b0(void *a1, void *a2, struct s_14009f190_1 *a3, struct s_14009f190_1 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint8_t local_e0[168];
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a5;
    v2 = a1 - 8;
    sub_1400beb20(local_e0, VCALL(v2, 4)(v2) /* likely */);
    class_141fff970__vf21((struct class_141fff970 *)local_e0, a2, a3, a4, v1);
    class_141fff970__dtor((struct class_141fff970 *)local_e0, __noarg, __noarg, __noarg) /* likely */;
    return;
}
