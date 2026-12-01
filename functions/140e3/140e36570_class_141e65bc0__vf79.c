/* class_141e65bc0::vf79 @ 0x140e36570
 * name: class_141e65bc0::vf79 (vtable); C name class_141e65bc0__vf79
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3657d sub_140e62be0
 * tail calls:
 *   sub_1403078b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 * class: class_141e65bc0 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141e65bc0 vtable_141e65bc0 [code]
 *   slot 79 of 0x141e65e40 vtable_141e65e40 [code]
 * interface:
 *   signature: i64@rax class_141e65bc0__vf79()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e36570 class_141e65bc0__vf79 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141e65bc0__vf79(void)
{
    struct s_1403078b0_0 *v1;

    v1 = *(ptr_u *)&g_1423db628;
    return sub_1403078b0(v1, sub_140e62be0());
}
