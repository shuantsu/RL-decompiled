/* sub_140648510 @ 0x140648510
 * 635 bytes, 36 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064853b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406485dd memcpy (import)
 *   0x1406485fa sub_1402d7bd0
 *   0x140648629 sub_140324c10
 *   0x1406486b2 sub_1405998b0
 *   0x1406486d3 class_14200cf98::vf17
 *   0x14064870a sub_140594270
 *   0x140648753 sub_140648790
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * class: class_141c4b858 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: ? sub_140648510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140648790_2; /* likely: accessed elsewhere (types.h) */

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32, f0x110_32 */

struct s_140648510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140648510_34 * */
    uint8_t _pad_0x120[260];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648510_32) == 556, "");

struct s_140648510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648510_33) == 620, "");

struct s_140648510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648510_34) == 64, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_140648510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648510_35) == 517, "");

struct s_140648510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[140];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648510_36) == 244, "");

// 0x140648510 sub_140648510 (635 bytes)
uint64_t sub_140648510(struct class_141c4b858 *this, struct s_140648790_2 *a2, uint32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v5, v22, v23, v27;
    uint64_t v4, v12, v15, v24, v25;
    void *v6, *v7, *v13;
    struct s_140648510_32 *v8;
    double v9, v10;
    uint32_t v11, v17, v18, v20, v21;
    struct class_14200cf98 *v14;
    struct s_140648510_35 *v16;
    struct s_140648510_36 *v19;
    struct s_140648510_33 *v26;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (a3 == 0) {
        this->f0x110_32 = a3;
    }
    v1 = (int32_t)((a3 + 1) * this->f0x108_32) / a4;
    v2 = this->f0x110_32;
    if (v2 >= v1) {
        v3 = v1;
        this->f0x110_32 = v3;
        return AK__TempAlloc__DumpTempAllocsToFile();
    }
    v4 = (int64_t)v2 * 160;
    v5 = v2;
    v3 = v1;
    do {
        v6 = (void *)this->f0x100_64;
        v7 = v6 + v4;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            *(uint32_u *)(v7 + 12) = v8->f0x228_32;
            *(uint32_u *)(v7 + 16) = v8->f0x224_32;
            *(uint32_u *)(v7 + 32) = *(uint32_u *)(v7 + 8);
            *(uint32_u *)(v7 + 28) = 1;
            v9 = *(double_u *)&g_1423d18b8;
            v10 = *(double_u *)(v8->f0x118_64 + 56);
            if (!(v9 > v10)) {
                v11 = 0;
            } else {
                v11 = v_fconvert64to32x2((uint128_t)as_u64(v9 - v10));
            }
            *(uint32_u *)(v7 + 116) = v11;
            *(uint32_u *)(v7 + 120) = 0x461c4000;
            v12 = sub_1405998b0(v8);
            if ((uint32_t)v12 != 0 || *(int32_u *)(v7 + 96) > (int32_t)v12) {
                v12 = 1;
            }
            v13 = v7 + 152;
            *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
            v14 = *(ptr_u *)v7;
            *(uint32_u *)v13 = *(uint32_u *)v13 | (uint32_t)v12;
            v15 = class_14200cf98__vf17(v14);
            v16 = *(ptr_u *)v7;
            *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffb;
            *(uint32_u *)(v7 + 104) = v15;
            if (v16 == NULL) {
                v17 = 0;
            } else if ((v16->f0x204_8 & 2) == 0) {
                v17 = 0;
            } else if ((v16->f0x60_32 & 0x100) != 0) {
                v17 = 0;
            } else if ((int32_t)v16->f0x158_32 <= *(int32_u *)&g_1422c207c) {
                v17 = 0;
            } else if ((uint32_t)sub_140594270(v16) == 0) {
                v17 = 0;
            } else {
                v17 = 2;
            }
            v18 = (*(uint32_u *)v13 & 0xfffffffd) | v17;
            v19 = *(ptr_u *)v7;
            *(uint32_u *)v13 = v18;
            if ((v19->f0x60_32 & 0x20000) == 0) {
                v20 = 0;
            } else {
                v20 = v19->f0xf0_32;
            }
            *(uint32_u *)(v7 + 112) = v20;
            if (((uint8_t)v18 & 2) != 0) {
                sub_140648790(this, v7, a2);
            }
        } else {
            v21 = this->f0x108_32;
            v22 = v21 - v5 - 1;
            v23 = v22 > 0 ? 1 : v22;
            if (v23 != 0) {
                memcpy(v7, v6 + (int64_t)(int32_t)(v21 - v23) * 160, (int64_t)v23 * 160, v6) /* likely */;
            }
            this->f0x108_32 = this->f0x108_32 - 1;
            v24 = sub_1402d7bd0(this->f0x108_32, this->f0x10c_32, 160);
            if ((uint32_t)v24 != this->f0x10c_32) {
                this->f0x10c_32 = v24;
                v25 = this->f0x100_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    this->f0x100_64 = sub_140324c10(v25, (uint32_t)(v24 * 5) << 5, 8) /* likely */;
                }
            }
            if ((uint32_t)v5 != this->f0x108_32) {
                v26 = *(ptr_u *)(v4 + this->f0x100_64);
                if (v26 != NULL) {
                    v26->f0x268_32 = v5;
                }
            }
            v5 = v5 - 1;
            v4 = v4 - 160;
            v3 = v3 - 1;
        }
        v27 = v5 + 1;
        v4 = v4 + 160;
        v5 = v27;
    } while (v5 < v3);
    this->f0x110_32 = v3;
    return AK__TempAlloc__DumpTempAllocsToFile();
}
