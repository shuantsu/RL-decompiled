/* class_141d39b60::vf4 @ 0x140adc870
 * name: class_141d39b60::vf4 (vtable); C name class_141d39b60__vf4
 * 326 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc885 class_141d30380::vf4
 *   0x140adc898 sub_140afae90
 *   0x140adc8b5 (indirect)
 *   0x140adc8c0 sub_140afae90
 *   0x140adc916 sub_140324c10
 *   0x140adc926 sub_14037bae0
 *   0x140adc950 sub_140324c10
 *   0x140adc960 sub_14037bae0
 *   0x140adc98a sub_140324c10
 *   0x140adc99a sub_14037bae0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d39b60 (slot 4, overrides class_141d39798::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 * virtual caller (likely): class_141d53110::vf107 at 0x140b47c6a, through class_141d39b60::vf4
 */
struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1c8_32, f0x1d0_64, f0x1d8_32, f0x1dc_32, f0x1f0_64, f0x1f8_32, f0x1fc_32, f0x200_64, f0x208_32, f0x20c_32, f0x218_64, f0x350_32 */

struct s_140adc870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140adc870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc870_32) == 112, "");

struct s_140adc870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc870_33) == 120, "");

struct s_140adc870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140adc870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc870_34) == 136, "");

struct s_140adc870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc870_35) == 128, "");

// 0x140adc870 class_141d39b60__vf4 (326 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf4(struct class_141d39b60 *this, struct s_140afae90_0 *a2, uint64_t a3)
{
    void *v1;
    struct s_140adc870_35 *v2;
    uint32_t v3, v4, v5, v6;

    class_141d30380__vf4((struct class_141d30380 *)this, a2, a3);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(sub_140afae90(a2, 0) + 104) + 112);
        if (v1 != NULL) {
            VCALL(v1, 102)(v1, 3, 0) /* likely */;
        }
    }
    v2 = *(ptr_u *)(sub_140afae90(a2, 0) + 128);
    v3 = this->f0x1c8_32;
    this->f0x218_64 = (uint64_t)v2;
    this->f0x350_32 = 0;
    v4 = (v3 ^ v2->f0x7c_32) & 1;
    this->f0x1d8_32 = 0;
    this->f0x1c8_32 = v4 ^ v3;
    if (this->f0x1dc_32 != 1) {
        this->f0x1dc_32 = 1;
        this->f0x1d0_64 = sub_140324c10(this->f0x1d0_64, 4, 8) /* likely */;
    }
    sub_14037bae0((void *)this + 464, 1);
    v5 = this->f0x1fc_32;
    this->f0x1f8_32 = 0;
    if (v5 != 1) {
        this->f0x1fc_32 = 1;
        this->f0x1f0_64 = sub_140324c10(this->f0x1f0_64, 4, 8) /* likely */;
    }
    sub_14037bae0((void *)this + 496, 1);
    v6 = this->f0x20c_32;
    this->f0x208_32 = 0;
    if (v6 != 1) {
        this->f0x20c_32 = 1;
        this->f0x200_64 = sub_140324c10(this->f0x200_64, 4, 8) /* likely */;
    }
    sub_14037bae0((void *)this + 512, 1);
    this->f0x1b0_64 = 0;
    return;
}
