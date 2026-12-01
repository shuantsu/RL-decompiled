/* class_141bbc960::vf79 @ 0x1404ca650
 * name: class_141bbc960::vf79 (vtable); C name class_141bbc960__vf79
 * 181 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca6c2 (indirect)
 *   0x1404ca6d1 sub_1404fb520
 *   0x1404ca6de (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb1fd0 u"Missing Cosine input"
 * class: class_141bbc960 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbc960 vtable_141bbc960 [code]
 * interface:
 *   signature: i64@rax class_141bbc960__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbc960; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_32 */

// 0x1404ca650 class_141bbc960__vf79 (181 bytes)
// likely: the result (heuristic)
uint64_t class_141bbc960__vf79(struct class_141bbc960 *this, void *a2)
{
    void *v1;
    float v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing Cosine input") /* likely */;
    }
    v1 = *(ptr_u *)a2;
    v2 = this->f0xf8_f32;
    v3 = *(uint64_u *)(v1 + 160);
    v4 = *(uint64_u *)(v1 + 448);
    if (!(v2 > 0.0f)) {
        v5 = 0;
    } else {
        VTCALL(v1, 12)(a2, insert128(0x40c90fdb, as_u32(6.2831855f / v2), 0, 32), v2, /*out rax*/ &v6) /* likely */;
        v5 = v6;
    }
    return ((fn_t)v3)(a2, (uint32_t)((fn_t)v4)(a2, (uint32_t)sub_1404fb520((void *)this + 192, a2), v5) /* likely */) /* likely */;
}
