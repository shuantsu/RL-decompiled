/* class_141d22ef8::vf0 @ 0x140a1cad0
 * name: class_141d22ef8::vf0 (vtable); C name class_141d22ef8__vf0
 * 1273 bytes, 36 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1cb26 (indirect)
 *   0x140a1cb35 (indirect)
 *   0x140a1cb4a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1cb67 (indirect)
 *   0x140a1cb83 sub_140a1ff10
 *   0x140a1cbd5 sub_140a3c890
 *   0x140a1cbeb (indirect)
 *   0x140a1cc24 sub_140324c10
 *   0x140a1cc45 (indirect)
 *   0x140a1ccb7 (indirect)
 *   0x140a1ccd4 sub_1409c0fc0
 *   0x140a1cd16 sub_1409583f0
 *   0x140a1cd25 sub_140a38510
 *   0x140a1cd7c sub_14057df40
 *   0x140a1cda7 sub_140598e20
 *   0x140a1cdc7 sub_1409c0660
 *   0x140a1ce47 sub_1405778a0
 *   0x140a1ce97 (indirect)
 *   0x140a1cea6 sub_1405778a0
 *   0x140a1cef0 (indirect)
 *   0x140a1cf19 sub_140a387e0
 *   0x140a1cf3d sub_140a3d920
 *   0x140a1cf57 (indirect)
 *   0x140a1cfaf sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d22ef8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22ef8 vtable_141d22ef8 [code]
 * interface:
 *   signature: void class_141d22ef8__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct class_141d22ef8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x88_64, f0x90_32, f0x94_8, f0x98_64 */

struct s_140a1cad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140a1cad0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_32) == 152, "");

struct s_140a1cad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_33) == 296, "");

struct s_140a1cad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1cad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_34) == 336, "");

struct s_140a1cad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_35) == 16, "");

struct s_140a1cad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_36) == 212, "");

struct s_140a1cad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1cad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_38) == 288, "");

struct s_140a1cad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_39) == 336, "");

struct s_140a1cad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_40) == 288, "");

struct s_1409583f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409583f0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1cad0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1409583f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_41) == 112, "");

struct s_1409583f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_2; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1cad0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[948];
    uint16_t f0x41c_16;
    uint16_t f0x41e_16;
    uint16_t f0x420_16;
    uint16_t f0x422_16;
    uint16_t f0x424_16;
    uint16_t f0x426_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_42) == 1064, "");

struct s_140a1cad0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cad0_43) == 73, "");

