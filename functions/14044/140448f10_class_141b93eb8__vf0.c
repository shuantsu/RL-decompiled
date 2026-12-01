/* class_141b93eb8::vf0 @ 0x140448f10
 * name: class_141b93eb8::vf0 (vtable); C name class_141b93eb8__vf0
 * 1341 bytes, 42 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140448f50 (indirect)
 *   0x140448f5f (indirect)
 *   0x140448f75 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140448f8f (indirect)
 *   0x140448fa8 sub_14044b2c0
 *   0x140449013 (indirect)
 *   0x140449038 sub_1409c0720
 *   0x140449057 sub_140a64d20
 *   0x1404490b5 sub_14045c2c0
 *   0x1404490db (indirect)
 *   0x1404490f8 sub_1409c0fc0
 *   0x14044911e sub_140598e20
 *   0x140449141 sub_1409c0660
 *   0x140449167 sub_140a3d920
 *   0x140449180 (indirect)
 *   0x1404491cd sub_140324c10
 *   0x1404491ed (indirect)
 *   0x140449263 (indirect)
 *   0x140449287 sub_1409c0720
 *   0x1404492a6 sub_140a64d20
 *   0x14044930a sub_14045c2c0
 *   0x140449330 (indirect)
 *   0x14044934c sub_1409c0fc0
 *   0x140449372 sub_140598e20
 *   0x140449394 sub_1409c0660
 *   0x1404493be sub_140a3d920
 *   0x1404493d7 (indirect)
 *   0x140449433 sub_140324820
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93eb8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b93eb8 vtable_141b93eb8 [code]
 * interface:
 *   signature: void class_141b93eb8__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140448f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140448f10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_1) == 24, "");

struct class_141b93eb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_140448f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140448f10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_32) == 16, "");

struct s_140448f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_33) == 296, "");

struct s_140448f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140448f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_34) == 336, "");

struct s_140448f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_35) == 16, "");

struct s_140448f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_36) == 212, "");

struct s_140448f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14045c2c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_37) == 336, "");

struct s_14045c2c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140448f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_38) == 288, "");

struct s_140448f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_39) == 296, "");

struct s_140448f10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_40) == 36, "");

struct s_140448f10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_41) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140448f10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_42) == 288, "");

struct s_140448f10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448f10_43) == 16, "");

// 0x140448f10 class_141b93eb8__vf0 (1341 bytes)
// likely: that there is no result (heuristic)
void class_141b93eb8__vf0(struct class_141b93eb8 *this, struct s_140448f10_1 *a2, int32_t a3, void *a4)
{
    struct s_140448f10_32 *v1;
    void *v2, *v3, *v4, *v7, *v14, *v20, *v32, *v38;
    int32_t v5, v24, v25, v27, v41;
    struct s_140448f10_42 *v6;
    uint64_t v8, v26;
    uint32_t v9, v13, v16, v23, v31, v34;
    struct s_140448f10_37 *v10, *v28;
    struct s_14045c2c0_2 *v11, *v29;
    struct s_140448f10_38 *v12, *v18, *v30, *v36;
    struct s_140448f10_39 *v15, *v33;
    uint128_t v17, v35;
    struct s_140448f10_41 *v19, *v37;
    struct s_140598e20_0 *v21, *v39;
    struct s_140574680_0 *v22, *v40;
    uint8_t local_98[4];
    uint32_t local_94;
    uint8_t local_90[16];
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];

    v1 = (struct s_140448f10_32 *)(((int64_t)a3 << 5) + this->f0x18_64);
    local_78 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x8_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ == 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x8_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14044b2c0((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0x8_64 + 208);
    if (v5 != 1) {
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_90[12] = v5;
            if (v5 >= 1) {
                *(uint64_u *)local_90 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_140448f10_42 *)v1->f0x8_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, local_90) /* likely */;
        local_80 = 0;
        if (*(int32_u *)&local_90[8] >= 1) {
            local_70 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + *(uint64_u *)local_90);
                local_94 = 0;
                do {
                    v10 = (struct s_140448f10_37 *)v1->f0x8_64;
                    v11 = (struct s_14045c2c0_2 *)v10->f0x148_64;
                    v12 = (struct s_140448f10_38 *)this->f0x70_64;
                    v13 = (this->f0x60_32 >> 1) & 1;
                    local_68 = this->f0x90_64;
                    v14 = (void *)v12->f0x118_64;
                    if (v14 != NULL) {
                        VCALL(v14, 4)(v14, v12, v10, v9, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v12 + 344, v12, v11, v10, v9, a2, local_94);
                    sub_140a64d20((void *)v12 + 982, a2, v12, v13, local_68);
                    v15 = (struct s_140448f10_39 *)this->f0x58_64;
                    if (v15->f0x120_64 == 0) {
                        v16 = 0;
                    } else {
                        *(uint64_u *)local_60 = *(uint32_u *)(a2->f0x10_64 + 32) & 0x10;
                        *(uint64_u *)&local_60[8] = 0;
                        v17 = *(uint128_u *)local_60;
                        if (((uint64_t)v17 | (uint64_t)v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                            v16 = 0;
                        } else {
                            v16 = 1;
                        }
                    }
                    v18 = (struct s_140448f10_38 *)this->f0x70_64;
                    sub_14045c2c0((void *)v18 + 320, v18, v11, v15, v16);
                    v19 = (struct s_140448f10_41 *)this->f0x68_64;
                    v20 = (void *)v19->f0x118_64;
                    if (v20 != NULL) {
                        VCALL(v20, 4)(v20, v19, v10, v9, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v19 + 328, v19, v11, v10, v9, a2);
                    v21 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v21 == NULL) goto continue_b37;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v21, v11, v10, v9, a2);
                        v22 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v22 + 280, v22, v11, v10, v9, a2);
                    }
                continue_b37:
                    v23 = local_94;
                    sub_140a3d920((void *)this + 40, a2, v11, v10, v9, v23, local_98) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)(local_78 + 8), v9) /* likely */;
                    v24 = v23 + 1;
                    local_94 = v24;
                    v1 = (struct s_140448f10_32 *)local_78;
                } while (v24 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
                v25 = local_80 + 1;
                local_80 = v25;
                v8 = local_70 + 4;
                local_70 = v8;
            } while (v25 < *(int32_u *)&local_90[8]);
        }
        *(uint64_u *)&local_90[8] = 0;
        v26 = *(uint64_u *)local_90;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
    } else {
        v27 = 0;
        do {
            v28 = (struct s_140448f10_37 *)v1->f0x8_64;
            v29 = (struct s_14045c2c0_2 *)v28->f0x148_64;
            v30 = (struct s_140448f10_38 *)this->f0x70_64;
            v31 = (this->f0x60_32 >> 1) & 1;
            local_70 = this->f0x90_64;
            v32 = (void *)v30->f0x118_64;
            if (v32 != NULL) {
                VCALL(v32, 4)(v32, v30, v28, 0, a2) /* likely */;
            }
            sub_1409c0720((void *)v30 + 344, v30, v29, v28, 0, a2, v27);
            sub_140a64d20((void *)v30 + 982, a2, v30, v31, local_70);
            v33 = (struct s_140448f10_39 *)this->f0x58_64;
            if (v33->f0x120_64 == 0) {
                v34 = 0;
            } else {
                *(uint64_u *)local_90 = *(uint32_u *)(a2->f0x10_64 + 32) & 0x10;
                *(uint64_u *)&local_90[8] = 0;
                v35 = *(uint128_u *)local_90;
                if (((uint64_t)v35 | (uint64_t)v_shuffle8x16(v35, v35, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    v34 = 1;
                } else {
                    v34 = 0;
                }
            }
            v36 = (struct s_140448f10_38 *)this->f0x70_64;
            sub_14045c2c0((void *)v36 + 320, v36, v29, v33, v34);
            v37 = (struct s_140448f10_41 *)this->f0x68_64;
            v38 = (void *)v37->f0x118_64;
            if (v38 != NULL) {
                VCALL(v38, 4)(v38, v37, v28, 0, a2) /* likely */;
            }
            sub_1409c0fc0((void *)v37 + 328, v37, v29, v28, 0, a2);
            v39 = (struct s_140598e20_0 *)this->f0x78_64;
            if (v39 == NULL) goto continue_b18;
            if (this->f0x80_64 != 0) {
                sub_140598e20(v39, v29, v28, 0, a2);
                v40 = (struct s_140574680_0 *)this->f0x80_64;
                sub_1409c0660((void *)v40 + 280, v40, v29, v28, 0, a2);
            }
        continue_b18:
            sub_140a3d920((void *)this + 40, a2, v29, v28, 0, v27, local_98) /* likely */;
            v1 = (struct s_140448f10_32 *)local_78;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x8_64, 0) /* likely */;
            v41 = v27 + 1;
            v27 = v41;
        } while (v27 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
