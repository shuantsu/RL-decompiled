/* class_142081468::vf1 @ 0x141812ed0
 * name: class_142081468::vf1 (vtable); C name class_142081468__vf1
 * 206 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141812f2a sub_141814170
 *   0x141812f7e sub_1418c9f90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142081468 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142081468 vtable_142081468 [code]
 * interface:
 *   signature: void class_142081468__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142081468::vf0 at 0x141812e9f, through class_142081468::vf1
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8 */

struct s_141812ed0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812ed0_2) == 24, "");

struct s_1418c9f90_0; /* likely: accessed elsewhere (types.h) */

// 0x141812ed0 class_142081468__vf1 (206 bytes)
// likely: that there is no result (heuristic)
void class_142081468__vf1(struct class_142081468 *this, void *a2, struct s_141812ed0_2 *a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = this->f0x10_64;
    if (this->f0x18_64 <= v1) {
        v2 = (((int64_t)(v1 - this->f0x8_64) / 56) << 1) + 2;
        sub_141814170((void *)this + 8, v2);
    }
    this->f0x10_64 = this->f0x10_64 + 56;
    v3 = (void *)this->f0x10_64;
    *(uint32_u *)(v3 - 56) = a3->f0x0_32;
    *(uint32_u *)(v3 - 52) = a3->f0x4_32;
    *(uint32_u *)(v3 - 48) = a3->f0x8_32;
    *(uint32_u *)(v3 - 44) = a3->f0xc_32;
    *(uint32_u *)(v3 - 40) = a3->f0x10_32;
    *(uint32_u *)(v3 - 36) = a3->f0x14_32;
    *(uint64_u *)(v3 - 24) = 0;
    *(uint32_u *)(v3 - 8) = 0;
    *(ptr_u *)(v3 - 32) = a2;
    *(uint64_u *)(v3 - 16) = a4;
    if (this->f0x28_8 != 0) {
        sub_1418c9f90(this->f0x20_64, a2, a3, a4);
    }
    return;
}
