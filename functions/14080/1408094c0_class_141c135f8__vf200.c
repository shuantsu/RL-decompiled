/* class_141c135f8::vf200 @ 0x1408094c0
 * name: class_141c135f8::vf200 (vtable); C name class_141c135f8__vf200
 * 711 bytes, 54 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809566 sub_1402d7bd0
 *   0x140809587 sub_140324c10
 *   0x140809604 sub_1402d7bd0
 *   0x140809625 sub_140324c10
 *   0x1408096a5 sub_1402d7bd0
 *   0x1408096c6 sub_140324c10
 *   0x140809725 sub_1402d7bd0
 *   0x140809746 sub_140324c10
 * structure: 32 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c135f8 (slot 200, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 200 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 200 of 0x141c16648 vtable_141c16648 [code]
 *   slot 200 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 200 of 0x141c17450 vtable_141c17450 [code]
 *   slot 200 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 200 of 0x141c18250 vtable_141c18250 [code]
 *   slot 200 of 0x141c18950 vtable_141c18950 [code]
 *   slot 200 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 200 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x2b0_64, f0x2b8_32, f0x2c0_64, f0x2c8_32, f0x2d0_64, f0x2d8_32, f0x2e0_64, f0x2e8_32 */

struct s_1408094c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408094c0_1) == 16, "");

struct s_1408094c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408094c0_32) == 152, "");

// 0x1408094c0 class_141c135f8__vf200 (711 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf200(struct class_141c135f8 *this, struct s_1408094c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v10, v12, v13, v17, v18, v20, v22, v23, v27, v28, v30, v32, v33, v37, v38;
    int32_t v2, v4, v5, v6, v9, v11, v14, v15, v16, v19, v21, v24, v25, v26, v29, v31, v34, v35, v36,
        v39;
    struct s_1408094c0_32 *v3;

    if ((this->f0x268_32 & 0x2000000) == 0) {
        return;
    }
    if ((int32_t)this->f0x2b8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2b0_64);
            if ((v3->f0x94_32 | v3->f0x90_32 | v3->f0x8c_32 | v3->f0x88_32) == 0) goto continue_b13;
            if (a3 == 0) {
                if (v3->f0x80_64 != 0) goto continue_b13;
            } else if (v3->f0x80_64 == 0) goto continue_b13;
            v4 = a2->f0x8_32;
            v5 = a2->f0xc_32;
            v6 = v4 + 1;
            a2->f0x8_32 = v6;
            if (v6 > v5) {
                v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
                a2->f0xc_32 = v7;
                v8 = a2->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v4 << 3)) = (void *)v3 + 128;
        continue_b13:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)this->f0x2b8_32);
    }
    if ((int32_t)this->f0x2e8_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = this->f0x2e0_64 + v10;
            if ((*(uint32_u *)(v12 + 20) | *(uint32_u *)(v12 + 16) | *(uint32_u *)(v12 + 12) | *(uint32_u *)(v12 + 8)) == 0) goto continue_b26;
            v13 = *(uint64_u *)v12;
            if (a3 == 0) {
                if (v13 != 0) goto continue_b26;
            } else if (v13 == 0) goto continue_b26;
            v14 = a2->f0x8_32;
            v15 = a2->f0xc_32;
            v16 = v14 + 1;
            a2->f0x8_32 = v16;
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v14 << 3)) = v12;
        continue_b26:
            v19 = v11 + 1;
            v10 = v10 + 24;
            v11 = v19;
        } while (v11 < (int32_t)this->f0x2e8_32);
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    if ((int32_t)this->f0x2d8_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = this->f0x2d0_64 + v20;
            v23 = *(uint64_u *)v22;
            if (a3 == 0) {
                if (v23 != 0) goto continue_b39;
            } else if (v23 == 0) goto continue_b39;
            v24 = a2->f0x8_32;
            v25 = a2->f0xc_32;
            v26 = v24 + 1;
            a2->f0x8_32 = v26;
            if (v26 > v25) {
                v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
                a2->f0xc_32 = v27;
                v28 = a2->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v24 << 3)) = v22;
        continue_b39:
            v29 = v21 + 1;
            v20 = v20 + 24;
            v21 = v29;
        } while (v21 < (int32_t)this->f0x2d8_32);
    }
    if ((int32_t)this->f0x2c8_32 < 1) {
        return;
    }
    v30 = 0;
    v31 = 0;
    do {
        v32 = this->f0x2c0_64 + v30;
        v33 = *(uint64_u *)v32;
        if (a3 == 0) {
            if (v33 != 0) goto continue_b51;
        } else if (v33 == 0) goto continue_b51;
        v34 = a2->f0x8_32;
        v35 = a2->f0xc_32;
        v36 = v34 + 1;
        a2->f0x8_32 = v36;
        if (v36 > v35) {
            v37 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v35, 8);
            a2->f0xc_32 = v37;
            v38 = a2->f0x0_64;
            if (v38 != 0 || (int32_t)v37 >= 1) {
                a2->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v34 << 3)) = v32;
    continue_b51:
        v39 = v31 + 1;
        v30 = v30 + 24;
        v31 = v39;
    } while (v31 < (int32_t)this->f0x2c8_32);
    return;
}
