/* class_141d8c7c8::vf1 @ 0x140c3d320
 * name: class_141d8c7c8::vf1 (vtable); C name class_141d8c7c8__vf1
 * 142 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d33f QueryPerformanceCounter (import)
 *   0x140c3d38e sub_140396550
 *   0x140c3d396 sub_140c31550
 *   0x140c3d39e sub_140c45d50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7a180 u"FSecureSocket::Shutdown this=%p Socket=%p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141d8c7c8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x80_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3d320 class_141d8c7c8__vf1 (142 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf1(struct class_141d8c7c8 *this)
{
    double v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x80_f64;
    if (!(v1 > 0.0)) {
        QueryPerformanceCounter(&shadow_0, v1) /* likely */;
        v2 = this->f0x20_64;
        this->f0x80_f64 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 + 2.0;
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::Shutdown this=%p Socket=%p", this, v2) /* likely */;
        sub_140c31550(this);
        sub_140c45d50(this);
    }
    return 1;
}
