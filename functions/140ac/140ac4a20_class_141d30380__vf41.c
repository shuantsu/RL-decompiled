/* class_141d30380::vf41 @ 0x140ac4a20
 * name: class_141d30380::vf41 (vtable); C name class_141d30380__vf41
 * 76 bytes, 10 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 41, introduced; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 41 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 41 of 0x141d30380 vtable_141d30380 [code]
 *   slot 41 of 0x141d30540 vtable_141d30540 [code]
 *   slot 41 of 0x141d30700 vtable_141d30700 [code]
 *   slot 41 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 41 of 0x141d39258 vtable_141d39258 [code]
 *   slot 41 of 0x141d39418 vtable_141d39418 [code]
 *   slot 41 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 41 of 0x141d39798 vtable_141d39798 [code]
 *   slot 41 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i32@rax class_141d30380__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf42 at 0x140aae5fb, through class_141d2e9e0::vf41
 * virtual caller (likely): class_141d308c0::vf42 at 0x140abd67b, through class_141d308c0::vf41
 * virtual caller (likely): class_141d30540::vf42 at 0x140abd77b, through class_141d30540::vf41
 * virtual caller (likely): class_141d30700::vf42 at 0x140abd90b, through class_141d30700::vf41
 * virtual caller (likely): class_141d39b60::vf42 at 0x140ad9910, through class_141d39b60::vf41
 * virtual caller (likely): class_141d395d8::vf42 at 0x140ad9e20, through class_141d395d8::vf41
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x124_32 */

struct s_140ac4a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140ac4a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a20_1) == 112, "");

struct s_140ac4a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a20_32) == 109, "");

struct s_140ac4a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[124];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a20_33) == 260, "");

// 0x140ac4a20 class_141d30380__vf41 (76 bytes)
// likely: the result (heuristic)
int32_t class_141d30380__vf41(struct class_141d30380 *this, struct s_140ac4a20_1 *a2)
{
    struct s_140ac4a20_32 *v1;
    struct s_140ac4a20_33 *v2;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    v1 = (struct s_140ac4a20_32 *)this->f0x8_64;
    if ((v1 != NULL && v1->f0x6c_8 == 3) || a2 == NULL || (a2->f0x64_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_140ac4a20_33 *)a2->f0x68_64;
    if (((v2->f0x80_32 & 0x10000) == 0 || v2->f0x100_32 != 0) && this->f0x10_64 != 0) {
        return 1;
    }
    return 0;
}
