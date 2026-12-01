/* class_141c40860::vf18 @ 0x140623ca0
 * name: class_141c40860::vf18 (vtable); C name class_141c40860__vf18
 * 136 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140623d16 sub_1405fa040
 * tail calls:
 *   sub_1406260f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c40860 (slot 18, overrides class_141c3ff10::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c40860__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40860; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc0_32, f0xd0_64, f0xd8_32, f0x198_32 */

struct s_140623ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623ca0_32) == 76, "");

// 0x140623ca0 class_141c40860__vf18 (136 bytes)
// likely: that there is no result (heuristic)
void class_141c40860__vf18(struct class_141c40860 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_140623ca0_32 *v3;

    if ((int8_t)this->f0xc0_8 <= -1) {
        if ((int32_t)this->f0xd8_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1 + this->f0xd0_64);
                if (v3 != NULL) {
                    v3->f0x38_64 = 1;
                    v3->f0x48_32 = 1;
                }
                v4 = v2 + 1;
                v1 = v1 + 8;
                v2 = v4;
            } while (v2 < (int32_t)this->f0xd8_32);
        }
    }
    this->f0xc0_32 = this->f0xc0_32 & 0xfffffdff;
    this->f0x198_32 = 0;
    sub_1405fa040(this);
    sub_1406260f0(this); return;
}
