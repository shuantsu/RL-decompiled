/* class_141b91990::vf13 @ 0x140bb0cf0
 * name: class_141b91990::vf13 (vtable); C name class_141b91990__vf13
 * 495 bytes, 5 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb0d0a sub_1403b6a50
 *   0x140bb0d1c (indirect)
 *   0x140bb0d39 (indirect)
 *   0x140bb0d53 (indirect)
 *   0x140bb0d7b (indirect)
 *   0x140bb0d9a (indirect)
 *   0x140bb0db9 (indirect)
 *   0x140bb0dd8 (indirect)
 *   0x140bb0df7 (indirect)
 *   0x140bb0e16 (indirect)
 *   0x140bb0e35 (indirect)
 *   0x140bb0e54 (indirect)
 *   0x140bb0e7b (indirect)
 *   0x140bb0eb0 (indirect)
 *   0x140bb0ec7 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (slot 13, overrides sub_1403b6a50; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b91990 vtable_141b91990 [code]
 *   slot 13 of 0x141b92158 vtable_141b92158 [code]
 *   slot 13 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 13 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 13 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0cf0_1) == 116, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xb0d0_32, f0xb0d4_32, f0xb0e0_32, f0xb0e4_32, f0xb0f0_32, f0xb0f4_32, f0xb100_32, f0xb104_32, f0xb110_32, f0xb114_32, f0xb130_32, f0xb134_32, f0xb150_32, f0xb188_32, f0xb18c_32, f0xb1a0_32, … (21 in all) */

// 0x140bb0cf0 class_141b91990__vf13 (495 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf13(struct class_141b91990 *this, struct s_140bb0cf0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 304) /* likely */;
    v1 = (void *)this + 4296;
    v2 = 2048;
    for (;;) {
        VCALL(a2, 7)(a2, v1) /* likely */;
        v3 = v2 - 1;
        if (v2 != 1) {
            v1 = v1 + 8;
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = VCALL(a2, 7)(a2, (void *)this + 0xb158) /* likely */;
    if (a2->f0x70_32 != (uint32_t)v3) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb1c0_32 << 3, (int64_t)(int32_t)this->f0xb1c4_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb1b0_32 << 4, (int64_t)(int32_t)this->f0xb1b4_32 << 4) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb1a0_32 << 3, (int64_t)(int32_t)this->f0xb1a4_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb188_32 * 88, (int64_t)(int32_t)this->f0xb18c_32 * 88) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb0d0_32 << 2, (int64_t)(int32_t)this->f0xb0d4_32 << 2) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb0e0_32 << 2, (int64_t)(int32_t)this->f0xb0e4_32 << 2) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb0f0_32 << 3, (int64_t)(int32_t)this->f0xb0f4_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb100_32 << 3, (int64_t)(int32_t)this->f0xb104_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb110_32 * 24, (int64_t)(int32_t)this->f0xb114_32 * 24) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0xb130_32 / 32) << 2, (int64_t)((int32_t)this->f0xb134_32 / 32) << 2) /* likely */;
        v5 = (int64_t)(int32_t)this->f0xb150_32 << 2;
        v4 = VCALL(a2, 6)(a2, v5) /* likely */;
    }
    return v4;
}
