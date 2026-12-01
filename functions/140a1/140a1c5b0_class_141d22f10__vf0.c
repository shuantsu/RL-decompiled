/* class_141d22f10::vf0 @ 0x140a1c5b0
 * name: class_141d22f10::vf0 (vtable); C name class_141d22f10__vf0
 * 1304 bytes, 42 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1c605 (indirect)
 *   0x140a1c614 (indirect)
 *   0x140a1c629 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1c646 (indirect)
 *   0x140a1c662 sub_140a1fbf0
 *   0x140a1c6b5 sub_140a3c1a0
 *   0x140a1c6ca (indirect)
 *   0x140a1c703 sub_140324c10
 *   0x140a1c724 (indirect)
 *   0x140a1c78f (indirect)
 *   0x140a1c7ac sub_1409c0fc0
 *   0x140a1c82d sub_1404badb0
 *   0x140a1c889 sub_140a38ba0
 *   0x140a1c8ac sub_140598e20
 *   0x140a1c8cc sub_1409c0660
 *   0x140a1c94b sub_1405778a0
 *   0x140a1c999 (indirect)
 *   0x140a1c9a8 sub_1405778a0
 *   0x140a1c9f6 (indirect)
 *   0x140a1ca1c sub_140a38990
 *   0x140a1ca3f sub_140a3d920
 *   0x140a1ca54 (indirect)
 *   0x140a1caa7 sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d22f10 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22f10 vtable_141d22f10 [code]
 * interface:
 *   signature: void class_141d22f10__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22f10; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x88_32, f0x8c_8, f0x90_64 */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a1c5b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_32) == 200, "");

struct s_140a1c5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_33) == 296, "");

struct s_140a1c5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1c5b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_34) == 336, "");

struct s_140a1c5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_35) == 16, "");

struct s_140a1c5b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_36) == 212, "");

struct s_140a1c5b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1c5b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_38) == 288, "");

struct s_140a1c5b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_39) == 336, "");

struct s_140a1c5b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_40) == 288, "");

struct s_140a38ba0_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1c5b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[972];
    uint16_t f0x434_16;
    uint16_t f0x436_16;
    uint16_t f0x438_16;
    uint16_t f0x43a_16;
    uint16_t f0x43c_16;
    uint16_t f0x43e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_41) == 1088, "");

struct s_140a1c5b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c5b0_42) == 73, "");

