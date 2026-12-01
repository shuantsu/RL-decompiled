/* class_141c79d88::vf12 @ 0x1406e1990
 * name: class_141c79d88::vf12 (vtable); C name class_141c79d88__vf12
 * 56 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e19b6 sub_140396550
 * tail calls:
 *   class_141c74a18::vf12
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c75980 u"Game engine shut down"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c79d88 (slot 12, overrides sub_1403aa140; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 12 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 12 of 0x141e67020 vtable_141e67020 [code]
 *   slot 12 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e1990 class_141c79d88__vf12 (56 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf12(struct class_141c79d88 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Game engine shut down") /* likely */;
    }
    class_141c74a18__vf12((struct class_141c74a18 *)this); return;
}
