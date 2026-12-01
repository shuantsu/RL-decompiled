/* class_141ce1db8::vf4 @ 0x1408ff390
 * name: class_141ce1db8::vf4 (vtable); C name class_141ce1db8__vf4
 * 760 bytes, 34 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ff3d5 (indirect)
 *   0x1408ff400 sub_140477ea0
 *   0x1408ff413 sub_14084ac90
 *   0x1408ff471 sub_1408ed570
 *   0x1408ff586 (indirect)
 *   0x1408ff5fb sub_1408ff980
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 4 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x118_64, f0x120_32 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

struct s_1408ff390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff390_32) == 312, "");

struct s_1408ed570_3; /* likely: accessed elsewhere (types.h) */

struct s_1408ff390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff390_33) == 12, "");

struct s_1408ff390_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff390_34) == 24, "");

struct s_1408ff390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1408ff390_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff390_35) == 256, "");

struct s_1408ff390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff390_36) == 16, "");

// 0x1408ff390 class_141ce1db8__vf4 (760 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf4(struct class_141ce1db8 *this, uint64_t a2, struct s_140477ea0_1 *a3, uint32_t a4)
{
    struct class_141ce4200 *v1, *v8;
    uint64_t v2, v4, v7, v9, v10, v16, v20, v22, v23, v27, v28, v29, v30, v34;
    struct s_1408ff390_32 *v3;
    struct s_1408ed570_3 *v5;
    int32_t v6, v12, v13, v17, v19, v24, v32, v35, v36;
    struct s_1408ff390_33 *v11;
    struct s_1408ff390_34 *v14;
    uint32_t v15;
    bool v18;
    void *v21, *v26;
    struct class_141ce4200 *v25;
    struct s_1408ff390_35 *v31;
    struct s_1408ff390_36 *v33;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct class_141ce4200 *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->vt->vf13__purecall(v1) /* likely */;
    v3 = (struct s_1408ff390_32 *)this->f0xf0_64;
    v4 = (int32_t)v2;
    local_a8 = v2;
    v5 = *(ptr_u *)(v3->f0x130_64 + (v4 << 3));
    local_98 = (uint64_t)v5;
    if ((uint8_t)sub_140477ea0(this, a3) != a4) {
        return;
    }
    v6 = (uint32_t)sub_14084ac90(a3);
    if (v6 != 0 || (int32_t)this->f0x120_32 <= v6) {
        return;
    }
    v7 = this->f0xf0_64 + 416;
    v8 = (struct class_141ce4200 *)this->f0xf8_64;
    v9 = v4 << 5;
    v10 = this->f0x118_64 + v9;
    local_a0 = v9;
    sub_1408ed570(&local_88, (uint32_t)v2, v8, v5, v10, v7) /* likely */;
    v11 = (struct s_1408ff390_33 *)local_60;
    v12 = local_4c;
    v13 = local_50;
    v14 = (struct s_1408ff390_34 *)local_70;
    v15 = local_7c;
    for (;;) {
        v16 = local_88;
        v17 = local_80;
        for (;;) {
            if ((int32_t)v15 >= (int32_t)v11->f0x8_32) {
                return;
            }
            v18 = (uint32_t)v16 == 0;
            if (v18) {
                v19 = v15;
            } else {
                v19 = *(uint32_u *)(*(uint64_u *)(v14->f0x10_64 + ((int64_t)v17 << 4)) + ((int64_t)(int32_t)v15 << 2));
            }
            if (v19 < 0 || v19 >= (int32_t)v14->f0x8_32) {
                return;
            }
            v20 = (int32_t)v15;
            v21 = (void *)((v20 << 4) + v11->f0x0_64);
            v22 = v20 << 2;
            v23 = *(uint64_u *)local_58 + (uint64_t)*(uint16_u *)(v21 + 2) * 72;
            if (v18) {
                v24 = v15;
            } else {
                v24 = *(uint32_u *)(v22 + *(uint64_u *)(v14->f0x10_64 + ((int64_t)v17 << 4)));
            }
            v25 = (struct class_141ce4200 *)local_78;
            v26 = (void *)(v14->f0x0_64 + (int64_t)v24 * 24);
            v27 = (uint64_t)v25->vt->vf22__purecall;
            if (v18) {
                v28 = v15;
            } else {
                v29 = (int64_t)v17 * 232 + *(uint64_u *)local_68;
                if (*(uint32_u *)(v29 + 224) == 0) {
                    v28 = v15;
                } else {
                    v28 = *(uint32_u *)(v22 + *(uint64_u *)(v29 + 216));
                }
            }
            v30 = ((fn_t)v27)(v25, v28, v27, v16) /* likely */;
            v31 = (struct s_1408ff390_35 *)shadow_0;
            v32 = *(uint32_u *)(v26 + 12);
            v33 = (struct s_1408ff390_36 *)v31->f0xf8_64;
            if (v32 >= 0) {
                v34 = v33->f0x8_64 + local_a0;
                if (v32 < *(int32_u *)(v34 + 8) && *(uint32_u *)(*(uint64_u *)v34 + ((int64_t)v32 << 2)) != 0) goto L_b23;
            }
            sub_1408ff980(v31, shadow_1, shadow_2, shadow_3, local_98, local_a8, v21, v23, v26, v30);
        L_b23:
            v35 = v11->f0x8_32;
            for (;;) {
                v36 = v15 + 1;
                if (v36 >= v35) {
                    v15 = v36;
                    v16 = local_88;
                    v17 = local_80;
                    break;
                }
                if (v13 >= 0) {
                    if ((uint32_t)v13 != *(uint16_u *)(v11->f0x0_64 + ((int64_t)v36 << 4) + 2)) {
                        v15 = v36;
                        continue;
                    }
                }
                if (v12 < 0) {
                    v15 = v36;
                    v16 = local_88;
                    v17 = local_80;
                    break;
                }
                if (v12 == v36) goto break_1408ff650;
                v15 = v36;
            }
        }
    break_1408ff650:
        v15 = v36;
    }
}
