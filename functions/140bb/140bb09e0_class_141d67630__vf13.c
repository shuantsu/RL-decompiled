/* class_141d67630::vf13 @ 0x140bb09e0
 * name: class_141d67630::vf13 (vtable); C name class_141d67630__vf13
 * 189 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb09f0 sub_1403b6a50
 *   0x140bb0a13 (indirect)
 *   0x140bb0a2a (indirect)
 *   0x140bb0a49 (indirect)
 *   0x140bb0a70 (indirect)
 *   0x140bb0a8f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67630 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: i64@rax class_141d67630__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb09e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb09e0_1) == 116, "");

struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xdc_32, f0xe8_32, f0xec_32, f0xf8_32, f0xfc_32, f0x108_32, f0x10c_32, f0x118_32, f0x11c_32 */

// 0x140bb09e0 class_141d67630__vf13 (189 bytes)
// likely: the result (heuristic)
uint64_t class_141d67630__vf13(struct class_141d67630 *this, struct s_140bb09e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xd8_32, (int64_t)(int32_t)this->f0xdc_32) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xe8_32, (int64_t)(int32_t)this->f0xec_32) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xf8_32 << 2, (int64_t)(int32_t)this->f0xfc_32 << 2) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x108_32 * 12, (int64_t)(int32_t)this->f0x10c_32 * 12) /* likely */;
        v1 = VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x118_32 << 4, (int64_t)(int32_t)this->f0x11c_32 << 4) /* likely */;
    }
    return v1;
}
