/* class_141dfd2b0::vf82 @ 0x140cee970
 * name: class_141dfd2b0::vf82 (vtable); C name class_141dfd2b0__vf82
 * 46 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cee7b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc124 g_1422dc124 read 4
 *   0x1422dc128 g_1422dc128 read 4
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: i32@rax class_141dfd2b0__vf82(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

struct s_140cee7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cee970 class_141dfd2b0__vf82 (46 bytes)
// likely: the result (heuristic)
int32_t class_141dfd2b0__vf82(struct class_141dfd2b0 *this, uint32_t a2, uint16_t a3)
{
    struct s_140cee7b0_0 *v1;

    if ((this->f0xf8_8 & 1) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1422dc124 != 0 && *(uint32_u *)&g_1422dc128 != 0) {
            return sub_140cee7b0(v1, a2, a3);
        }
    }
    return 0;
}
