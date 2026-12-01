/* class_141ce1db8::vf31 @ 0x1408ff690
 * name: class_141ce1db8::vf31 (vtable); C name class_141ce1db8__vf31
 * 746 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ff6cb (indirect)
 *   0x1408ff706 (indirect)
 *   0x1408ff73d sub_140477ea0
 *   0x1408ff751 sub_14084ac90
 *   0x1408ff796 sub_1408ed570
 *   0x1408ff899 (indirect)
 *   0x1408ff8f1 sub_1408ff980
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 31, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 31 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 31 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf31(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x118_64 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

struct s_1408ff690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff690_32) == 312, "");

struct s_1408ed570_3; /* likely: accessed elsewhere (types.h) */

struct s_1408ff690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff690_33) == 12, "");

struct s_1408ff690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff690_34) == 24, "");

struct s_1408ff980_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ff690 class_141ce1db8__vf31 (746 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf31(struct class_141ce1db8 *this, uint64_t a2, struct s_140477ea0_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct class_141ce4200 *v1, *v4;
    int32_t v2, v10, v11, v15, v17, v22, v29, v30;
    uint32_t v3, v5, v13;
    uint64_t v6, v8, v14, v18, v20, v21, v25, v26, v27, v28;
    struct s_1408ed570_3 *v7;
    struct s_1408ff690_33 *v9;
    struct s_1408ff690_34 *v12;
    bool v16;
    void *v19, *v24;
    struct class_141ce4200 *v23;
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
    if ((uint32_t)v1->vt->vf23__purecall(v1) /* likely */ == 0) {
        return;
    }
    v2 = a6;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v4 = (struct class_141ce4200 *)this->f0xf8_64;
        v5 = (uint32_t)v4->vt->vf13__purecall(v4) /* likely */;
        a6 = v5;
        v3 = v5;
    }
    v6 = (int32_t)v3;
    v7 = *(ptr_u *)(*(uint64_u *)(this->f0xf0_64 + 304) + (v6 << 3));
    v8 = (v6 << 5) + this->f0x118_64;
    local_98 = (uint64_t)v7;
    if ((uint8_t)sub_140477ea0(this, a3) != a4) {
        return;
    }
    if ((uint32_t)sub_14084ac90(a3) != 0) {
        return;
    }
    sub_1408ed570(&local_88, v3, this->f0xf8_64, v7, v8, this->f0xf0_64 + 416) /* likely */;
    v9 = (struct s_1408ff690_33 *)local_60;
    v10 = local_4c;
    v11 = local_50;
    v12 = (struct s_1408ff690_34 *)local_70;
    v13 = local_7c;
    for (;;) {
        v14 = local_88;
        v15 = local_80;
        for (;;) {
            if ((int32_t)v13 >= (int32_t)v9->f0x8_32) {
                return;
            }
            v16 = (uint32_t)v14 == 0;
            if (v16) {
                v17 = v13;
            } else {
                v17 = *(uint32_u *)(*(uint64_u *)(v12->f0x10_64 + ((int64_t)v15 << 4)) + ((int64_t)(int32_t)v13 << 2));
            }
            if (v17 < 0 || v17 >= (int32_t)v12->f0x8_32) {
                return;
            }
            v18 = (int32_t)v13;
            v19 = (void *)((v18 << 4) + v9->f0x0_64);
            v20 = v18 << 2;
            v21 = *(uint64_u *)local_58 + (uint64_t)*(uint16_u *)(v19 + 2) * 72;
            if (v16) {
                v22 = v13;
            } else {
                v22 = *(uint32_u *)(v20 + *(uint64_u *)(v12->f0x10_64 + ((int64_t)v15 << 4)));
            }
            v23 = (struct class_141ce4200 *)local_78;
            v24 = (void *)(v12->f0x0_64 + (int64_t)v22 * 24);
            v25 = (uint64_t)v23->vt->vf22__purecall;
            if (v16) {
                v26 = v13;
            } else {
                v27 = (int64_t)v15 * 232 + *(uint64_u *)local_68;
                if (*(uint32_u *)(v27 + 224) == 0) {
                    v26 = v13;
                } else {
                    v26 = *(uint32_u *)(v20 + *(uint64_u *)(v27 + 216));
                }
            }
            v28 = ((fn_t)v25)(v23, v26, v25, v14) /* likely */;
            if (*(uint32_u *)(v24 + 12) == a7) {
                sub_1408ff980(shadow_0, shadow_1, shadow_2, shadow_3, local_98, a6, v19, v21, v24, v28);
            }
            v29 = v9->f0x8_32;
            for (;;) {
                v30 = v13 + 1;
                if (v30 >= v29) {
                    v13 = v30;
                    v14 = local_88;
                    v15 = local_80;
                    break;
                }
                if (v11 >= 0) {
                    if ((uint32_t)v11 != *(uint16_u *)(v9->f0x0_64 + ((int64_t)v30 << 4) + 2)) {
                        v13 = v30;
                        continue;
                    }
                }
                if (v10 < 0) {
                    v13 = v30;
                    v14 = local_88;
                    v15 = local_80;
                    break;
                }
                if (v10 == v30) goto break_1408ff941;
                v13 = v30;
            }
        }
    break_1408ff941:
        v13 = v30;
    }
}
