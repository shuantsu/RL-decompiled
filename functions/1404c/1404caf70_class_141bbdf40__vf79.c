/* class_141bbdf40::vf79 @ 0x1404caf70
 * name: class_141bbdf40::vf79 (vtable); C name class_141bbdf40__vf79
 * 232 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cafb1 sub_1404fb520
 *   0x1404cafcc (indirect)
 *   0x1404cafe2 (indirect)
 *   0x1404caff5 (indirect)
 *   0x1404cb000 (indirect)
 *   0x1404cb015 (indirect)
 *   0x1404cb023 (indirect)
 *   0x1404cb03f (indirect)
 * tail calls:
 *   sub_1404fbb90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb3280 u"Missing input normal xy vector whose z should be derived."
 * class: class_141bbdf40 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbdf40 vtable_141bbdf40 [code]
 * interface:
 *   signature: i64@rax class_141bbdf40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbdf40; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1404caf70 class_141bbdf40__vf79 (232 bytes)
// likely: the result (heuristic)
uint64_t class_141bbdf40__vf79(struct class_141bbdf40 *this, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    void *v4, *v8;

    if (this->f0xc0_64 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        v2 = (uint32_t)((fn_t)v1)(a2, (uint32_t)sub_1404fb520((void *)this + 192, a2), 2, 0, 0) /* likely */;
        v3 = VCALL(a2, 58)(a2, v2) /* likely */;
        v4 = *(ptr_u *)a2;
        v5 = VTCALL(v4, 12)(a2, 1.0f) /* likely */;
        v6 = VTCALL(v4, 55)(a2, (uint32_t)v5, (uint32_t)v3) /* likely */;
        v7 = VCALL(a2, 61)(a2, (uint32_t)v6) /* likely */;
        v8 = *(ptr_u *)a2;
        v9 = VTCALL(v8, 68)(a2, v2, (uint32_t)v7) /* likely */;
        return VTCALL(v8, 6)(a2, (uint32_t)v9, 4, 0, 0) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing input normal xy vector whose z should be derived.") /* likely */;
}
