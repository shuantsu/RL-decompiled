/* class_141f1c328::vf6 @ 0x141026330
 * name: class_141f1c328::vf6 (vtable); C name class_141f1c328__vf6
 * 153 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102637e sub_140fd9da0
 *   0x141026395 sub_141033300
 *   0x1410263a8 sub_140fd9e00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c328 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f1c328 vtable_141f1c328 [code]
 * interface:
 *   signature: void class_141f1c328__vf6(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1c328::vf5 at 0x141025ba3, through class_141f1c328::vf6
 */
struct class_141f1c328; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x30_32, f0xb8_64, f0xc8_64 */

struct s_141026330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026330_32) == 17, "");

// 0x141026330 class_141f1c328__vf6 (153 bytes)
// likely: that there is no result (heuristic)
void class_141f1c328__vf6(struct class_141f1c328 *this)
{
    void *v1, *v4;
    uint32_t v2, v3, v6, v8;
    struct s_141026330_32 *v5;
    uint64_t v7;

    v1 = (void *)this->f0xc8_64;
    v2 = this->f0x30_32;
    v3 = this->f0x10_32;
    if (v1 == NULL) {
        v4 = (void *)this->f0xb8_64;
        v5 = (struct s_141026330_32 *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    } else {
        v5 = v1 + 32;
    }
    if (v5 != NULL) {
        sub_140fd9da0(v2, v3, v5->f0x10_8);
        if (v5->f0x8_32 != 0) {
            v6 = 0;
            do {
                v7 = sub_141033300(v5, v6);
                sub_140fd9e00(v2, v3, *(uint8_t *)(v7 + 8), *(uint8_t *)(v7 + 10));
                v8 = v6 + 1;
                v6 = v8;
            } while (v6 < v5->f0x8_32);
        }
    }
    return;
}
