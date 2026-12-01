/* class_141cdf598::vf13 @ 0x14090ca50
 * name: class_141cdf598::vf13 (vtable); C name class_141cdf598__vf13
 * 529 bytes, 3 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090ca60 class_141b842f8::vf13
 *   0x14090ca8b (indirect)
 *   0x14090caaa (indirect)
 *   0x14090cac9 (indirect)
 *   0x14090cae8 (indirect)
 *   0x14090caff (indirect)
 *   0x14090cb16 (indirect)
 *   0x14090cb35 (indirect)
 *   0x14090cb54 (indirect)
 *   0x14090cb7b (indirect)
 *   0x14090cbb0 (indirect)
 *   0x14090cbc7 (indirect)
 *   0x14090cbe6 (indirect)
 *   0x14090cc0d (indirect)
 *   0x14090cc34 (indirect)
 *   0x14090cc53 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 13, overrides class_141b842f8::vf13; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 13 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 13 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 13 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 13 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 13 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 13 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 13 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090ca50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090ca50_1) == 116, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x330_32, f0x334_32, f0x340_32, f0x344_32, f0x350_32, f0x354_32, f0x360_32, f0x364_32, f0x378_32, f0x37c_32, f0x388_32, f0x38c_32, f0x3a0_32, f0x3a4_32, f0x3c0_32, f0x3c4_32, … (29 in all) */

// 0x14090ca50 class_141cdf598__vf13 (529 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf13(struct class_141cdf598 *this, struct s_14090ca50_1 *a2)
{
    uint64_t v1;

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x330_32 << 5, (int64_t)(int32_t)this->f0x334_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x340_32 << 5, (int64_t)(int32_t)this->f0x344_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x350_32 << 5, (int64_t)(int32_t)this->f0x354_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x360_32 << 5, (int64_t)(int32_t)this->f0x364_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x378_32, (int64_t)(int32_t)this->f0x37c_32) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x388_32, (int64_t)(int32_t)this->f0x38c_32) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x3a0_32 << 2, (int64_t)(int32_t)this->f0x3a4_32 << 2) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x3c0_32 << 3, (int64_t)(int32_t)this->f0x3c4_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x400_32 * 24, (int64_t)(int32_t)this->f0x404_32 * 24) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0x420_32 / 32) << 2, (int64_t)((int32_t)this->f0x424_32 / 32) << 2) /* likely */;
        v1 = (int64_t)(int32_t)this->f0x440_32 << 2;
        VCALL(a2, 6)(a2, v1) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x508_32 << 4, (int64_t)(int32_t)this->f0x50c_32 << 4) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x608_32 * 12, (int64_t)(int32_t)this->f0x60c_32 * 12) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x618_32 * 12, (int64_t)(int32_t)this->f0x61c_32 * 12) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x628_32 << 2, (int64_t)(int32_t)this->f0x62c_32 << 2) /* likely */;
    }
    return;
}
