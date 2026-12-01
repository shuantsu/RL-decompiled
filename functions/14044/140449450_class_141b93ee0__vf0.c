/* class_141b93ee0::vf0 @ 0x140449450
 * name: class_141b93ee0::vf0 (vtable); C name class_141b93ee0__vf0
 * 994 bytes, 30 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044949c (indirect)
 *   0x1404494ab (indirect)
 *   0x1404494c0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404494da (indirect)
 *   0x1404494f3 sub_14044b550
 *   0x140449533 sub_14045c910
 *   0x140449547 (indirect)
 *   0x140449583 sub_140324c10
 *   0x1404495a3 (indirect)
 *   0x140449622 sub_14045c420
 *   0x14044965c (indirect)
 *   0x14044967d sub_1409c0720
 *   0x14044969c sub_140a64d20
 *   0x1404496fd sub_14045c2c0
 *   0x140449723 (indirect)
 *   0x14044973f sub_1409c0fc0
 *   0x140449762 sub_140598e20
 *   0x140449781 sub_1409c0660
 *   0x1404497a5 sub_140a3d920
 *   0x1404497bc (indirect)
 *   0x140449818 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93ee0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b93ee0 vtable_141b93ee0 [code]
 * interface:
 *   signature: void class_141b93ee0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140449450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140449450_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_1) == 24, "");

struct class_141b93ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_140449450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140449450_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_32) == 24, "");

struct s_140449450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_33) == 296, "");

struct s_140449450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140449450_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_34) == 336, "");

struct s_140449450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_35) == 16, "");

struct s_140449450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_36) == 212, "");

struct s_140449450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14045c2c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_37) == 336, "");

struct s_14045c2c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140449450_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_38) == 288, "");

struct s_140449450_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14045c2c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_39) == 336, "");

struct s_140449450_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_40) == 288, "");

struct s_140449450_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_41) == 288, "");

struct s_140449450_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_42) == 296, "");

struct s_140449450_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_43) == 36, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140449450_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140449450_44) == 73, "");

// 0x140449450 class_141b93ee0__vf0 (994 bytes)
// likely: that there is no result (heuristic)
void class_141b93ee0__vf0(struct class_141b93ee0 *this, struct s_140449450_1 *a2, int32_t a3, void *a4)
{
    uint64_t v1, v9, v14, v29;
    struct s_140449450_32 *v2;
    void *v3, *v4, *v5, *v8, *v18, *v24;
    int32_t v6, v11, v27, v28, v30, v32;
    struct s_140449450_38 *v7;
    uint32_t v10, v17, v20;
    struct s_140449450_39 *v12;
    struct s_14045c2c0_2 *v13;
    struct s_140449450_40 *v15, *v23;
    struct s_140449450_41 *v16, *v22;
    struct s_140449450_42 *v19;
    uint128_t v21;
    struct s_140598e20_0 *v25;
    struct s_140574680_0 *v26;
    struct s_140449450_37 *v31;
    uint8_t local_98[4];
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];

    local_68 = (uint64_t)this;
    v1 = a3;
    v2 = (struct s_140449450_32 *)(this->f0x18_64 + v1 * 40);
    local_70 = (uint64_t)v2;
    v3 = *(ptr_u *)(v2->f0x10_64 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3, a2, v1 * 5) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14044b550((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(v2->f0x10_64 + 208);
    if (v6 != 1) {
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_88[4] = v6;
            if (v6 >= 1) {
                local_90 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = (struct s_140449450_38 *)v2->f0x10_64;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_90) /* likely */;
        local_94 = 0;
        if (*(int32_u *)local_88 >= 1) {
            local_80 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_90);
                v11 = 0;
                do {
                    v12 = (struct s_140449450_39 *)v2->f0x10_64;
                    v13 = (struct s_14045c2c0_2 *)v12->f0x148_64;
                    v14 = this->f0x70_64;
                    v15 = (struct s_140449450_40 *)this->f0x68_64;
                    sub_14045c420(__noarg, v15 == NULL ? 0 : (uint64_t)v15 + 326, v14 == 0 ? 0 : v14 + 338, v15, v14, v12, v10, v2);
                    v16 = (struct s_140449450_41 *)this->f0x70_64;
                    v17 = (this->f0x60_32 >> 1) & 1;
                    local_78 = this->f0x90_64;
                    v18 = (void *)v16->f0x118_64;
                    if (v18 != NULL) {
                        VCALL(v18, 4)(v18, v16, v12, v10, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v16 + 344, v16, v13, v12, v10, a2, v11);
                    sub_140a64d20((void *)v16 + 982, a2, v16, v17, local_78);
                    v19 = (struct s_140449450_42 *)this->f0x58_64;
                    if (v19->f0x120_64 == 0) {
                        v20 = 0;
                    } else {
                        *(uint64_u *)local_60 = *(uint32_u *)(a2->f0x10_64 + 32) & 0x10;
                        *(uint64_u *)&local_60[8] = 0;
                        v21 = *(uint128_u *)local_60;
                        if (((uint64_t)v21 | (uint64_t)v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            v20 = 1;
                        } else {
                            v20 = 0;
                        }
                    }
                    v22 = (struct s_140449450_41 *)this->f0x70_64;
                    sub_14045c2c0((void *)v22 + 320, v22, v13, v19, v20);
                    v23 = (struct s_140449450_40 *)this->f0x68_64;
                    v24 = (void *)v23->f0x118_64;
                    if (v24 != NULL) {
                        VCALL(v24, 4)(v24, v23, v12, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v23 + 336, v23, v13, v12, v10, a2);
                    v25 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v25 == NULL) goto continue_b25;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v25, v13, v12, v10, a2);
                        v26 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v26 + 280, v26, v13, v12, v10, a2);
                    }
                continue_b25:
                    sub_140a3d920((void *)this + 40, a2, v13, v12, v10, v11, local_98) /* likely */;
                    v2 = (struct s_140449450_32 *)local_70;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v2->f0x10_64, v10) /* likely */;
                    v27 = v11 + 1;
                    v11 = v27;
                } while (v11 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v28 = local_94 + 1;
                local_94 = v28;
                v9 = local_80 + 4;
                local_80 = v9;
            } while (v28 < *(int32_u *)local_88);
        }
        *(uint64_u *)local_88 = 0;
        v29 = local_90;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    } else {
        v30 = 0;
        do {
            v31 = (struct s_140449450_37 *)v2->f0x10_64;
            sub_14045c910((void *)this + 40, a2, v31->f0x148_64, v31, 0, v30, v2);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v2->f0x10_64, 0) /* likely */;
            v32 = v30 + 1;
            v30 = v32;
        } while (v30 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