// 0x140a1cad0 class_141d22ef8__vf0 (1273 bytes)
// likely: that there is no result (heuristic)
void class_141d22ef8__vf0(struct class_141d22ef8 *this, struct s_14057df40_1 *a2, int32_t a3, void *a4)
{
    struct s_140a1cad0_32 *v1;
    void *v2, *v3, *v4, *v7, *v14, *v20, *v33, *v36;
    int32_t v5, v38, v39, v41, v43;
    struct s_140a1cad0_38 *v6;
    uint64_t v8, v15, v17, v19, v40;
    uint32_t v9, v10, v23, v26, v27, v28, v29, v32, v35, v37;
    struct s_140a1cad0_39 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_140a1cad0_40 *v13, *v18;
    struct s_1409583f0_0 *v16;
    struct s_14057df40_2 *v21;
    struct s_140598e20_0 *v22;
    struct s_140598e20_2 *v24;
    struct s_140574680_0 *v25;
    struct s_140a1cad0_42 *v30;
    uint16_t v31, v34;
    struct s_140a1cad0_37 *v42;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140a1cad0_32 *)((int64_t)a3 * 176 + this->f0x18_64);
    local_88 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x90_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x90_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a1ff10((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0x90_64 + 208);
    if (v5 != 1) {
        local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_98[4] = v5;
            if (v5 >= 1) {
                local_a0 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_140a1cad0_38 *)v1->f0x90_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, &local_a0) /* likely */;
        local_a8 = 0;
        if (*(int32_u *)local_98 >= 1) {
            local_58 = (uint64_t)v1 + 16;
            local_80 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + local_a0);
                shadow_3 = v9;
                shadow_2 = 0;
                v10 = v9;
                do {
                    v11 = (struct s_140a1cad0_39 *)v1->f0x90_64;
                    local_90 = (uint64_t)v11;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    local_50 = (uint64_t)v12;
                    v13 = (struct s_140a1cad0_40 *)this->f0x58_64;
                    v14 = (void *)v13->f0x118_64;
                    if (v14 != NULL) {
                        VCALL(v14, 4)(v14, v13, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v13 + 336, v13, v12, v11, v10, a2);
                    v15 = this->f0x38_64;
                    v16 = (struct s_1409583f0_0 *)this->f0x30_64;
                    v17 = this->f0x70_64;
                    v18 = (struct s_140a1cad0_40 *)this->f0x58_64;
                    v19 = (this->f0x48_8 & 8) == 0 ? v17 : 0;
                    v20 = (void *)(v18 == NULL ? 0 : (uint64_t)v18 + 320);
                    sub_1409583f0(v16, *(uint64_u *)(local_88 + 104), this->f0x88_64);
                    sub_140a38510(v20, v18, local_58);
                    v21 = (struct s_14057df40_2 *)local_50;
                    a2 = (struct s_14057df40_1 *)shadow_1;
                    sub_14057df40((void *)this + 120, a2, v21, v20 == NULL ? 0 : (uint64_t)v20 + 6, v19 == 0 ? 0 : v19 + 320, v18, v17, v16, v15, local_88);
                    v22 = (struct s_140598e20_0 *)this->f0x60_64;
                    v23 = shadow_3;
                    v24 = (struct s_140598e20_2 *)local_90;
                    if (v22 != NULL) {
                        if (this->f0x68_64 != 0) {
                            sub_140598e20(v22, v21, v24, v23, a2);
                            v25 = (struct s_140574680_0 *)this->f0x68_64;
                            sub_1409c0660((void *)v25 + 280, v25, v21, v24, v23, a2);
                        }
                    }
                    if ((this->f0x94_8 & 1) == 0) goto continue_b31;
                    v26 = *(uint32_u *)&g_1422b1540;
                    *(uint32_u *)local_78 = v26;
                    v27 = *(uint32_u *)&g_1422b1544;
                    *(uint32_u *)&local_78[4] = v27;
                    v28 = *(uint32_u *)&g_1422b1548;
                    *(uint32_u *)&local_78[8] = v28;
                    v29 = *(uint32_u *)&g_1422b154c;
                    *(uint32_u *)&local_78[12] = v29;
                    *(uint32_u *)local_68 = v26;
                    *(uint32_u *)&local_68[4] = v27;
                    *(uint32_u *)&local_68[8] = v28;
                    *(uint32_u *)&local_68[12] = v29;
                    if (v21 != NULL) {
                        *(uint128_u *)local_78 = *(uint128_u *)((void *)v21 + 208);
                        *(uint128_u *)local_68 = *(uint128_u *)((void *)v21 + 224);
                    }
                    v30 = (struct s_140a1cad0_42 *)this->f0x70_64;
                    if ((v30->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v30);
                    }
                    v31 = v30->f0x420_16;
                    v32 = v31 > 15 ? 16 : (uint32_t)v31;
                    if (v32 != 0) {
                        v33 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v33, 134)(v33, v30->f0x60_64, v30->f0x41c_16, v30->f0x41e_16, v32, local_78, 0xffffffff) /* likely */;
                    }
                    if ((v30->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v30);
                    }
                    v34 = v30->f0x426_16;
                    v35 = v34 > 15 ? 16 : (uint32_t)v34;
                    if (v35 != 0) {
                        v36 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v36, 134)(v36, v30->f0x60_64, v30->f0x422_16, v30->f0x424_16, v35, local_68, 0xffffffff) /* likely */;
                    }
                continue_b31:
                    v37 = shadow_2;
                    sub_140a387e0(this->f0x70_64, v21, v24, v23, a2, v37, this->f0x90_32) /* likely */;
                    sub_140a3d920((void *)this + 40, a2, v21, v24, v23, v37, &shadow_2) /* likely */;
                    v1 = (struct s_140a1cad0_32 *)local_88;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x90_64, v23) /* likely */;
                    v38 = v37 + 1;
                    shadow_2 = v38;
                    v10 = v23;
                } while (v38 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v39 = local_a8 + 1;
                local_a8 = v39;
                v8 = local_80 + 4;
                local_80 = v8;
            } while (v39 < *(int32_u *)local_98);
        }
        *(uint64_u *)local_98 = 0;
        v40 = local_a0;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
    } else {
        v41 = 0;
        do {
            v42 = (struct s_140a1cad0_37 *)v1->f0x90_64;
            sub_140a3c890((void *)this + 40, a2, v42->f0x148_64, v42, 0, v41, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x90_64, 0) /* likely */;
            v43 = v41 + 1;
            v41 = v43;
        } while (v41 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
