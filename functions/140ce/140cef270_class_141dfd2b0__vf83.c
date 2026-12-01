/* class_141dfd2b0::vf83 @ 0x140cef270
 * name: class_141dfd2b0::vf83 (vtable); C name class_141dfd2b0__vf83
 * 81 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef2b0 sub_140cef070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc124 g_1422dc124 read 4
 *   0x1422dc128 g_1422dc128 read 4
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 83, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 83 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: i32@rax class_141dfd2b0__vf83(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cef070_0; /* likely: accessed elsewhere (types.h) */

// 0x140cef270 class_141dfd2b0__vf83 (81 bytes)
// likely: the result (heuristic)
int32_t class_141dfd2b0__vf83(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140cef070_0 *v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1422dc124 != 0 && *(uint32_u *)&g_1422dc128 != 0) {
            local_18 = f32_to_i32_trunc(as_f32((uint32_t)a5));
            local_14 = f32_to_i32_trunc(as_f32((uint32_t)(a5 >> 32)));
            return sub_140cef070(v1, a2, &local_18, a4, a3);
        }
    }
    return 0;
}
