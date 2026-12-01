/* class_141bbe260::vf79 @ 0x1404cb060
 * name: class_141bbe260::vf79 (vtable); C name class_141bbe260__vf79
 * 232 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb0ac sub_1404fb520
 *   0x1404cb0ca (indirect)
 *   0x1404cb0ed (indirect)
 *   0x1404cb0f9 (indirect)
 *   0x1404cb11b sub_1404fb520
 *   0x1404cb12c (indirect)
 * tail calls:
 *   sub_1404fbb90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2428 u"Missing Desaturation input"
 * class: class_141bbe260 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbe260 vtable_141bbe260 [code]
 * interface:
 *   signature: i64@rax class_141bbe260__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbe260; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_32, f0x134_32, f0x138_32 */

// 0x1404cb060 class_141bbe260__vf79 (232 bytes)
// likely: the result (heuristic)
uint64_t class_141bbe260__vf79(struct class_141bbe260 *this, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing Desaturation input") /* likely */;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    v2 = ((fn_t)v1)(a2, (uint32_t)sub_1404fb520((void *)this + 192, a2), 4, 1, 1) /* likely */;
    v3 = *(ptr_u *)a2;
    v4 = VTCALL(v3, 14)(a2, this->f0x130_32, this->f0x134_32, this->f0x138_32) /* likely */;
    v5 = (uint32_t)v2;
    v6 = VTCALL(v3, 58)(a2, v5, (uint32_t)v4) /* likely */;
    if (this->f0xf8_64 != 0) {
        v7 = *(uint64_u *)(*(uint64_u *)a2 + 504);
        v6 = ((fn_t)v7)(a2, v5, (uint32_t)v6, (uint32_t)sub_1404fb520((void *)this + 248, a2)) /* likely */;
    }
    return v6;
}
