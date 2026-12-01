/* class_141d8c7c8::vf13 @ 0x140c392e0
 * name: class_141d8c7c8::vf13 (vtable); C name class_141d8c7c8__vf13
 * 180 bytes, 4 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3931d sub_1402d5360
 *   0x140c39332 memcpy (import)
 *   0x140c39358 sub_140396550
 *   0x140c39360 sub_140c31550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a5a0 u"FSecureSocket::Send this=%p Start=%d Payload=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8c7c8 (slot 13, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 13 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf13(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c392e0 class_141d8c7c8__vf13 (180 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf13(struct class_141d8c7c8 *this, uint64_t a2, int32_t a3, void *a4)
{
    int32_t v1;

    *(uint32_u *)a4 = 0;
    if (a3 < 1 || this->f0x28_64 == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1402d5360((void *)this + 72, (uint32_t)a3);
    memcpy(v1 + this->f0x48_64, a2, (int64_t)a3) /* likely */;
    *(uint32_u *)a4 = a3;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::Send this=%p Start=%d Payload=%d", this, v1, a3) /* likely */;
    sub_140c31550(this);
    return 1;
}
