/* class_141c95e20::vf101 @ 0x14076fa90
 * name: class_141c95e20::vf101 (vtable); C name class_141c95e20__vf101
 * 723 bytes, 23 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076fb34 sub_140324c10
 *   0x14076fb9f sub_1402d7bd0
 *   0x14076fbc2 sub_140324c10
 *   0x14076fcb1 sub_14037fd20
 *   0x14076fd03 (indirect)
 *   0x14076fd20 sub_140324820
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 101, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 101 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x268_64, f0x270_32 */

struct s_14076fa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fa90_32) == 208, "");

struct s_14076fa90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fa90_33) == 48, "");

// 0x14076fa90 class_141c95e20__vf101 (723 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf101(struct class_141c95e20 *this, void *a2)
{
    uint64_t v1, v3, v6, v7, v12, v13, v16, v18, v20, v21, v22, v23, v25;
    int32_t v2, v4;
    struct s_14076fa90_32 *v5;
    void *v8, *v11, *v24;
    uint8_t v9;
    uint32_t v10, v14, v15, v17;
    struct s_14076fa90_33 *v19;
    uint8_t local_58[8];

    if ((int32_t)this->f0x270_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_14076fa90_32 *)this->f0x258_64;
        v6 = ((uint64_t)*(uint16_u *)(v1 + this->f0x268_64) << 6) + v5->f0x68_64;
        v7 = (int64_t)*(int32_u *)(v6 + 20) * 96 + v5->f0xc8_64;
        *(uint64_u *)local_58 = 0;
        v8 = (void *)(v6 + 54);
        v9 = *(uint8_t *)v8;
        if (v9 == 0) {
            v10 = 0;
            v11 = NULL;
        } else {
            *(uint32_u *)&local_58[4] = v9;
            v11 = (void *)sub_140324c10(0, (uint32_t)((uint64_t)v9 * 3) << 4, 8) /* likely */;
            v10 = v9;
        }
        if (*(uint8_t *)v8 == 0) {
            v12 = 0;
        } else {
            v13 = 0;
            v14 = 1;
            v15 = 1;
            for (;;) {
                v16 = *(uint64_u *)(this->f0x258_64 + 128) + (int64_t)(int32_t)(*(uint32_u *)(v6 + 16) + (uint32_t)v13) * 24;
                *(uint32_u *)local_58 = v14;
                v17 = v13 + 1;
                if ((int32_t)v17 > (int32_t)v10) {
                    v18 = sub_1402d7bd0(v17, v10, 48);
                    *(uint32_u *)&local_58[4] = v18;
                    if (v11 != NULL || (int32_t)v18 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v18 * 3) << 4, 8) /* likely */;
                    }
                    v10 = v18;
                }
                v19 = v11 + (int64_t)(int32_t)v13 * 48;
                if (v19 != NULL) {
                    *(uint128_u *)v19 = 0;
                    *(uint128_u *)((void *)v19 + 16) = 0;
                    *(uint128_u *)&v19->f0x20_32 = 0;
                }
                v20 = *(uint64_u *)(this->f0x258_64 + 176) + (int64_t)*(int32_u *)v16 * 12;
                v19->f0x0_64 = *(uint64_u *)v20;
                v19->f0x8_32 = *(uint32_u *)(v20 + 8);
                v21 = *(uint64_u *)(this->f0x258_64 + 152) + (int64_t)*(int32_u *)(v7 + 20) * 12;
                v19->f0xc_64 = *(uint64_u *)v21;
                v19->f0x14_32 = *(uint32_u *)(v21 + 8);
                v22 = *(uint64_u *)(this->f0x258_64 + 152) + (int64_t)*(int32_u *)(v7 + 24) * 12;
                v19->f0x18_64 = *(uint64_u *)v22;
                v19->f0x20_32 = *(uint32_u *)(v22 + 8);
                v23 = *(uint64_u *)(this->f0x258_64 + 152) + (int64_t)*(int32_u *)(v7 + 16) * 12;
                v19->f0x24_64 = *(uint64_u *)v23;
                v19->f0x2c_32 = *(uint32_u *)(v23 + 8);
                sub_14037fd20((void *)v19 + 12, (void *)v19 + 24, (void *)v19 + 36);
                v15 = v15 + 1;
                if ((int32_t)v17 < *(uint8_t *)v8) {
                    v13 = v17;
                    v14 = v15;
                } else {
                    break;
                }
            }
            v12 = v14;
            v2 = v4;
        }
        if ((int32_t)v12 >= 3) {
            v24 = v11 + 96;
            v25 = (uint32_t)(v12 - 2);
            do {
                VCALL(a2, 0)(a2, v11, v24 - 48, v24) /* likely */;
                v24 = v24 + 48;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        *(uint64_u *)local_58 = 0;
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v3 + 2;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)this->f0x270_32);
    return;
}
