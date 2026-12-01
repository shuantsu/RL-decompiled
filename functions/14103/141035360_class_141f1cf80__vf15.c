/* class_141f1cf80::vf15 @ 0x141035360
 * name: class_141f1cf80::vf15 (vtable); C name class_141f1cf80__vf15
 * 93 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035369 class_141f1ced8::vf15
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf80 (slot 15, overrides class_141f1ced8::vf15; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 15 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 15 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 15 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 15 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 15 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 15 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 15 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 15 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 15 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 15 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 15 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 15 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 15 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 15 of 0x141f22190 vtable_141f22190 [code]
 *   slot 15 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 15 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: void class_141f1cf80__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbea44, through class_141f17d80::vf15_off40
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141035360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035360_32) == 36, "");

// 0x141035360 class_141f1cf80__vf15 (93 bytes)
// likely: that there is no result (heuristic)
void class_141f1cf80__vf15(struct class_141f1cf80 *this, void *a2)
{
    struct s_141035360_32 *v1, *v2;
    uint32_t v3, v4;
    uint64_t v5;

    if ((uint32_t)class_141f1ced8__vf15((struct class_141f1ced8 *)this, a2) != 1) {
        return;
    }
    v1 = (struct s_141035360_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v2 = (struct s_141035360_32 *)this->f0x10_64;
        if (v2->f0x20_32 != 0) {
            v3 = 0;
            do {
                v4 = v3 + 1;
                v5 = this->f0x10_64 + 16;
                *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint64_t)*(uint8_t *)(v2->f0x18_64 + ((uint64_t)v3 << 2)) & 0x3f));
                v3 = v4;
            } while (v3 < v2->f0x20_32);
        }
    }
    return;
}
