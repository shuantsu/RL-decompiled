/* class_141f1f910::vf0 @ 0x14105b400
 * name: class_141f1f910::vf0 (vtable); C name class_141f1f910__vf0
 * 80 bytes, 11 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141061560
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1f910 (slot 0, introduced; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1ab38 vtable_141f1ab38 [code]
 *   slot 0 of 0x141f1f910 vtable_141f1f910 [code]
 *   slot 0 of 0x142070658 vtable_142070658 [code]
 * interface:
 *   signature: void class_141f1f910__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f910; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_14105b400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b400_1) == 32, "");

struct s_14105b400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b400_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b400_32) == 24, "");

// 0x14105b400 class_141f1f910__vf0 (80 bytes)
void class_141f1f910__vf0(struct class_141f1f910 *this, struct s_14105b400_1 *a2)
{
    struct s_14105b400_32 *v1, *v2, *v3, *v4;

    v1 = (struct s_14105b400_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    for (;;) {
        v4 = (struct s_14105b400_32 *)v2->f0x0_64;
        if (v2->f0x10_64 == (uint64_t)a2) break;
        if (v4 == NULL) {
            return;
        }
        v3 = v2;
        v2 = v4;
    }
    if (v2 != v1) {
        v3->f0x0_64 = (uint64_t)v4;
    } else {
        this->f0x30_64 = (uint64_t)v4;
    }
    if ((uint64_t)v2 == this->f0x28_64) {
        this->f0x28_64 = (uint64_t)v3;
    }
    a2->f0x18_64 = 0;
    sub_141061560(v2); return;
}
