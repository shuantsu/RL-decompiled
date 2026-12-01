/* class_141bcd030::vf79 @ 0x1404cf760
 * name: class_141bcd030::vf79 (vtable); C name class_141bcd030__vf79
 * 162 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf7a7 (indirect)
 *   0x1404cf7ac (indirect)
 *   0x1404cf7d9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bcd030 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcd030 vtable_141bcd030 [code]
 * interface:
 *   signature: i64@rax class_141bcd030__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd030; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

// 0x1404cf760 class_141bcd030__vf79 (162 bytes)
// likely: the result (heuristic)
uint64_t class_141bcd030__vf79(struct class_141bcd030 *this, void *a2)
{
    float v1, v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = this->f0xc4_f32;
    v2 = this->f0xc8_f32;
    v3 = *(ptr_u *)a2;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f)) {
        VTCALL(v3, 12)(a2, v1, v2, /*out rax*/ &v4) /* likely */;
    } else {
        VTCALL(v3, 13)(a2, v1, v2, /*out rax*/ &v4) /* likely */;
    }
    v5 = this->f0xcc_32;
    v6 = VCALL(a2, 37)(a2, this->f0xc0_32, v5 & 1, (v5 >> 1) & 1) /* likely */;
    return VTCALL(v3, 56)(a2, (uint32_t)v6, (uint32_t)v4) /* likely */;
}
