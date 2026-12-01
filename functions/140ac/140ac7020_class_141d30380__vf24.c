/* class_141d30380::vf24 @ 0x140ac7020
 * name: class_141d30380::vf24 (vtable); C name class_141d30380__vf24
 * 775 bytes, 30 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac704f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac71ba sub_1402d7bd0
 *   0x140ac71de sub_140324c10
 *   0x140ac7304 sub_140324820
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 24, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 24 of 0x141d30380 vtable_141d30380 [code]
 *   slot 24 of 0x141d30540 vtable_141d30540 [code]
 *   slot 24 of 0x141d30700 vtable_141d30700 [code]
 *   slot 24 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 24 of 0x141d39258 vtable_141d39258 [code]
 *   slot 24 of 0x141d39418 vtable_141d39418 [code]
 *   slot 24 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 24 of 0x141d39798 vtable_141d39798 [code]
 *   slot 24 of 0x141d39978 vtable_141d39978 [code]
 *   slot 24 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf24(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab7758, through class_141d2e9e0::vf24
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd572, through class_141d30380::vf24
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd96d, through class_141d308c0::vf24
 * virtual caller (likely): class_141d395d8::vf7 at 0x140ae9e55, through class_141d395d8::vf24
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea382, through class_141d39798::vf24
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x3c_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32 */

struct s_140ac7020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7020_32) == 212, "");

struct s_140ac7020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7020_33) == 128, "");

struct s_140ac7020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7020_34) == 208, "");

// 0x140ac7020 class_141d30380__vf24 (775 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf24(struct class_141d30380 *this, float a2)
{
    struct s_140ac7020_32 *v1;
    struct s_140ac7020_34 *v2;
    int32_t v3, v9, v20, v25, v28, v31, v38;
    uint32_t v4, v7, v10, v11, v12, v13, v14, v15, v16, v18, v22, v24;
    void *v5, *v19, *v21, *v30, *v33, *v36, *v37;
    int64_t v6;
    uint64_t v8, v17, v23, v26, v27, v29, v32, v34, v35;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ac7020_32 *)this->f0x20_64;
    v2 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    local_58 = 0;
    local_4c = 0;
    v3 = v1->f0xd0_32;
    if (v3 < 1) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = 0;
        v4 = 0;
        v7 = 0;
        v5 = NULL;
        do {
            v8 = *(uint64_u *)(v2->f0xc8_64 + (v6 << 3));
            if (v8 == 0) goto continue_b18;
            v9 = this->f0xb0_32;
            if (v9 == 0) goto continue_b18;
            v10 = ((uint32_t)v8 << 8) ^ (0x9e3779b9 - (uint32_t)v8);
            v11 = -(uint32_t)(v10 + v8) ^ (v10 >> 13);
            v12 = ((uint32_t)v8 - v11 - v10) ^ (v11 >> 12);
            v13 = (v10 - v12 - v11) ^ (v12 << 16);
            v14 = (v11 - v13 - v12) ^ (v13 >> 5);
            v15 = (v12 - v14 - v13) ^ (v14 >> 3);
            v16 = (v15 << 10) ^ (v13 - v15 - v14);
            v17 = this->f0xa8_64;
            v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)this + 160 : 0) | v17) + ((((int32_t)(v14 - v16 - v15) ^ ((uint64_t)v16 >> 15)) & ((int64_t)v9 - 1)) << 2));
            if (v18 == -1) goto continue_b18;
            v19 = (void *)this->f0x68_64;
            v20 = v18;
            for (;;) {
                v21 = v19 + (int64_t)v20 * 24;
                if (*(uint64_u *)v21 == v8) break;
                v22 = *(uint32_u *)(v21 + 16);
                if (v22 == -1) goto continue_b18;
                v20 = v22;
            }
            v23 = v21 == NULL ? 0 : (uint64_t)v21 + 8;
            if (v23 == 0) goto continue_b18;
            v24 = *(uint32_u *)v23;
            v25 = v4 + 1;
            local_50 = v25;
            if (v25 > (int32_t)v7) {
                v26 = sub_1402d7bd0((uint32_t)v25, v7, 4);
                local_4c = v26;
                if (v5 != NULL || (int32_t)v26 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v26 << 2), 8) /* likely */;
                    local_58 = (uint64_t)v5;
                }
                v7 = v26;
            }
            *(uint32_u *)(v5 + ((int64_t)(int32_t)v4 << 2)) = v24;
            v4 = v25;
        continue_b18:
            v6 = v6 + 1;
        } while (v6 < v3);
    }
    if ((int32_t)this->f0x124_32 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = (int32_t)(*(uint16_u *)(v27 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64;
            *(uint64_u *)(v29 + 48) = *(uint64_u *)(v29 + 32);
            *(uint32_u *)(v29 + 56) = *(uint32_u *)(v29 + 40);
            *(uint64_u *)(v29 + 80) = *(uint64_u *)(v29 + 64);
            *(uint32_u *)(v29 + 88) = *(uint32_u *)(v29 + 72);
            *(uint32_u *)(v29 + 76) = *(uint32_u *)(v29 + 60);
            *(uint128_u *)(v29 + 96) = *(uint128_u *)(v29 + 112);
            v30 = (void *)(v29 + 12);
            *(float_u *)v30 = a2 * *(float_u *)(v29 + 28) + *(float_u *)v30;
            v31 = this->f0x3c_32;
            if (v31 >= 1) {
                v32 = v31 + v29;
                *(uint32_u *)(v32 + 4) = *(uint32_u *)v32;
            }
            if ((int32_t)v4 < 1) goto continue_b26;
            v33 = v5;
            v34 = v4;
            do {
                v35 = *(int32_u *)v33 + v29;
                v36 = (void *)(v35 + 12);
                *(uint64_u *)(v35 + 60) = *(uint64_u *)v36;
                v37 = (void *)(v35 + 20);
                *(uint32_u *)(v35 + 68) = *(uint32_u *)v37;
                *(uint64_u *)v36 = *(uint64_u *)v35;
                *(uint32_u *)v37 = *(uint32_u *)(v35 + 8);
                *(uint64_u *)(v35 + 48) = *(uint64_u *)(v35 + 36);
                *(uint32_u *)(v35 + 56) = *(uint32_u *)(v35 + 44);
                v33 = v33 + 4;
                v34 = v34 - 1;
            } while (v34 != 0);
        continue_b26:
            v38 = v28 + 1;
            v27 = v27 + 2;
            v28 = v38;
        } while (v28 < (int32_t)this->f0x124_32);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
