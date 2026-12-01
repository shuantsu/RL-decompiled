/* class_141c02288::vf0 @ 0x14056e640
 * name: class_141c02288::vf0 (vtable); C name class_141c02288__vf0
 * 994 bytes, 30 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056e688 (indirect)
 *   0x14056e697 (indirect)
 *   0x14056e6ac void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14056e6c6 (indirect)
 *   0x14056e6df sub_14056fe00
 *   0x14056e723 sub_14057eab0
 *   0x14056e737 (indirect)
 *   0x14056e773 sub_140324c10
 *   0x14056e793 (indirect)
 *   0x14056e812 sub_14045c4d0
 *   0x14056e84c (indirect)
 *   0x14056e86d sub_1409c0720
 *   0x14056e88c sub_140a64d20
 *   0x14056e8ed sub_14057de30
 *   0x14056e913 (indirect)
 *   0x14056e92f sub_1409c0fc0
 *   0x14056e952 sub_140598e20
 *   0x14056e971 sub_1409c0660
 *   0x14056e995 sub_140a3d920
 *   0x14056e9ac (indirect)
 *   0x14056ea08 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c02288 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141c02288 vtable_141c02288 [code]
 * interface:
 *   signature: void class_141c02288__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056e640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14056e640_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_1) == 24, "");

struct class_141c02288; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_14056e640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14056e640_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_32) == 40, "");

struct s_14056e640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_33) == 296, "");

struct s_14056e640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14056e640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_34) == 336, "");

struct s_14056e640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_35) == 16, "");

struct s_14056e640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_36) == 212, "");

struct s_14056e640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14056e640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_38) == 288, "");

struct s_14056e640_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_39) == 336, "");

struct s_14056e640_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_40) == 288, "");

struct s_14056e640_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_41) == 288, "");

struct s_14056e640_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_42) == 296, "");

struct s_14056e640_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_43) == 36, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14056e640_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e640_44) == 73, "");

// 0x14056e640 class_141c02288__vf0 (994 bytes)
// likely: that there is no result (heuristic)
void class_141c02288__vf0(struct class_141c02288 *this, struct s_14056e640_1 *a2, int32_t a3, void *a4)
{
    struct s_14056e640_32 *v1;
    void *v2, *v3, *v4, *v7, *v17, *v23;
    int32_t v5, v10, v26, v27, v29, v31;
    struct s_14056e640_38 *v6;
    uint64_t v8, v28;
    uint32_t v9, v16, v19;
    struct s_14056e640_39 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_14056e640_40 *v13, *v15, *v21;
    struct s_14056e640_41 *v14, *v22;
    struct s_14056e640_42 *v18;
    uint128_t v20;
    struct s_140598e20_0 *v24;
    struct s_140574680_0 *v25;
    struct s_14056e640_37 *v30;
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
    v1 = (struct s_14056e640_32 *)((int64_t)a3 * 56 + this->f0x18_64);
    local_70 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x20_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14056fe00((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0x20_64 + 208);
    if (v5 != 1) {
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_88[4] = v5;
            if (v5 >= 1) {
                local_90 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_14056e640_38 *)v1->f0x20_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, &local_90) /* likely */;
        local_94 = 0;
        if (*(int32_u *)local_88 >= 1) {
            local_80 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + local_90);
                v10 = 0;
                do {
                    v11 = (struct s_14056e640_39 *)v1->f0x20_64;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_14056e640_40 *)this->f0x70_64;
                    v14 = (struct s_14056e640_41 *)this->f0x68_64;
                    sub_14045c4d0(__noarg, v14 == NULL ? 0 : (uint64_t)v14 + 326, v13 == NULL ? 0 : (uint64_t)v13 + 338, v14, v13, v11, v9, v1);
                    v15 = (struct s_14056e640_40 *)this->f0x70_64;
                    v16 = (this->f0x60_32 >> 1) & 1;
                    local_78 = this->f0x90_64;
                    v17 = (void *)v15->f0x118_64;
                    if (v17 != NULL) {
                        VCALL(v17, 4)(v17, v15, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v15 + 352, v15, v12, v11, v9, a2, v10);
                    sub_140a64d20((void *)v15 + 990, a2, v15, v16, local_78);
                    v18 = (struct s_14056e640_42 *)this->f0x58_64;
                    if (v18->f0x120_64 == 0) {
                        v19 = 0;
                    } else {
                        *(uint64_u *)local_60 = *(uint32_u *)(a2->f0x10_64 + 32) & 0x10;
                        *(uint64_u *)&local_60[8] = 0;
                        v20 = *(uint128_u *)local_60;
                        if (((uint64_t)v20 | (uint64_t)v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            v19 = 1;
                        } else {
                            v19 = 0;
                        }
                    }
                    v21 = (struct s_14056e640_40 *)this->f0x70_64;
                    sub_14057de30((void *)v21 + 320, v21, v12, v18, v19);
                    v22 = (struct s_14056e640_41 *)this->f0x68_64;
                    v23 = (void *)v22->f0x118_64;
                    if (v23 != NULL) {
                        VCALL(v23, 4)(v23, v22, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v22 + 336, v22, v12, v11, v9, a2);
                    v24 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v24 == NULL) goto continue_b25;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v24, v12, v11, v9, a2);
                        v25 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v25 + 280, v25, v12, v11, v9, a2);
                    }
                continue_b25:
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v9, v10, local_98) /* likely */;
                    v1 = (struct s_14056e640_32 *)local_70;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x20_64, v9) /* likely */;
                    v26 = v10 + 1;
                    v10 = v26;
                } while (v10 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v27 = local_94 + 1;
                local_94 = v27;
                v8 = local_80 + 4;
                local_80 = v8;
            } while (v27 < *(int32_u *)local_88);
        }
        *(uint64_u *)local_88 = 0;
        v28 = local_90;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    } else {
        v29 = 0;
        do {
            v30 = (struct s_14056e640_37 *)v1->f0x20_64;
            sub_14057eab0((void *)this + 40, a2, v30->f0x148_64, v30, 0, v29, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x20_64, 0) /* likely */;
            v31 = v29 + 1;
            v29 = v31;
        } while (v29 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
