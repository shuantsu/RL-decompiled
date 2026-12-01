/* sub_14049a3d0 @ 0x14049a3d0
 * 128 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049a405 sub_1404934e0
 *   0x14049a40f sub_140942d60
 *   0x14049a432 sub_14094e110
 *   0x14049a442 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c7a370 slot 4, class_141ce7d58 slot 4
 * vtable slots:
 *   slot 4 of 0x141c7a370 vtable_141c7a370 [code]
 *   slot 4 of 0x141ce7d58 vtable_141ce7d58 [code]
 * interface:
 *   signature: void sub_14049a3d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140942d60_0; /* likely: accessed elsewhere (types.h) */

// 0x14049a3d0 sub_14049a3d0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14049a3d0(struct s_140945b90_0 *a1)
{
    uint8_t local_138[16];
    uint8_t local_128[256];
    uint32_t local_28;

    local_28 = 0;
    sub_1404934e0(a1, (void *)a1 + 632, local_128);
    sub_14094e110(a1, local_128, sub_140942d60(local_138), 0, 0, 1);
    return;
}
