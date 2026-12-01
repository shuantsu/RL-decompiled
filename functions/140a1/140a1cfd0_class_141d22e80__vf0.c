/* class_141d22e80::vf0 @ 0x140a1cfd0
 * name: class_141d22e80::vf0 (vtable); C name class_141d22e80__vf0
 * 1247 bytes, 40 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1d022 (indirect)
 *   0x140a1d031 (indirect)
 *   0x140a1d046 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a1d063 (indirect)
 *   0x140a1d07f sub_140a1e840
 *   0x140a1d0c5 sub_140a3cf50
 *   0x140a1d0da (indirect)
 *   0x140a1d113 sub_140324c10
 *   0x140a1d134 (indirect)
 *   0x140a1d18f (indirect)
 *   0x140a1d1ac sub_1409c0fc0
 *   0x140a1d22c sub_1404ba420
 *   0x140a1d270 sub_1404bb510
 *   0x140a1d293 sub_140598e20
 *   0x140a1d2b3 sub_1409c0660
 *   0x140a1d332 sub_1405778a0
 *   0x140a1d380 (indirect)
 *   0x140a1d38f sub_1405778a0
 *   0x140a1d3dd (indirect)
 *   0x140a1d403 sub_140a38630
 *   0x140a1d426 sub_140a3d920
 *   0x140a1d43b (indirect)
 *   0x140a1d48e sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d22e80 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d22e80 vtable_141d22e80 [code]
 * interface:
 *   signature: void class_141d22e80__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22e80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x7c_32, f0x80_8, f0x88_64 */

struct s_140a1e840_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1cfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_32) == 296, "");

struct s_140a1cfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a1cfd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_33) == 336, "");

struct s_140a1cfd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_34) == 16, "");

struct s_140a1cfd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_35) == 212, "");

struct s_140a1cfd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_36) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a1cfd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_37) == 288, "");

struct s_140a1cfd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_38) == 336, "");

struct s_140a1cfd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_39) == 288, "");

struct s_140a1cfd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[876];
    uint16_t f0x3d4_16;
    uint16_t f0x3d6_16;
    uint16_t f0x3d8_16;
    uint16_t f0x3da_16;
    uint16_t f0x3dc_16;
    uint16_t f0x3de_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_40) == 992, "");

struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a1cfd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cfd0_41) == 73, "");

