/* class_142054740::vf1 @ 0x1416484d0
 * name: class_142054740::vf1 (vtable); C name class_142054740__vf1
 * 118 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648517 sub_14135f680
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: void class_142054740__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416484d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416484d0_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416484d0_1) == 28, "");

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1416484d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416484d0_2) == 36, "");

// 0x1416484d0 class_142054740__vf1 (118 bytes)
// likely: that there is no result (heuristic)
void class_142054740__vf1(struct class_142054740 *this, struct s_1416484d0_1 *a2, struct s_1416484d0_2 *a3)
{
    uint32_t v1;
    struct s_1416484d0_2 *v2;

    v1 = a2->f0x18_32 & 0x8f;
    if (v1 == 6) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    } else if (v1 == 7) {
        sub_14135f680((void *)a3 - 24);
    } else if (v1 >= 8) {
        if (v1 < 11) {
            a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
        } else if (v1 == 11) {
            v2 = (struct s_1416484d0_2 *)((uint64_t)a3 & 0xfffffffffffffffd);
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    a2->f0x0_64 = this->f0x10_64;
    a2->f0x8_64 = (uint64_t)&this->f0x10_64;
    *(ptr_u *)(this->f0x10_64 + 8) = a2;
    this->f0x10_64 = (uint64_t)a2;
    return;
}
