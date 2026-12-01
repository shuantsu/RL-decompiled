/* class_141c4b858::vf12 @ 0x140642a90
 * name: class_141c4b858::vf12 (vtable); C name class_141c4b858__vf12
 * 1523 bytes, 98 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140642b63 memmove (import)
 *   0x140642c01 sub_1402eba80
 *   0x140642c10 sub_140324820
 *   0x140642c32 sub_140324820
 *   0x140642c95 sub_1402d86e0
 *   0x140642d3f sub_1402d86e0
 *   0x140642dc8 sub_1402daf70
 *   0x140642e07 sub_1402d86e0
 *   0x140642eac sub_1402d86e0
 *   0x140642f35 sub_14030ce40
 *   0x140642f87 sub_1402d86e0
 *   0x140642fc6 (indirect)
 *   0x140642fd8 sub_1402d86e0
 *   0x140643050 sub_1402daf70
 *   0x14064305d __security_check_cookie
 * structure: 43 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * class: class_141c4b858 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140642a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[76];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[76];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_1) == 460, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x100_64, f0x108_32, f0x1a0_64, f0x1a8_32, f0x1c4_32 */

struct s_140642a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_32) == 12, "");

struct s_140642a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_33) == 28, "");

struct s_140642a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_34) == 620, "");

struct s_140642a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_35) == 76, "");

struct s_140642a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_36) == 28, "");

struct s_140642a90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_37) == 620, "");

struct s_140642a90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_38) == 76, "");

struct s_140642a90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_39) == 28, "");

struct s_140642a90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642a90_40) == 76, "");

