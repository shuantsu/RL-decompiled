/* class_141eabcf0::vf212 @ 0x140f2c520
 * name: class_141eabcf0::vf212 (vtable); C name class_141eabcf0__vf212
 * 378 bytes, 25 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2c61f sub_140f46f90
 *   0x140f2c682 sub_140f46f90
 *   0x140f2c68a sub_140edb910
 * tail calls:
 *   sub_140edb910
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eabcf0 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141eabcf0 vtable_141eabcf0 [code]
 * interface:
 *   signature: void class_141eabcf0__vf212(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eabcf0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x2f8_32 */

struct s_140f2c520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[7];
    union { uint32_t f0x6a8_32; float f0x6a8_f32; };
    uint8_t _pad_0x6ac[340];
    uint64_t f0x800_64; /* struct s_140f2c520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c520_32) == 2056, "");

struct s_140f2c520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c520_33) == 172, "");

struct s_140f2c520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c520_34) == 353, "");

struct s_140f2c520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c520_35) == 353, "");

struct s_140f2c520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c520_36) == 384, "");

// 0x140f2c520 class_141eabcf0__vf212 (378 bytes)
// likely: that there is no result (heuristic)
void class_141eabcf0__vf212(struct class_141eabcf0 *this)
{
    struct s_140f2c520_32 *v1;
    uint32_t v2, v10, v12;
    struct s_140f2c520_33 *v3;
    uint64_t v4, v7, v8;
    int32_t v5, v9, v14;
    void *v6;
    uint8_t v11;
    struct s_140f2c520_36 *v13;

    v1 = (struct s_140f2c520_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x2f8_32;
    if (((uint8_t)v2 & 1) != 0) {
        return;
    }
    v3 = (struct s_140f2c520_33 *)v1->f0x800_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0xa8_32;
        if (v5 < 1) {
            v4 = 0;
        } else {
            v6 = (void *)v3->f0xa0_64;
            v4 = 0;
            v7 = v5;
            do {
                v4 = (*(uint8_t *)(*(uint64_u *)v6 + 352) & 2) == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 1);
                v6 = v6 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    }
    if ((int32_t)v4 >= 1) {
        if ((int32_t)v3->f0xa8_32 < 1) {
            sub_140edb910(this);
            return;
        }
        v8 = 0;
        v9 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v1->f0x800_64 + 160) + v8) + 352) & 2) == 0) goto continue_b17;
            v10 = this->f0x2f8_32;
            if (((uint8_t)v10 & 1) == 0) {
                v11 = v10;
            } else {
                v12 = v10 & 0xfffffffe;
                this->f0x2f8_32 = v12;
                v11 = v12;
            }
            v13 = *(ptr_u *)(v8 + *(uint64_u *)(v1->f0x800_64 + 160));
            if ((v11 & 2) == 0) {
                if (!(v13->f0x17c_f32 > 0.0f)) goto continue_b17;
            } else if (!(0.0f > v13->f0x17c_f32)) goto continue_b17;
            sub_140f46f90(this);
        continue_b17:
            v1 = (struct s_140f2c520_32 *)this->f0x288_64;
            v14 = v9 + 1;
            v8 = v8 + 8;
            v9 = v14;
        } while (v9 < *(int32_u *)(v1->f0x800_64 + 168));
        sub_140edb910(this); return;
    }
    if ((v1->f0x6a0_8 & 1) != 0) {
        if (((v2 >> 1) & 1) == (0.0f > v1->f0x6a8_f32)) {
            sub_140f46f90(this);
        }
    }
    sub_140edb910(this);
    return;
}
