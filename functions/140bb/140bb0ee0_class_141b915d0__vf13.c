/* class_141b915d0::vf13 @ 0x140bb0ee0
 * name: class_141b915d0::vf13 (vtable); C name class_141b915d0__vf13
 * 287 bytes, 3 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb0ef0 sub_1403b6a50
 *   0x140bb0eff sub_14043afe0
 *   0x140bb0f11 (indirect)
 *   0x140bb0f26 (indirect)
 *   0x140bb0f3a (indirect)
 *   0x140bb0f4e (indirect)
 *   0x140bb0f77 (indirect)
 *   0x140bb0f96 (indirect)
 *   0x140bb0fcb (indirect)
 *   0x140bb0fe2 (indirect)
 *   0x140bb0fef sub_140314130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b915d0 (slot 13, overrides sub_1403b6a50; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 13 of 0x141b92480 vtable_141b92480 [code]
 *   slot 13 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 13 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141b915d0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ee0_1) == 116, "");

struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xcc_32, f0x1b8_32, f0x1bc_32, f0x1d8_32, f0x1dc_32, f0x1f8_32 */

struct s_140bb0ee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ee0_32) == 8, "");

struct s_140314130_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb0ee0 class_141b915d0__vf13 (287 bytes)
// likely: the result (heuristic)
uint64_t class_141b915d0__vf13(struct class_141b915d0 *this, struct s_140bb0ee0_1 *a2)
{
    struct s_140bb0ee0_32 *v1;
    void *v2, *v3, *v4;
    struct s_140314130_0 *v5;
    uint64_t v6;

    sub_1403b6a50(this, a2);
    v1 = (struct s_140bb0ee0_32 *)sub_14043afe0(a2, (void *)this + 192);
    v2 = (void *)VCALL(v1, 7)(v1, (void *)this + 208) /* likely */;
    v3 = (void *)VCALL(v2, 7)(v2, (void *)this + 224) /* likely */;
    v4 = (void *)VCALL(v3, 7)(v3, (void *)this + 312) /* likely */;
    v5 = (struct s_140314130_0 *)VCALL(v4, 7)(v4, (void *)this + 320) /* likely */;
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xc8_32 << 3, (int64_t)(int32_t)this->f0xcc_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x1b8_32 << 5, (int64_t)(int32_t)this->f0x1bc_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0x1d8_32 / 32) << 2, (int64_t)((int32_t)this->f0x1dc_32 / 32) << 2) /* likely */;
        v6 = (int64_t)(int32_t)this->f0x1f8_32 << 2;
        VCALL(a2, 6)(a2, v6) /* likely */;
        v5 = (struct s_140314130_0 *)sub_140314130(a2, (void *)this + 344);
    }
    return (uint64_t)v5;
}