// 0x140642a90 class_141c4b858__vf12 (1523 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf12(struct class_141c4b858 *this, struct s_140642a90_1 *a2)
{
    int32_t v1, v2, v5, v8, v16, v18, v21, v23, v25, v27, v29, v32, v34, v36, v39, v41;
    int64_t v3;
    uint32_t v4, v6, v20, v22, v31, v33, v38, v40;
    void *v7, *v12, *v15, *v24, *v35;
    uint64_t v9, v11, v13, v14, v28;
    struct s_140642a90_32 *v10;
    struct s_140642a90_34 *v17;
    struct s_140642a90_35 *v19;
    struct s_140642a90_37 *v26;
    struct s_140642a90_38 *v30;
    struct s_140642a90_40 *v37;
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    local_a8 = (uint64_t)a2;
    v1 = this->f0x1a8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)this->f0x1a0_64 != (uint64_t)a2;
        v5 = 0;
        do {
            v6 = v2 + 1;
            v3 = v3 + 1;
            if (v3 < v1) {
                v7 = (void *)(this->f0x1a0_64 + (v3 << 3));
                while (v4 == (*(uint64_u *)v7 != (uint64_t)a2)) {
                    v6 = v6 + 1;
                    v3 = v3 + 1;
                    if (v3 >= v1) break;
                    v7 = v7 + 8;
                }
            }
            v8 = v6 - v2;
            if (v4 == 0) goto continue_b10;
            if (v5 != v2) {
                v9 = this->f0x1a0_64;
                memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
            }
            v5 = v5 + v8;
        continue_b10:
            a2 = (struct s_140642a90_1 *)local_a8;
            v2 = v6;
            v4 = v4 ^ 1;
        } while (v3 < v1);
        this->f0x1a8_32 = v5;
    }
    v10 = (struct s_140642a90_32 *)this->f0x90_64;
    v11 = (int64_t)(int32_t)this->f0x98_32 * 96 + (uint64_t)v10;
    if ((uint64_t)v10 < v11) {
        for (;;) {
            local_98 = (uint64_t)a2;
            local_90 = 0;
            local_a8 = (uint64_t)&local_88;
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            local_58 = 0;
            local_48 = 0;
            v12 = (void *)v10->f0x0_64;
            local_40 = 0;
            sub_1402eba80(&local_88, 0);
            v13 = local_68;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_80 = 0;
            v14 = local_88;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            if (v12 != a2) goto continue_140642c3f;
            if (v10->f0x8_32 != 0) break;
            v10->f0x8_32 = 1;
            v15 = (void *)a2 + 256;
            local_98 = (uint64_t)v15;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)a2 + 272;
            *(uint32_u *)local_80 = 0xffffffff;
            *(uint32_u *)&local_80[4] = 0;
            local_78 = 0;
            if (a2->f0x128_32 == 0) {
                v16 = 0;
            } else {
                sub_1402d86e0(&local_90);
                v16 = *(uint32_u *)&local_80[4];
            }
            local_70 = (uint64_t)v15;
            local_68 = (uint64_t)v15;
            *(uint64_u *)local_60 = 0;
            for (;;) {
                if (v16 < 0 || v16 >= *(int32_u *)(local_88 + 24)) break;
                v17 = *(ptr_u *)(((int64_t)v16 << 5) + *(uint64_u *)local_98);
                if (v17 == NULL) goto continue_b35;
                v18 = v17->f0x268_32;
                if (v18 >= 0 && v18 < (int32_t)this->f0x108_32 && (v17->f0x204_8 & 2) != 0 && (v17->f0x60_32 & 0x100) == 0 && (int32_t)v17->f0x158_32 > *(int32_u *)&g_1422c207c) {
                    *(uint64_u *)((int64_t)v18 * 160 + this->f0x100_64 + 128) = *(uint64_u *)&g_1423d18b8;
                }
            continue_b35:
                *(uint32_u *)local_80 = *(uint32_u *)local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v16 = *(uint32_u *)&local_80[4];
            }
            if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
                v19 = (struct s_140642a90_35 *)local_68;
                v20 = v19->f0x8_32 - v19->f0x34_32;
                if (v20 < 4) {
                    v21 = 1;
                } else {
                    v22 = v20 >> 1;
                    v21 = (uint32_t)1 << ((uint8_t)((32 - clz32(v22 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v22 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v20 >= 1) {
                    v23 = v19->f0x48_32;
                    if (v23 != 0) {
                        if (v23 >= v21 && v23 <= v21) goto L_b46;
                    }
                    v19->f0x48_32 = v21;
                    sub_1402daf70(v19);
                }
            }
        L_b46:
            v24 = (void *)a2 + 416;
            local_98 = (uint64_t)v24;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)a2 + 432;
            *(uint32_u *)local_80 = 0xffffffff;
            *(uint32_u *)&local_80[4] = 0;
            local_78 = 0;
            if (a2->f0x1c8_32 == 0) {
                v25 = 0;
            } else {
                sub_1402d86e0(&local_90);
                v25 = *(uint32_u *)&local_80[4];
            }
            local_70 = (uint64_t)v24;
            local_68 = (uint64_t)v24;
            *(uint64_u *)local_60 = 0;
            for (;;) {
                if (v25 < 0) break;
                if (v25 >= *(int32_u *)(local_88 + 24)) break;
                v26 = *(ptr_u *)(*(uint64_u *)local_98 + (int64_t)v25 * 24);
                if (v26 == NULL) goto continue_140642ea0;
                v27 = v26->f0x268_32;
                if (v27 < 0 || v27 >= (int32_t)this->f0x108_32 || (v26->f0x204_8 & 2) == 0 || (v26->f0x60_32 & 0x100) != 0 || (int32_t)v26->f0x158_32 <= *(int32_u *)&g_1422c207c) goto continue_140642ea0;
                v28 = (int64_t)v27 * 160 + this->f0x100_64 + 96;
                v29 = *(uint32_u *)v28;
                if (v29 >= 1) {
                    *(uint32_u *)v28 = v29 - 1;
                }
            continue_140642ea0:
                *(uint32_u *)local_80 = *(uint32_u *)local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v25 = *(uint32_u *)&local_80[4];
            }
            if (*(uint32_u *)local_60 == 0) break;
            if (*(uint32_u *)&local_60[4] == 0) break;
            v30 = (struct s_140642a90_38 *)local_68;
            v31 = v30->f0x8_32 - v30->f0x34_32;
            if (v31 < 4) {
                v32 = 1;
            } else {
                v33 = v31 >> 1;
                v32 = (uint32_t)1 << ((uint8_t)((32 - clz32(v33 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v33 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v31 < 1) break;
            v34 = v30->f0x48_32;
            if (v34 != 0) {
                if (v34 >= v32 && v34 <= v32) break;
            }
            v30->f0x48_32 = v32;
            sub_14030ce40(v30);
            break;
        continue_140642c3f:
            v10 = (void *)v10 + 96;
            if ((uint64_t)v10 >= v11) break;
        }
    }
    if (this->f0x1c4_32 == 0) {
        return;
    }
    v35 = (void *)a2 + 336;
    local_98 = (uint64_t)v35;
    local_90 = 0;
    local_8c = 1;
    local_88 = (uint64_t)a2 + 352;
    *(uint32_u *)local_80 = 0xffffffff;
    *(uint32_u *)&local_80[4] = 0;
    local_78 = 0;
    if (a2->f0x178_32 == 0) {
        v36 = 0;
    } else {
        sub_1402d86e0(&local_90);
        v36 = *(uint32_u *)&local_80[4];
    }
    local_70 = (uint64_t)v35;
    local_68 = (uint64_t)v35;
    *(uint64_u *)local_60 = 0;
    for (;;) {
        if (v36 < 0) break;
        if (v36 >= *(int32_u *)(local_88 + 24)) break;
        this->vt->vf18_DumpTempAllocsToFile(this, *(uint64_u *)(((int64_t)v36 << 5) + *(uint64_u *)local_98)) /* likely */;
        *(uint32_u *)local_80 = *(uint32_u *)local_80 & ~local_8c;
        sub_1402d86e0(&local_90);
        v36 = *(uint32_u *)&local_80[4];
    }
    if (*(uint32_u *)local_60 == 0 || *(uint32_u *)&local_60[4] == 0) {
        return;
    }
    v37 = (struct s_140642a90_40 *)local_68;
    v38 = v37->f0x8_32 - v37->f0x34_32;
    if (v38 < 4) {
        v39 = 1;
    } else {
        v40 = v38 >> 1;
        v39 = (uint32_t)1 << ((uint8_t)((32 - clz32(v40 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v40 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v38 < 1) {
        return;
    }
    v41 = v37->f0x48_32;
    if (v41 != 0) {
        if (v41 >= v39 && v41 <= v39) {
            return;
        }
    }
    v37->f0x48_32 = v39;
    sub_1402daf70(v37);
    return;
}
