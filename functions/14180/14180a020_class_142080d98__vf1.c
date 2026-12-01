/* class_142080d98::vf1 @ 0x14180a020
 * name: class_142080d98::vf1 (vtable); C name class_142080d98__vf1
 * 153 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180a03c sub_1418c7260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080d98 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142080d98 vtable_142080d98 [code]
 * interface:
 *   signature: i64@rax class_142080d98__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080d98; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xa_16, f0x38_64, f0x40_64 */

struct s_14180a020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a020_32) == 137, "");

struct s_14180a020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a020_33) == 137, "");

// 0x14180a020 class_142080d98__vf1 (153 bytes)
// likely: the result (heuristic)
uint64_t class_142080d98__vf1(struct class_142080d98 *this)
{
    uint8_t v1;
    void *v2, *v4;
    struct s_14180a020_32 *v3;

    v1 = this->f0x8_16;
    if (((this->f0xa_8 >> 4) & 1) != 0) {
        sub_1418c7260(this);
        this->f0xa_16 = this->f0xa_16 & 0xffef;
    }
    this->f0x8_16 = 0;
    if ((v1 & 0x13) != 19) {
        return 0;
    }
    v2 = (void *)this->f0x38_64;
    v3 = *(ptr_u *)(v2 == NULL ? 72 : (uint64_t)v2 + 64);
    if ((v3->f0x88_8 & 0x40) == 0) {
        v4 = (void *)this->f0x40_64;
        v3 = *(ptr_u *)(v4 == NULL ? 72 : (uint64_t)v4 + 64);
        if ((v3->f0x88_8 & 0x40) == 0) {
            this->f0xa_16 = this->f0xa_16 & 0xfffd;
            return 0xfffd;
        }
    }
    this->f0xa_16 = this->f0xa_16 | 2;
    return (uint64_t)v3;
}
