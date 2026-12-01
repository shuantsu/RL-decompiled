/* class_1420922e0::vf10 @ 0x141867ea0
 * name: class_1420922e0::vf10 (vtable); C name class_1420922e0__vf10
 * 562 bytes, 34 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141867ff2 (indirect)
 *   0x141867ffe (indirect)
 * structure: 14 ifs, 1 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x1420922e0 vtable_1420922e0 [code]
 * interface:
 *   signature: void class_1420922e0__vf10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142091e00::vf1 at 0x141865d25, through class_142091e00::vf10 (vf10_DumpTempAllocsToFile)
 */
struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x94_32, f0xa8_64 */

struct s_141867ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141867ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ea0_32) == 1224, "");

struct s_141867ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[44];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[44];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[188];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[68];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[44];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[44];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[44];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[44];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[44];
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[44];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[44];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ea0_33) == 1036, "");

struct s_141867ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ea0_34) == 16, "");

struct s_141867ea0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ea0_35) == 425, "");

// 0x141867ea0 class_1420922e0__vf10 (562 bytes)
// likely: that there is no result (heuristic)
void class_1420922e0__vf10(struct class_1420922e0 *this)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    void *v5, *v6, *v7, *v17;
    struct s_141867ea0_34 *v8, *v22;
    struct s_141867ea0_35 *v9;

    v1 = this->f0x94_32;
    if (v1 < 2) {
        if (v1 < 4) {
            if (v1 >= 11) {
                v2 = *(uint64_u *)(this->f0xa8_64 + 1216) + 384;
                *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
            }
        } else {
            v3 = *(uint64_u *)(this->f0xa8_64 + 1216) + 336;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        }
    } else {
        v4 = *(uint64_u *)(this->f0xa8_64 + 1216) + 288;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    }
    v5 = (void *)this->f0x58_64;
    v6 = (void *)this->f0x60_64;
    if (v5 == v6) {
        return;
    }
    v7 = v5;
    for (;;) {
        v8 = *(ptr_u *)v5;
        v5 = v7 + 8;
        if (v8->f0xc_32 == 0) break;
        if (v5 == v6) {
            return;
        }
        v7 = v5;
    }
    v9 = (struct s_141867ea0_35 *)(v8 == NULL ? 0 : (uint64_t)v8 - 8);
    if (v9 == NULL) {
        return;
    }
    for (;;) {
        v10 = v9->f0x198_32;
        if (v10 <= 7) {
            switch ((int64_t)(int32_t)v10) {
            case 0:
                v11 = *(uint64_u *)(this->f0xa8_64 + 1216) + 984;
                *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
                break;
            case 1:
                v12 = *(uint64_u *)(this->f0xa8_64 + 1216) + 696;
                *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                break;
            case 2:
                v13 = *(uint64_u *)(this->f0xa8_64 + 1216) + 648;
                *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
                break;
            case 3:
                v14 = *(uint64_u *)(this->f0xa8_64 + 1216) + 744;
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                break;
            case 4:
                v15 = *(uint64_u *)(this->f0xa8_64 + 1216) + 888;
                *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                break;
            case 5:
                v16 = *(uint64_u *)(this->f0xa8_64 + 1216) + 792;
                *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                v17 = (void *)VCALL(v9, 81)(v9) /* likely */;
                if ((uint8_t)VCALL(v17, 10)(v17) /* likely */ == 0) {
                    v18 = *(uint64_u *)(this->f0xa8_64 + 1216) + 840;
                    *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                }
                break;
            case 6:
                v19 = *(uint64_u *)(this->f0xa8_64 + 1216) + 1032;
                *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
                break;
            case 7:
                v20 = *(uint64_u *)(this->f0xa8_64 + 1216) + 936;
                *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
                break;
            default:
                __unreachable();
            }
        }
        if ((v9->f0x1a8_8 & 7) != 0) {
            v21 = *(uint64_u *)(this->f0xa8_64 + 1216) + 576;
            *(uint32_u *)v21 = *(uint32_u *)v21 - 1;
        }
        if (v5 == v6) {
            return;
        }
        for (;;) {
            v22 = *(ptr_u *)v5;
            v5 = v5 + 8;
            if (v22->f0xc_32 == 0) goto continue_1418680aa;
            if (v5 == v6) break;
        }
        return;
    continue_1418680aa:
        v9 = (struct s_141867ea0_35 *)(v22 == NULL ? 0 : (uint64_t)v22 - 8);
        if (v9 == NULL) {
            return;
        }
    }
}
