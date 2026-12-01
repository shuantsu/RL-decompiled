/* class_141c13d48::vf13 @ 0x1407ed2b0
 * name: class_141c13d48::vf13 (vtable); C name class_141c13d48__vf13
 * 169 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed2c5 sub_1403b6a50
 *   0x1407ed2d7 (indirect)
 *   0x1407ed2e7 (indirect)
 *   0x1407ed2fd (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 13, overrides sub_1403b6a50; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 13 of 0x141c19050 vtable_141c19050 [code]
 *   slot 13 of 0x141c19850 vtable_141c19850 [code]
 *   slot 13 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed2b0_1) == 32, "");

struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x398_64, f0x3a8_64 */

struct s_1407ed2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed2b0_32) == 760, "");

// 0x1407ed2b0 class_141c13d48__vf13 (169 bytes)
// likely: the result (heuristic)
uint64_t class_141c13d48__vf13(struct class_141c13d48 *this, struct s_1407ed2b0_1 *a2)
{
    struct s_1407ed2b0_32 *v1;

    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 920) /* likely */;
    v1 = (struct s_1407ed2b0_32 *)VCALL(a2, 7)(a2, (void *)this + 928) /* likely */;
    if (this->f0x3a8_64 != 0) {
        v1 = (struct s_1407ed2b0_32 *)VCALL(a2, 7)(a2, (void *)this + 936) /* likely */;
    }
    if (a2->f0x1c_32 != 0 || a2->f0x18_32 != 0) {
        v1 = (struct s_1407ed2b0_32 *)this->f0x398_64;
        if (v1 != NULL && v1->f0x2f4_32 <= 15) {
            this->f0xa8_32 = 0x3f800000;
            this->f0xac_32 = 0x3f800000;
            this->f0xb0_32 = 0x3f800000;
            this->f0xb4_32 = 0x3f800000;
        }
    }
    return (uint64_t)v1;
}
