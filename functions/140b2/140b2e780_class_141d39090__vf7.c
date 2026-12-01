/* class_141d39090::vf7 @ 0x140b2e780
 * name: class_141d39090::vf7 (vtable); C name class_141d39090__vf7
 * 246 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e7fc (indirect)
 *   0x140b2e850 sub_140b12730
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d39090 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141d39090 vtable_141d39090 [code]
 *   slot 7 of 0x141d39128 vtable_141d39128 [code]
 *   slot 7 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: void class_141d39090__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_64, f0xa8_32, f0xb8_64, f0xc0_64, f0xc8_32 */

struct s_140b12730_1; /* likely: accessed elsewhere (types.h) */

struct s_140b2e780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[83];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e780_32) == 200, "");

struct s_140b2e780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140b2e780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e780_33) == 1912, "");

struct s_140b2e780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[286];
    uint8_t f0x11e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e780_34) == 287, "");

// 0x140b2e780 class_141d39090__vf7 (246 bytes)
// likely: that there is no result (heuristic)
void class_141d39090__vf7(struct class_141d39090 *this, uint64_t a2, struct s_140b12730_1 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_140b2e780_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_140b2e780_33 *v5;
    struct s_140b2e780_34 *v6;

    v1 = a5;
    if ((this->f0x8_8 & 2) == 0) {
        return;
    }
    if ((int32_t)this->f0xc8_32 >= v1) {
        return;
    }
    v2 = (struct s_140b2e780_32 *)this->f0xb8_64;
    this->f0x10_64 = a2;
    *(uint8_t *)(this->f0xc0_64 + 632) = v2->f0x70_8;
    *(uint8_t *)(this->f0xc0_64 + 633) = 0;
    v3 = ((this->f0xa8_32 & 1) << 4) + 76;
    if ((uint32_t)this->vt->vf16(this) /* likely */ != 0) {
        v4 = 1;
    } else {
        v5 = *(ptr_u *)&g_1424fb810;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_140b2e780_34 *)v5->f0x770_64;
            if (v6 == NULL) {
                v4 = 0;
            } else if (v6->f0x11e_8 == 0) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
    }
    sub_140b12730(this, a3, a4, v4, *(uint32_u *)(this->f0xb8_64 + 196), v3);
    this->f0xc8_32 = v1;
    return;
}
