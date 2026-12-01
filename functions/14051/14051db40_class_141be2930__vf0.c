/* class_141be2930::vf0 @ 0x14051db40
 * name: class_141be2930::vf0 (vtable); C name class_141be2930__vf0
 * 1151 bytes, 36 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051db86 (indirect)
 *   0x14051db95 (indirect)
 *   0x14051dbaa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14051dbc4 (indirect)
 *   0x14051dbdd sub_14051f910
 *   0x14051dc23 sub_14052a480
 *   0x14051dc37 (indirect)
 *   0x14051dc73 sub_140324c10
 *   0x14051dc93 (indirect)
 *   0x14051dd16 sub_14045c420
 *   0x14051dd4d sub_1405778a0
 *   0x14051dd98 (indirect)
 *   0x14051ddd0 (indirect)
 *   0x14051ddf5 sub_1409c0720
 *   0x14051de14 sub_140a64d20
 *   0x14051de7e sub_140529cf0
 *   0x14051dea4 (indirect)
 *   0x14051dec1 sub_1409c0fc0
 *   0x14051dee4 sub_140598e20
 *   0x14051df04 sub_1409c0660
 *   0x14051df2c sub_140a3d920
 *   0x14051df3e (indirect)
 *   0x14051dfa5 sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be2930 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141be2930 vtable_141be2930 [code]
 * interface:
 *   signature: void class_141be2930__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051db40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14051db40_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_1) == 24, "");

struct class_141be2930; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_14051db40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_32) == 296, "");

struct s_14051db40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14051db40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_33) == 336, "");

struct s_14051db40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_34) == 16, "");

struct s_14051db40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_35) == 212, "");

struct s_14051db40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_36) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14051db40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_37) == 288, "");

struct s_14051db40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_38) == 336, "");

struct s_14051db40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_39) == 288, "");

struct s_14051db40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_40) == 288, "");

struct s_14051db40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_41) == 296, "");

struct s_14051db40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_42) == 36, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14051db40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051db40_43) == 73, "");

// 0x14051db40 class_141be2930__vf0 (1151 bytes)
// likely: that there is no result (heuristic)
void class_141be2930__vf0(struct class_141be2930 *this, struct s_14051db40_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v15, *v18, *v21, *v27;
    int32_t v6, v31, v32, v34, v36;
    struct s_14051db40_37 *v7;
    uint64_t v9, v33;
    uint32_t v10, v17, v20, v23, v30;
    struct s_14051db40_38 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_14051db40_39 *v13, *v19, *v25;
    struct s_14051db40_40 *v14, *v26;
    uint16_t v16;
    struct s_14051db40_41 *v22;
    uint128_t v24;
    struct s_140598e20_0 *v28;
    struct s_140574680_0 *v29;
    struct s_14051db40_36 *v35;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];

    local_68 = (uint64_t)this;
    v1 = (void *)((int64_t)a3 * 56 + this->f0x18_64);
    v2 = v1 + 32;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14051f910((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_90[4] = v6;
            if (v6 >= 1) {
                local_98 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_98) /* likely */;
        local_a0 = 0;
        if (*(int32_u *)local_90 >= 1) {
            local_88 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_98);
                local_a4 = 0;
                do {
                    v11 = *(ptr_u *)v2;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_14051db40_39 *)this->f0x70_64;
                    v14 = (struct s_14051db40_40 *)this->f0x68_64;
                    v15 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 + 326);
                    sub_14045c420(__noarg, v14 == NULL ? 0 : (uint64_t)v14 + 326, v15, v14, v13, v11, v10, v1);
                    if (v15 != NULL) {
                        local_80 = *(uint32_u *)(v1 + 16);
                        local_7c = *(uint32_u *)(v1 + 20);
                        local_78 = *(uint32_u *)(v1 + 24);
                        if ((v13->f0x20_8 & 1) == 0) {
                            sub_1405778a0(v13);
                        }
                        v16 = *(uint16_u *)(v15 + 10);
                        v17 = v16 > 11 ? 12 : (uint32_t)v16;
                        if (v17 != 0) {
                            v18 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v18, 134)(v18, v13->f0x60_64, *(uint16_u *)(v15 + 6), *(uint16_u *)(v15 + 8), v17, &local_80, 0xffffffff) /* likely */;
                        }
                    }
                    v19 = (struct s_14051db40_39 *)this->f0x70_64;
                    v20 = (this->f0x60_32 >> 1) & 1;
                    local_70 = this->f0x90_64;
                    v21 = (void *)v19->f0x118_64;
                    if (v21 != NULL) {
                        VCALL(v21, 4)(v21, v19, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v19 + 344, v19, v12, v11, v10, a2, local_a4);
                    sub_140a64d20((void *)v19 + 982, a2, v19, v20, local_70);
                    v22 = (struct s_14051db40_41 *)this->f0x58_64;
                    if (v22->f0x120_64 == 0) {
                        v23 = 0;
                    } else {
                        *(uint64_u *)local_60 = *(uint32_u *)(a2->f0x10_64 + 32) & 0x10;
                        *(uint64_u *)&local_60[8] = 0;
                        v24 = *(uint128_u *)local_60;
                        if (((uint64_t)v24 | (uint64_t)v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                            v23 = 0;
                        } else {
                            v23 = 1;
                        }
                    }
                    v25 = (struct s_14051db40_39 *)this->f0x70_64;
                    sub_140529cf0((void *)v25 + 320, v25, v12, v22, v23);
                    v26 = (struct s_14051db40_40 *)this->f0x68_64;
                    v27 = (void *)v26->f0x118_64;
                    if (v27 != NULL) {
                        VCALL(v27, 4)(v27, v26, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v26 + 336, v26, v12, v11, v10, a2);
                    v28 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v28 == NULL) goto continue_b31;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v28, v12, v11, v10, a2);
                        v29 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v29 + 280, v29, v12, v11, v10, a2);
                    }
                continue_b31:
                    v30 = local_a4;
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v10, v30, local_a8) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v31 = v30 + 1;
                    local_a4 = v31;
                } while (v31 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v32 = local_a0 + 1;
                local_a0 = v32;
                v9 = local_88 + 4;
                local_88 = v9;
            } while (v32 < *(int32_u *)local_90);
        }
        *(uint64_u *)local_90 = 0;
        v33 = local_98;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
    } else {
        v34 = 0;
        do {
            v35 = *(ptr_u *)v2;
            sub_14052a480((void *)this + 40, a2, v35->f0x148_64, v35, 0, v34, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v36 = v34 + 1;
            v34 = v36;
        } while (v34 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
