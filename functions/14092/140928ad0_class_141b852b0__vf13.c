/* class_141b852b0::vf13 @ 0x140928ad0
 * name: class_141b852b0::vf13 (vtable); C name class_141b852b0__vf13
 * 222 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140928ae0 class_141b842f8::vf13
 *   0x140928aef sub_140917bd0
 *   0x140928b5f (indirect)
 *   0x140928b8b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 13, overrides class_141b842f8::vf13; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 13 of 0x141b86860 vtable_141b86860 [code]
 *   slot 13 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 13 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 13 of 0x141c01358 vtable_141c01358 [code]
 *   slot 13 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 13 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 13 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 13 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 13 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 13 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 13 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140928ad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140928ad0_1) == 84, "");

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x294_32, f0x298_32, f0x29c_32, f0x2e0_32 */

// 0x140928ad0 class_141b852b0__vf13 (222 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf13(struct class_141b852b0 *this, struct s_140928ad0_1 *a2)
{
    uint32_t v1, v2, v4;
    int32_t v3, v6, v7;
    uint64_t v5;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    sub_140917bd0(a2, (void *)this + 720);
    if ((int32_t)a2->f0x8_32 <= 599) {
        v1 = this->f0x294_32;
        v2 = this->f0x298_32;
        this->f0x294_32 = (((v1 << 1) ^ v1) & 4) ^ v1;
        this->f0x29c_32 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 > 819) {
        return;
    }
    if (v3 >= 801) {
        v4 = a2->f0x50_32;
        *(uint32_u *)shadow_0 = 0xffffffff;
        if (v4 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            return;
        }
        v5 = (uint64_t)&shadow_0[3];
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
        return;
    }
    this->f0x2e0_32 = 0;
    return;
}
