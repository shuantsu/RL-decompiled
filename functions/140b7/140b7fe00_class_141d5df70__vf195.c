/* class_141d5df70::vf195 @ 0x140b7fe00
 * name: class_141d5df70::vf195 (vtable); C name class_141d5df70__vf195
 * 394 bytes, 25 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7fe60 sub_1404633b0
 *   0x140b7fea1 memmove (import)
 *   0x140b7feb5 sub_1402d7bd0
 *   0x140b7fedb sub_140324c10
 *   0x140b7ff32 sub_1402d7bd0
 *   0x140b7ff53 sub_140324c10
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 195, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 195 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf195(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x8c_32, f0x2c0_64, f0x2c8_32 */

struct s_140b7fe00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b7fe00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7fe00_32) == 88, "");

struct s_140b7fe00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b7fe00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7fe00_33) == 136, "");

// 0x140b7fe00 class_141d5df70__vf195 (394 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf195(struct class_141d5df70 *this)
{
    int32_t v1, v2, v4, v9, v13, v15, v16, v17, v18, v22;
    uint64_t v3, v5, v7, v10, v11, v12, v14, v19, v20, v21;
    struct s_140b7fe00_32 *v6;
    struct s_140b7fe00_33 *v8;

    v1 = this->f0x88_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 << 3;
        v4 = v2;
        v5 = (int64_t)v1 << 3;
        do {
            v6 = *(ptr_u *)(v3 + this->f0x80_64);
            if (v6 == NULL) goto continue_b14;
            v7 = sub_1404633b0();
            if (v7 != 0) {
                v8 = (struct s_140b7fe00_33 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b14;
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_140b7fe00_33 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b14;
                }
            }
            v9 = ~v4 + this->f0x88_32;
            if (v9 != 0) {
                v10 = this->f0x80_64;
                memmove(v3 + v10, v5 + v10, (int64_t)v9 << 3) /* likely */;
            }
            this->f0x88_32 = this->f0x88_32 - 1;
            v11 = sub_1402d7bd0(this->f0x88_32, this->f0x8c_32, 8);
            if ((uint32_t)v11 == this->f0x8c_32) goto continue_b14;
            this->f0x8c_32 = v11;
            v12 = this->f0x80_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0x80_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        continue_b14:
            v13 = v4 - 1;
            v3 = v3 - 8;
            v4 = v13;
            v5 = v5 - 8;
        } while (v4 > -1);
    }
    if ((int32_t)this->f0x2c8_32 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = this->f0x88_32;
        v17 = this->f0x8c_32;
        v18 = v16 + 1;
        v19 = *(uint64_u *)(v14 + this->f0x2c0_64);
        this->f0x88_32 = v18;
        if (v18 <= v17) goto continue_b22;
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
        this->f0x8c_32 = v20;
        v21 = this->f0x80_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            this->f0x80_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
        }
    continue_b22:
        v22 = v15 + 1;
        *(uint64_u *)(this->f0x80_64 + ((int64_t)v16 << 3)) = v19;
        v14 = v14 + 8;
        v15 = v22;
    } while (v15 < (int32_t)this->f0x2c8_32);
    return;
}
