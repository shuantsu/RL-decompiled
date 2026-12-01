/* class_141f20b38::vf13 @ 0x141080a10
 * name: class_141f20b38::vf13 (vtable); C name class_141f20b38__vf13
 * 701 bytes, 38 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080aba EnterCriticalSection (import)
 *   0x141080ad1 LeaveCriticalSection (import)
 *   0x141080b0e LeaveCriticalSection (import)
 *   0x141080b27 sub_1410248d0
 *   0x141080b66 SetEvent (import)
 *   0x141080b8e sub_140fb8bb0
 *   0x141080bbb sub_140fb96b0
 *   0x141080bde sub_1410245f0
 *   0x141080c38 (indirect)
 *   0x141080c6a (indirect)
 *   0x141080c9a (indirect)
 *   0x141080cb7 (indirect)
 * structure: 23 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f20b38 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i32@rax class_141f20b38__vf13(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20b38::vf31 at 0x1410809e5, through class_141f20b38::vf13 (vf13__purecall)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0xb0_64, f0xf8_32, f0x100_64 */

struct s_141080a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080a10_32) == 868, "");

struct s_141080a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[89];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080a10_33) == 766, "");

struct s_141080a10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141080a10_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080a10_34) == 52, "");

// 0x141080a10 class_141f20b38__vf13 (701 bytes)
// likely: the result (heuristic)
int32_t class_141f20b38__vf13(struct class_141f20b38 *this)
{
    struct s_141080a10_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v15, v16, v17, v18, v21, v23, v24, v26, v28;
    int32_t v3, v8, v13;
    void *v4, *v22, *v25;
    struct s_141080a10_34 *v7;
    uint64_t v9;
    bool v12, v14;
    uint8_t v19;
    struct s_141080a10_33 *v20, *v27;
    uint8_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_2a;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142517bf8;
    shadow_3 = 0;
    local_38 = 0;
    local_34 = 0;
    local_2a = 0;
    local_30 = 1;
    local_2c = 256;
    v2 = *(uint32_u *)*(uint64_u *)(this->f0x18_64 + 648);
    for (;;) {
        v3 = v1->f0x318_32;
        if (v3 < 0) {
            v4 = (void *)v1 + 800;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v1->f0x318_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v1->f0x318_32;
            v1->f0x318_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v1->f0x360_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v1->f0x358_64 + ((uint64_t)(v2 % v6) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v2) {
                v7 = (struct s_141080a10_34 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v8 = v1->f0x318_32;
    if (v8 < 0) {
        LeaveCriticalSection((void *)v1 + 800) /* likely */;
    } else {
        v9 = (uint32_t)v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x318_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x318_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x318_32;
            if (v13 <= -1) {
                LeaveCriticalSection((void *)v1 + 800) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 == 0 && (int32_t)v1->f0x348_32 >= 1) {
            SetEvent(v1->f0x350_64) /* likely */;
        }
    }
L_b18:
    v14 = v7 == NULL;
    if (v14) {
        v15 = 2;
    } else {
        v16 = (uint32_t)sub_1410248d0(v7, (void *)this + 80, 0);
        if (v16 == 63) {
            this->f0x20_8 = this->f0x20_8 ^ (((*(uint8_t *)(this->f0x18_64 + 765) >> 4) ^ this->f0x20_8) & 2);
            v15 = v16;
            goto L_b35;
        }
        if (v16 != 1) {
            v15 = v16;
        } else {
            v17 = v7->f0x30_32;
            this->f0xf8_32 = v17;
            v18 = (uint32_t)sub_140fb8bb0(v17, &shadow_3, &local_38) /* likely */;
            if (v18 != 1) {
                v15 = v18;
            } else {
                v19 = this->f0xf8_32;
                this->f0x100_64 = shadow_3;
                if ((uint32_t)sub_140fb96b0(v19, 2, &local_38) != 0) {
                    v15 = 2;
                } else {
                    v20 = (struct s_141080a10_33 *)this->f0x18_64;
                    if (sub_1410245f0((void *)this + 96, v7, v20 == NULL ? 0 : (uint64_t)v20 + 24) == 0) {
                        v15 = 2;
                    } else {
                        v21 = *(uint32_u *)&g_14238fe74;
                        this->f0x48_32 = this->f0x48_32 & 0xfffd0120;
                        this->f0x48_32 = this->f0x48_32 | 0x50120;
                        this->f0x40_32 = v21;
                        this->f0x44_32 = 0x4101;
                        v22 = (void *)this->f0x100_64;
                        v23 = (uint32_t)VCALL(v22, 6)(v22, &g_14238fea0, this == NULL ? 0 : (uint64_t)this + 40, this->f0xb0_64, (void *)this + 64) /* likely */;
                        if (v23 != 1) {
                            v15 = v23;
                        } else {
                            v24 = this->f0x48_32;
                            if ((v24 >> 18) & 1) {
                                this->f0x48_32 = (((this->f0x44_32 << 8) ^ v24) & 0xffc0) ^ v24;
                            }
                            v25 = (void *)this->f0x100_64;
                            v26 = (uint32_t)VCALL(v25, 2)(v25) /* likely */;
                            if (v26 == 1) {
                                v27 = (struct s_141080a10_33 *)this->f0x18_64;
                                v27->f0x298_64 = this->f0x40_64;
                                v27->f0x2a0_32 = this->f0x48_32;
                                v15 = v26;
                                goto L_b35;
                            }
                            v15 = v26;
                        }
                    }
                }
            }
        }
    }
    this->vt->vf14__purecall(this) /* likely */;
    if (v14) {
        return v15;
    }
L_b35:
    v28 = v7->f0x14_32;
    v7->f0x14_32 = v28 - 1;
    if (v28 != 1) {
        return v15;
    }
    VCALL(v7, 3)(v7) /* likely */;
    return v15;
}