// 0x140a1c5b0 class_141d22f10__vf0 (1304 bytes)
// likely: that there is no result (heuristic)
void class_141d22f10__vf0(struct class_141d22f10 *this, struct s_14057df40_1 *a2, int32_t a3, void *a4)
{
    struct s_140a1c5b0_32 *v1;
    void *v2, *v3, *v4, *v7, *v13, *v20, *v32, *v35;
    int32_t v5, v37, v38, v40, v42;
    struct s_140a1c5b0_38 *v6;
    uint64_t v8, v14, v15, v16, v18, v19, v21, v39;
    uint32_t v9, v25, v26, v27, v28, v31, v34, v36;
    struct s_140a1c5b0_39 *v10;
    struct s_1404a1fc0_2 *v11;
    struct s_140a1c5b0_40 *v12, *v17;
    struct s_140a38ba0_3 *v22;
    struct s_140598e20_0 *v23;
    struct s_140574680_0 *v24;
    struct s_140a1c5b0_41 *v29;
    uint16_t v30, v33;
    struct s_140a1c5b0_37 *v41;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (struct s_140a1c5b0_32 *)((int64_t)a3 * 224 + this->f0x18_64);
    local_60 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0xc0_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0xc0_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a1fbf0((void *)this + 40, a2, this->f0x90_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0xc0_64 + 208);
    if (v5 != 1) {
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_a0[4] = v5;
            if (v5 >= 1) {
                local_a8 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_140a1c5b0_38 *)v1->f0xc0_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, &local_a8) /* likely */;
        shadow_3 = 0;
        if (*(int32_u *)local_a0 >= 1) {
            local_70 = (uint64_t)v1 + 64;
            local_68 = (uint64_t)&this->f0x88_32;
            local_98 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + local_a8);
                shadow_2 = 0;
                do {
                    v10 = (struct s_140a1c5b0_39 *)v1->f0xc0_64;
                    v11 = (struct s_1404a1fc0_2 *)v10->f0x148_64;
                    v12 = (struct s_140a1c5b0_40 *)this->f0x58_64;
                    v13 = (void *)v12->f0x118_64;
                    if (v13 != NULL) {
                        VCALL(v13, 4)(v13, v12, v10, v9, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v12 + 344, v12, v11, v10, v9, a2);
                    v14 = this->f0x38_64;
                    local_58 = v14;
                    v15 = this->f0x30_64;
                    local_50 = v15;
                    v16 = this->f0x70_64;
                    local_48 = v16;
                    v17 = (struct s_140a1c5b0_40 *)this->f0x58_64;
                    local_40 = (uint64_t)v17;
                    v18 = (this->f0x48_8 & 8) == 0 ? v16 : 0;
                    v19 = v18 == 0 ? 0 : v18 + 320;
                    v20 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 + 320);
                    sub_1404badb0(local_68, a2, v11, v20, v19, v17, v16, v15, v14, local_70);
                    if (v19 == 0) {
                        v21 = 0;
                    } else {
                        v21 = v19 + 12;
                    }
                    if (v20 == NULL) {
                        v22 = NULL;
                    } else {
                        v22 = v20 + 6;
                    }
                    v1 = (struct s_140a1c5b0_32 *)local_60;
                    sub_140a38ba0((void *)this + 120, a2, v11, v22, v21, local_40, local_48, local_50, local_58, v1);
                    v23 = (struct s_140598e20_0 *)this->f0x60_64;
                    if (v23 != NULL) {
                        if (this->f0x68_64 != 0) {
                            sub_140598e20(v23, v11, v10, v9, a2);
                            v24 = (struct s_140574680_0 *)this->f0x68_64;
                            sub_1409c0660((void *)v24 + 280, v24, v11, v10, v9, a2);
                        }
                    }
                    if ((this->f0x8c_8 & 1) == 0) goto continue_b37;
                    v25 = *(uint32_u *)&g_1422b1540;
                    *(uint32_u *)local_90 = v25;
                    v26 = *(uint32_u *)&g_1422b1544;
                    *(uint32_u *)&local_90[4] = v26;
                    v27 = *(uint32_u *)&g_1422b1548;
                    *(uint32_u *)&local_90[8] = v27;
                    v28 = *(uint32_u *)&g_1422b154c;
                    *(uint32_u *)&local_90[12] = v28;
                    *(uint32_u *)local_80 = v25;
                    *(uint32_u *)&local_80[4] = v26;
                    *(uint32_u *)&local_80[8] = v27;
                    *(uint32_u *)&local_80[12] = v28;
                    if (v11 != NULL) {
                        *(uint128_u *)local_90 = *(uint128_u *)((void *)v11 + 208);
                        *(uint128_u *)local_80 = *(uint128_u *)((void *)v11 + 224);
                    }
                    v29 = (struct s_140a1c5b0_41 *)this->f0x70_64;
                    if ((v29->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v29);
                    }
                    v30 = v29->f0x438_16;
                    v31 = v30 > 15 ? 16 : (uint32_t)v30;
                    if (v31 != 0) {
                        v32 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v32, 134)(v32, v29->f0x60_64, v29->f0x434_16, v29->f0x436_16, v31, local_90, 0xffffffff) /* likely */;
                    }
                    if ((v29->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v29);
                    }
                    v33 = v29->f0x43e_16;
                    v34 = v33 > 15 ? 16 : (uint32_t)v33;
                    if (v34 != 0) {
                        v35 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v35, 134)(v35, v29->f0x60_64, v29->f0x43a_16, v29->f0x43c_16, v34, local_80, 0xffffffff) /* likely */;
                    }
                continue_b37:
                    v36 = shadow_2;
                    sub_140a38990(this->f0x70_64, v11, v10, v9, a2, v36, this->f0x88_32) /* likely */;
                    sub_140a3d920((void *)this + 40, a2, v11, v10, v9, v36, &shadow_2) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0xc0_64, v9) /* likely */;
                    v37 = v36 + 1;
                    shadow_2 = v37;
                } while (v37 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v38 = shadow_3 + 1;
                shadow_3 = v38;
                v8 = local_98 + 4;
                local_98 = v8;
            } while (v38 < *(int32_u *)local_a0);
        }
        *(uint64_u *)local_a0 = 0;
        v39 = local_a8;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
    } else {
        v40 = 0;
        do {
            v41 = (struct s_140a1c5b0_37 *)v1->f0xc0_64;
            sub_140a3c1a0((void *)this + 40, a2, v41->f0x148_64, v41, 0, v40, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0xc0_64, 0) /* likely */;
            v42 = v40 + 1;
            v40 = v42;
        } while (v40 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