// 0x140a1cfd0 class_141d22e80__vf0 (1247 bytes)
// likely: that there is no result (heuristic)
void class_141d22e80__vf0(struct class_141d22e80 *this, struct s_140a1e840_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v14, *v18, *v20, *v30, *v33;
    int32_t v6, v35, v36, v38, v40;
    struct s_140a1cfd0_37 *v7;
    uint64_t v9, v37;
    uint32_t v10, v23, v24, v25, v26, v29, v32, v34;
    struct s_140a1cfd0_38 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_140a1cfd0_39 *v13, *v16;
    struct s_140a1cfd0_40 *v15, *v17, *v27;
    struct s_1404bb510_3 *v19;
    struct s_140598e20_0 *v21;
    struct s_140574680_0 *v22;
    uint16_t v28, v31;
    struct s_140a1cfd0_36 *v39;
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)((int64_t)a3 * 160 + this->f0x18_64);
    v2 = v1 + 128;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a1e840((void *)this + 40, a2, this->f0x88_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_a0[4] = v6;
            if (v6 >= 1) {
                local_a8 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_a8) /* likely */;
        shadow_3 = 0;
        if (*(int32_u *)local_a0 >= 1) {
            local_98 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_a8);
                shadow_2 = 0;
                do {
                    v11 = *(ptr_u *)v2;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_140a1cfd0_39 *)this->f0x58_64;
                    v14 = (void *)v13->f0x118_64;
                    if (v14 != NULL) {
                        VCALL(v14, 4)(v14, v13, v11, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v13 + 328, v13, v12, v11, v10, a2);
                    local_50 = this->f0x38_64;
                    local_48 = this->f0x30_64;
                    v15 = (struct s_140a1cfd0_40 *)this->f0x70_64;
                    local_68 = (uint64_t)v15;
                    v16 = (struct s_140a1cfd0_39 *)this->f0x58_64;
                    local_60 = (uint64_t)v16;
                    v17 = (this->f0x48_8 & 8) == 0 ? v15 : NULL;
                    v18 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 + 320);
                    v19 = (struct s_1404bb510_3 *)(v16 == NULL ? 0 : (uint64_t)v16 + 320);
                    local_58 = (uint64_t)v19;
                    if (v18 != NULL) {
                        if (*(uint32_u *)(v1 + 72) != 0) {
                            v20 = v1 + 32;
                        } else {
                            v20 = v1 + 64;
                        }
                        local_70 = *(uint64_u *)v20;
                        sub_1404ba420(v18, v15, &local_70, 1);
                        v15 = (struct s_140a1cfd0_40 *)local_68;
                        v16 = (struct s_140a1cfd0_39 *)local_60;
                        v19 = (struct s_1404bb510_3 *)local_58;
                    }
                    sub_1404bb510((void *)this + 120, a2, v12, v19, v18, v16, v15, local_48, local_50, v1);
                    v21 = (struct s_140598e20_0 *)this->f0x60_64;
                    if (v21 != NULL) {
                        if (this->f0x68_64 != 0) {
                            sub_140598e20(v21, v12, v11, v10, a2);
                            v22 = (struct s_140574680_0 *)this->f0x68_64;
                            sub_1409c0660((void *)v22 + 280, v22, v12, v11, v10, a2);
                        }
                    }
                    if ((this->f0x80_8 & 1) == 0) goto continue_b35;
                    v23 = *(uint32_u *)&g_1422b1540;
                    *(uint32_u *)local_90 = v23;
                    v24 = *(uint32_u *)&g_1422b1544;
                    *(uint32_u *)&local_90[4] = v24;
                    v25 = *(uint32_u *)&g_1422b1548;
                    *(uint32_u *)&local_90[8] = v25;
                    v26 = *(uint32_u *)&g_1422b154c;
                    *(uint32_u *)&local_90[12] = v26;
                    *(uint32_u *)local_80 = v23;
                    *(uint32_u *)&local_80[4] = v24;
                    *(uint32_u *)&local_80[8] = v25;
                    *(uint32_u *)&local_80[12] = v26;
                    if (v12 != NULL) {
                        *(uint128_u *)local_90 = *(uint128_u *)((void *)v12 + 208);
                        *(uint128_u *)local_80 = *(uint128_u *)((void *)v12 + 224);
                    }
                    v27 = (struct s_140a1cfd0_40 *)this->f0x70_64;
                    if ((v27->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v27);
                    }
                    v28 = v27->f0x3d8_16;
                    v29 = v28 > 15 ? 16 : (uint32_t)v28;
                    if (v29 != 0) {
                        v30 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v30, 134)(v30, v27->f0x60_64, v27->f0x3d4_16, v27->f0x3d6_16, v29, local_90, 0xffffffff) /* likely */;
                    }
                    if ((v27->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v27);
                    }
                    v31 = v27->f0x3de_16;
                    v32 = v31 > 15 ? 16 : (uint32_t)v31;
                    if (v32 != 0) {
                        v33 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v33, 134)(v33, v27->f0x60_64, v27->f0x3da_16, v27->f0x3dc_16, v32, local_80, 0xffffffff) /* likely */;
                    }
                continue_b35:
                    v34 = shadow_2;
                    sub_140a38630(this->f0x70_64, v12, v11, v10, a2, v34, this->f0x7c_32) /* likely */;
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v10, v34, &shadow_2) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v35 = v34 + 1;
                    shadow_2 = v35;
                } while (v35 < (int32_t)((uint32_t)((*(uint8_t *)(shadow_0 + 72) & 4) != 0) + 1));
                v36 = shadow_3 + 1;
                shadow_3 = v36;
                v9 = local_98 + 4;
                local_98 = v9;
            } while (v36 < *(int32_u *)local_a0);
        }
        *(uint64_u *)local_a0 = 0;
        v37 = local_a8;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
    } else {
        v38 = 0;
        do {
            v39 = *(ptr_u *)v2;
            sub_140a3cf50((void *)this + 40, a2, v39->f0x148_64, v39, 0, v38, v1);
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v40 = v38 + 1;
            v38 = v40;
        } while (v38 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
