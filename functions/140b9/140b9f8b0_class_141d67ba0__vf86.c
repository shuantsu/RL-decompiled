/* class_141d67ba0::vf86 @ 0x140b9f8b0
 * name: class_141d67ba0::vf86 (vtable); C name class_141d67ba0__vf86
 * 208 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f916 sub_140324820
 *   0x140b9f927 sub_1417096b8
 *   0x140b9f958 sub_140324c10
 * tail calls:
 *   class_141d67090::vf86
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67ba0 (slot 86, overrides class_141d67090::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67ba0__vf86(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf9 at 0x140b9ec83, through class_141d67090::vf86
 */
struct class_141d67ba0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xac_32 */

struct s_140b9f8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[110];
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f8b0_32) == 176, "");

// 0x140b9f8b0 class_141d67ba0__vf86 (208 bytes)
// likely: that there is no result (heuristic)
void class_141d67ba0__vf86(struct class_141d67ba0 *this)
{
    uint64_t v1, v5, v7;
    int32_t v2, v6;
    struct s_140b9f8b0_32 *v3;
    uint8_t v4;

    if ((int32_t)this->f0xa8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0xa0_64);
            if (v3->f0xaf_8 == 0) goto continue_b7;
            v4 = v3->f0xae_8;
            v3->f0xae_8 = v4 - 1;
            if (v4 != 1) goto continue_b7;
            v3->f0x38_64 = 0;
            v5 = v3->f0x30_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                v3->f0x30_64 = 0;
            }
            sub_14038f780();
        continue_b7:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)this->f0xa8_32);
    }
    this->f0xa8_32 = 0;
    if (this->f0xac_32 != 0) {
        this->f0xac_32 = 0;
        v7 = this->f0xa0_64;
        if (v7 != 0) {
            this->f0xa0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    class_141d67090__vf86((struct class_141d67090 *)this); return;
}
