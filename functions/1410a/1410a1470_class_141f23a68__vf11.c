/* class_141f23a68::vf11 @ 0x1410a1470
 * name: class_141f23a68::vf11 (vtable); C name class_141f23a68__vf11
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a14ad sub_14108d8d0
 * tail calls:
 *   class_141f21b98::vf11
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 11, overrides class_141f21b98::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: ? class_141f23a68__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0xa0_64 */

struct s_1410a1470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a1470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1470_32) == 16, "");

struct s_1410a1470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1470_33) == 120, "");

// 0x1410a1470 class_141f23a68__vf11 (79 bytes)
uint64_t class_141f23a68__vf11(struct class_141f23a68 *this)
{
    struct s_1410a1470_32 *v1;
    uint32_t local_18;
    uint64_t local_14;

    if ((this->f0x62_8 & 0xf) == 0) {
        *(uint64_u *)(*(uint64_u *)(this->f0xa0_64 + 8) + 112) = 0;
        v1 = (struct s_1410a1470_32 *)this->f0xa0_64;
        local_18 = 0;
        local_14 = 4;
        sub_14108d8d0(v1->f0x8_64, &local_18);
    }
    return class_141f21b98__vf11((struct class_141f21b98 *)this);
}
