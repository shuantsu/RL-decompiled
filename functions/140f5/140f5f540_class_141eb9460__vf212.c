/* class_141eb9460::vf212 @ 0x140f5f540
 * name: class_141eb9460::vf212 (vtable); C name class_141eb9460__vf212
 * 687 bytes, 38 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5f592 sub_140ed6230
 *   0x140f5f599 sub_140ed62c0
 *   0x140f5f5f6 sub_14080cf50
 *   0x140f5f61d (indirect)
 *   0x140f5f652 sub_1403a9c70
 *   0x140f5f665 (indirect)
 *   0x140f5f6bc sub_140da70d0
 *   0x140f5f716 sub_140afc070
 *   0x140f5f722 sub_140afe170
 *   0x140f5f753 sub_140f4e0f0
 *   0x140f5f781 sub_140f4e0f0
 *   0x140f5f78b sub_1403378d0
 * tail calls:
 *   sub_140f69fb0
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x142508d60 g_142508d60 read|write 8
 *   0x142516ce8 g_142516ce8 read 8
 *   0x142516f48 g_142516f48 read 8
 * class: class_141eb9460 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141eb9460 vtable_141eb9460 [code]
 * interface:
 *   signature: void class_141eb9460__vf212(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5f708::vf111 at 0x140e69e1a, through class_141e5f708::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141eb9460; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x3a8_64, f0x440_32, f0x448_64, f0x458_64 */

struct s_140f5f540_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2056];
            uint8_t f0x808_8;
            uint8_t _pad_0x809[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2056];
            uint32_t f0x808_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f540_32) == 2060, "");

struct s_140f5f540_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2072];
            uint8_t f0x818_8;
            uint8_t _pad_0x819[31];
            uint8_t f0x838_8;
            uint8_t _pad_0x839[23];
            uint64_t f0x850_64; /* struct s_140da6ed0_0 * */
            uint8_t _pad_0x858[64];
            uint64_t f0x898_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2104];
            uint32_t f0x838_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f540_33) == 2208, "");

struct s_140da70d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5f540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5f540_35 * */
    uint8_t _pad_0x58[864];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[48];
    uint64_t f0x3f4_64;
    uint32_t f0x3fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f540_34) == 1024, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f5f540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5f540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f540_35) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5f540 class_141eb9460__vf212 (687 bytes)
// likely: that there is no result (heuristic)
void class_141eb9460__vf212(struct class_141eb9460 *this, uint128_t a2, uint64_t a3)
{
    struct s_140f5f540_32 *v1;
    uint32_t v2, v3, v5, v6, v11, v16;
    struct s_140f5f540_33 *v4, *v12;
    void *v7, *v9, *v20;
    uint64_t v8, v10, v14, v17, v22;
    struct s_140da70d0_1 *v13;
    struct s_140da6ed0_0 *v15;
    int32_t v18, v25;
    struct s_140f5f540_34 *v19, *v23;
    struct s_140f5f540_35 *v21, *v24;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_140f5f540_32 *)this->f0x458_64;
    if (v1 != NULL) {
        v2 = this->f0x440_32;
        v3 = (v1->f0x808_32 >> 1) ^ v2;
        if (((uint8_t)v3 & 1) == 0) {
            a3 = v2;
        } else {
            this->f0x440_32 = (v3 & 1) ^ v2;
            if ((v1->f0x808_8 & 2) == 0) {
                sub_140ed62c0(this);
                a3 = __clobbered_r8;
            } else {
                sub_140ed6230(this);
                a3 = __clobbered_r8;
            }
        }
    }
    v4 = (struct s_140f5f540_33 *)this->f0x448_64;
    if (v4 == NULL) {
        sub_140f69fb0(this, a2, a3); return;
    }
    v5 = this->f0x440_32;
    v6 = (v4->f0x838_32 >> 2) ^ v5;
    if (((uint8_t)v6 & 2) == 0) {
        a3 = v5;
    } else {
        this->f0x440_32 = (v6 & 2) ^ v5;
        if ((v4->f0x838_8 & 8) == 0) {
            a3 = v5;
        } else if ((uint32_t)sub_14080cf50(v4) == 0) {
            a3 = __clobbered_r8;
        } else {
            v7 = *(ptr_u *)(this->f0x448_64 + 2200);
            if (v7 == NULL) {
                a3 = __clobbered_r8;
            } else if ((uint32_t)VCALL(v7, 211)(v7) /* likely */ != 0) {
                a3 = __clobbered_r8;
            } else {
                v8 = *(uint64_u *)&g_142516ce8;
                local_38 = *(uint64_u *)&g_142516f48;
                v9 = (void *)(uint64_t)this->vt;
                local_30 = 0;
                v10 = *(uint64_u *)(v9 + 536);
                ((fn_t)v10)(this, sub_1403a9c70(this, v8, 0), &local_38, 0) /* likely */;
                if (local_30 == 0) {
                    a3 = __clobbered_r8;
                } else {
                    v11 = *(uint32_u *)&g_1423e7928;
                    v12 = (struct s_140f5f540_33 *)this->f0x448_64;
                    v13 = (struct s_140da70d0_1 *)this->f0x3a8_64;
                    local_38 = *(uint64_u *)&g_1423e7920;
                    v14 = *(uint64_u *)&g_1423e7980;
                    v15 = (struct s_140da6ed0_0 *)v12->f0x850_64;
                    local_30 = v11;
                    v16 = *(uint32_u *)&g_1423e7988;
                    local_28 = v14;
                    local_20 = v16;
                    sub_140da70d0(v15, v13, &local_28, &local_38);
                    a3 = __clobbered_r8;
                }
            }
        }
    }
    if ((*(uint8_t *)(this->f0x448_64 + 2072) & 0x40) == 0) {
        sub_140f69fb0(this, a2, a3); return;
    }
    if ((int32_t)this->f0x280_32 < 1) {
        sub_140f69fb0(this, a2, a3); return;
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v17 + this->f0x278_64 + 48);
        if (v19 == NULL) goto continue_b33;
        if (*(uint64_u *)&g_142508d60 == 0) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            a3 = __clobbered_r8;
        }
        v20 = *(ptr_u *)&g_142508d60;
        if (v20 != NULL) {
            v21 = (struct s_140f5f540_35 *)v19->f0x50_64;
            if (v21 == NULL) goto continue_b33;
            while (v21 != v20) {
                v21 = (struct s_140f5f540_35 *)v21->f0x80_64;
                if (v21 == NULL) goto continue_b33;
            }
        }
        v22 = sub_140f4e0f0();
        if (v22 == 0) {
            v23 = v19;
        } else {
            v24 = (struct s_140f5f540_35 *)v19->f0x50_64;
            while (v24 != NULL) {
                if ((uint64_t)v24 == v22) {
                    v23 = v19;
                    goto L_b32;
                }
                v24 = (struct s_140f5f540_35 *)v24->f0x80_64;
            }
            v23 = (struct s_140f5f540_34 *)sub_1403378d0(sub_140f4e0f0(), 0);
        }
    L_b32:
        v19->f0x3b8_64 = v23->f0x3f4_64;
        v19->f0x3c0_32 = v23->f0x3fc_32;
        a3 = __clobbered_r8;
    continue_b33:
        v25 = v18 + 1;
        v17 = v17 + 304;
        v18 = v25;
    } while (v18 < (int32_t)this->f0x280_32);
    sub_140f69fb0(this, a2, a3); return;
}
