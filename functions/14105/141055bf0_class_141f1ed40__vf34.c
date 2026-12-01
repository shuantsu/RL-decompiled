/* class_141f1ed40::vf34 @ 0x141055bf0
 * name: class_141f1ed40::vf34 (vtable); C name class_141f1ed40__vf34
 * 470 bytes, 30 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055d19 sub_141083290
 *   0x141055d63 sub_141055e20
 *   0x141055da7 (indirect)
 *   0x141055db8 sub_14102a700
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 34, overrides sub_14102a700) [likely]
 * vtable slots:
 *   slot 34 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: void class_141f1ed40__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x120_64 */

struct s_141055bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055bf0_1) == 32, "");

struct s_141055bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141055bf0_32 * */
    uint64_t f0x8_64; /* struct s_141055bf0_33 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055bf0_32) == 132, "");

struct s_141083290_0; /* likely: accessed elsewhere (types.h) */

struct s_141055bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055bf0_33) == 297, "");

// 0x141055bf0 class_141f1ed40__vf34 (470 bytes)
// likely: that there is no result (heuristic)
void class_141f1ed40__vf34(struct class_141f1ed40 *this, struct s_141055bf0_1 *a2)
{
    struct s_141055bf0_32 *v1;
    void *v2, *v12;
    uint64_t v3, v11, v13;
    uint128_t v4, v5, v6, v14;
    uint32_t v7, v8;
    uint8_t v9, v10;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (this->f0x68_64 == 0) {
        return;
    }
    if (a2->f0x18_64 == 0) {
        sub_14102a700(this, a2);
        return;
    }
    if (a2->f0x10_64 == 0) {
        sub_14102a700(this, a2);
        return;
    }
    v1 = (struct s_141055bf0_32 *)this->f0x120_64;
    *(ptr_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = 0;
    while (v1 != NULL) {
        v2 = (void *)a2->f0x18_64;
        v3 = v1->f0x10_64;
        v4 = *(uint128_u *)(v2 + 32);
        v5 = *(uint128_u *)(v2 + 48);
        v6 = *(uint128_u *)(v2 + 64);
        if (v3 == 0 || (uint64_t)v4 == v3) {
            v7 = v1->f0x18_32;
            if (v7 != 0) {
                if ((uint32_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v7) goto L_b21;
            }
            v8 = v1->f0x20_32;
            if (v8 == 0 || (uint32_t)v5 == v8) {
                v9 = v1->f0x28_8;
                if (v9 != 255) {
                    if ((uint8_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v9) goto L_b21;
                }
                v10 = v1->f0x30_8;
                if (v10 == 255 || (uint8_t)v6 == v10) {
                    v11 = v1->f0x38_64;
                    if (v11 != 0) {
                        if ((uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v11) goto L_b21;
                    }
                    v12 = (void *)v1->f0x78_64;
                    v13 = a2->f0x10_64;
                    if ((uint64_t)v12 != (uint64_t)v12 + ((uint64_t)v1->f0x80_32 << 3)) {
                        do {
                            sub_141083290(*(uint64_u *)v12, v2, v13);
                            v12 = v12 + 8;
                        } while ((uint64_t)v12 != v1->f0x78_64 + ((uint64_t)v1->f0x80_32 << 3));
                    }
                    v1->f0x70_32 = v1->f0x70_32 - 1;
                }
            }
        }
    L_b21:
        if (*(uint8_t *)(v1->f0x8_64 + 296) != 0 || v1->f0x70_32 != 0) {
            *(ptr_u *)&local_38[8] = v1;
            v1 = (struct s_141055bf0_32 *)v1->f0x0_64;
            *(ptr_u *)local_38 = v1;
        } else {
            *(uint128_u *)local_38 = *(uint128_u *)local_38;
            v14 = *(uint128_u *)sub_141055e20(this, local_28, local_38);
            *(uint128_u *)local_38 = v14;
            v1 = (struct s_141055bf0_32 *)(uint64_t)v14;
        }
    }
    this->vt->vf36(this, 1) /* likely */;
    sub_14102a700(this, a2);
    return;
}
