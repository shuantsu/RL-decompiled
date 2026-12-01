/* class_141b842f8::vf127 @ 0x1409a03d0
 * name: class_141b842f8::vf127 (vtable); C name class_141b842f8__vf127
 * 143 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a03f3 sub_140984590
 *   0x1409a0409 sub_14096d4e0
 *   0x1409a0429 sub_1402c57b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 127, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 127 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 127 of 0x141b84838 vtable_141b84838 [code]
 *   slot 127 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 127 of 0x141b86320 vtable_141b86320 [code]
 *   slot 127 of 0x141b86860 vtable_141b86860 [code]
 *   slot 127 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 127 of 0x141b98540 vtable_141b98540 [code]
 *   slot 127 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 127 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 127 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 127 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 127 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 127 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 127 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 127 of 0x141bace08 vtable_141bace08 [code]
 *   slot 127 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf127(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_64 */

struct s_1409a03d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[24];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a03d0_1) == 140, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a03d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[36];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a03d0_32) == 300, "");

// 0x1409a03d0 class_141b842f8__vf127 (143 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf127(struct class_141b842f8 *this, struct s_1409a03d0_1 *a2)
{
    struct s_14096d4e0_0 *v1, *v2;
    struct s_1409a03d0_32 *v3;
    uint32_t v4, v5;

    this->f0x1d0_64 = (uint64_t)a2;
    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        sub_140984590(v1);
    }
    v2 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v2 != NULL) {
        v3 = (struct s_1409a03d0_32 *)sub_14096d4e0(v2, 0xffffffff);
        if (v3 != NULL) {
            sub_1402c57b0(v3, a2->f0x88_32, a2->f0x84_32);
            v4 = a2->f0x68_32;
            v3->f0x128_32 = v3->f0x128_32 + 1;
            v3->f0x100_32 = v4;
            v5 = a2->f0x64_32;
            v3->f0x128_32 = v3->f0x128_32 + 1;
            v3->f0xfc_32 = v5;
        }
    }
    return;
}
