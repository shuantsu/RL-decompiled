/* class_141d22f28::vf0 @ 0x140a1af30
 * name: class_141d22f28::vf0 (vtable); C name class_141d22f28__vf0
 * 1154 bytes, 36 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1af81 (indirect)
 *   0x140a1af90 (indirect)
 *   0x140a1afa5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1afc2 (indirect)
 *   0x140a1afde sub_140a1ed70
 *   0x140a1b025 sub_140a3a340
 *   0x140a1b03a (indirect)
 *   0x140a1b073 sub_140324c10
 *   0x140a1b094 (indirect)
 *   0x140a1b0ef (indirect)
 *   0x140a1b10c sub_1409c0fc0
 *   0x140a1b174 sub_140a38a20
 *   0x140a1b196 sub_140598e20
 *   0x140a1b1b6 sub_1409c0660
 *   0x140a1b235 sub_1405778a0
 *   0x140a1b283 (indirect)
 *   0x140a1b292 sub_1405778a0
 *   0x140a1b2e0 (indirect)
 *   0x140a1b306 sub_140a38750
 *   0x140a1b329 sub_140a3d920
 *   0x140a1b33e (indirect)
 *   0x140a1b391 sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d22f28 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22f28 vtable_141d22f28 [code]
 * interface:
 *   signature: void class_141d22f28__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22f28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x88_32, f0x8c_8, f0x90_64 */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1af30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_32) == 296, "");

struct s_140a1af30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1af30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_33) == 336, "");

struct s_140a1af30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_34) == 16, "");

struct s_140a1af30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_35) == 212, "");

struct s_140a1af30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_36) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1af30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_37) == 288, "");

struct s_140a1af30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_38) == 336, "");

struct s_140a1af30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_39) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1af30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[980];
    uint16_t f0x43c_16;
    uint16_t f0x43e_16;
    uint16_t f0x440_16;
    uint16_t f0x442_16;
    uint16_t f0x444_16;
    uint16_t f0x446_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_40) == 1096, "");

struct s_140a1af30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1af30_41) == 73, "");

// 0x140a1af30 class_141d22f28__vf0 (1154 bytes)
// likely: that there is no result (heuristic)
void class_141d22f28__vf0(struct class_141d22f28 *this, struct s_14057df40_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v14, *v27, *v30;
    int32_t v6, v32, v33, v35, v37;
    struct s_140a1af30_37 *v7;
    uint64_t v9, v15, v17, v34;
    uint32_t v10, v20, v21, v22, v23, v26, v29, v31;
    struct s_140a1af30_38 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_140a1af30_39 *v13, *v16;
    struct s_140598e20_0 *v18;
    struct s_140574680_0 *v19;
    struct s_140a1af30_40 *v24;
    uint16_t v25, v28;
    struct s_140a1af30_36 *v36;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)((int64_t)a3 * 240 + this->f0x18_64);
    v2 = v1 + 208;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a1ed70((void *)this + 40, a2, this->f0x90_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_70 = 0;
        *(uint64_u *)local_68 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_68[4] = v6;
            if (v6 >= 1) {
                local_70 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_70) /* likely */;
        shadow_3 = 0;
        if (*(int32_u *)local_68 >= 1) {
            local_78 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_70);
                shadow_2 = 0;
                do {
                    v11 = *(ptr_u *)v2;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_140a1af30_39 *)this->f0x58_64;
                    v14 = (void *)v13->f0x118_64;
                    if (v14 != NULL) {
                        VCALL(v14, 4)(v14, v13, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v13 + 344, v13, v12, v11, v10, a2);
                    v15 = this->f0x70_64;
                    v16 = (struct s_140a1af30_39 *)this->f0x58_64;
                    v17 = (this->f0x48_8 & 8) == 0 ? v15 : 0;
                    sub_140a38a20((void *)this + 120, a2, v12, v16 == NULL ? 0 : (uint64_t)v16 + 320, v17 == 0 ? 0 : v17 + 320, v16, v15, this->f0x30_64, this->f0x38_64, v1);
                    v18 = (struct s_140598e20_0 *)this->f0x60_64;
                    if (v18 != NULL) {
                        if (this->f0x68_64 != 0) {
                            sub_140598e20(v18, v12, v11, v10, a2);
                            v19 = (struct s_140574680_0 *)this->f0x68_64;
                            sub_1409c0660((void *)v19 + 280, v19, v12, v11, v10, a2);
                        }
                    }
                    if ((this->f0x8c_8 & 1) == 0) goto continue_b31;
                    v20 = *(uint32_u *)&g_1422b1540;
                    *(uint32_u *)local_60 = v20;
                    v21 = *(uint32_u *)&g_1422b1544;
                    *(uint32_u *)&local_60[4] = v21;
                    v22 = *(uint32_u *)&g_1422b1548;
                    *(uint32_u *)&local_60[8] = v22;
                    v23 = *(uint32_u *)&g_1422b154c;
                    *(uint32_u *)&local_60[12] = v23;
                    *(uint32_u *)local_50 = v20;
                    *(uint32_u *)&local_50[4] = v21;
                    *(uint32_u *)&local_50[8] = v22;
                    *(uint32_u *)&local_50[12] = v23;
                    if (v12 != NULL) {
                        *(uint128_u *)local_60 = *(uint128_u *)((void *)v12 + 208);
                        *(uint128_u *)local_50 = *(uint128_u *)((void *)v12 + 224);
                    }
                    v24 = (struct s_140a1af30_40 *)this->f0x70_64;
                    if ((v24->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v24);
                    }
                    v25 = v24->f0x440_16;
                    v26 = v25 > 15 ? 16 : (uint32_t)v25;
                    if (v26 != 0) {
                        v27 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v27, 134)(v27, v24->f0x60_64, v24->f0x43c_16, v24->f0x43e_16, v26, local_60, 0xffffffff) /* likely */;
                    }
                    if ((v24->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v24);
                    }
                    v28 = v24->f0x446_16;
                    v29 = v28 > 15 ? 16 : (uint32_t)v28;
                    if (v29 != 0) {
                        v30 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v30, 134)(v30, v24->f0x60_64, v24->f0x442_16, v24->f0x444_16, v29, local_50, 0xffffffff) /* likely */;
                    }
                continue_b31:
                    v31 = shadow_2;
                    sub_140a38750(this->f0x70_64, v12, v11, v10, a2, v31, this->f0x88_32) /* likely */;
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v10, v31, &shadow_2) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v32 = v31 + 1;
                    shadow_2 = v32;
                } while (v32 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v33 = shadow_3 + 1;
                shadow_3 = v33;
                v9 = local_78 + 4;
                local_78 = v9;
            } while (v33 < *(int32_u *)local_68);
        }
        *(uint64_u *)local_68 = 0;
        v34 = local_70;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
    } else {
        v35 = 0;
        do {
            v36 = *(ptr_u *)v2;
            sub_140a3a340((void *)this + 40, a2, v36->f0x148_64, v36, 0, v35, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v37 = v35 + 1;
            v35 = v37;
        } while (v35 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
