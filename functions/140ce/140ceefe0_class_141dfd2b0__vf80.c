/* class_141dfd2b0::vf80 @ 0x140ceefe0
 * name: class_141dfd2b0::vf80 (vtable); C name class_141dfd2b0__vf80
 * 144 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef035 (indirect)
 * tail calls:
 *   sub_140ceeee0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc124 g_1422dc124 read 4
 *   0x1422dc128 g_1422dc128 read 4
 *   0x14250b8e8 g_14250b8e8 read 8
 *   0x14250b8f0 g_14250b8f0 read 8
 * class: class_141dfd2b0 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: i32@rax class_141dfd2b0__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

struct s_140ceeee0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ceefe0 class_141dfd2b0__vf80 (144 bytes)
// likely: the result (heuristic)
int32_t class_141dfd2b0__vf80(struct class_141dfd2b0 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_140ceeee0_0 *v2;
    void *v3;

    v1 = a6;
    if ((this->f0xf8_8 & 1) != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250b8e8;
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_1422dc124 != 0 && *(uint32_u *)&g_1422dc128 != 0) {
        v3 = *(ptr_u *)&g_14250b8f0;
        if (v3 != NULL) {
            VCALL(v3, 81)(v3, a2, a3, v1) /* likely */;
            v2 = *(ptr_u *)&g_14250b8e8;
        }
        return sub_140ceeee0(v2, (uint32_t)a2, a3, a4);
    }
    return 0;
}
