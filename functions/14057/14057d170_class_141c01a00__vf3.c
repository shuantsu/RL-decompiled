/* class_141c01a00::vf3 @ 0x14057d170
 * name: class_141c01a00::vf3 (vtable); C name class_141c01a00__vf3
 * 2120 bytes, 116 blocks, 511 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057d195 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14057d1f1 sub_140581920
 *   0x14057d20e (indirect)
 *   0x14057d256 (indirect)
 *   0x14057d2ab sub_140581920
 *   0x14057d2cb (indirect)
 *   0x14057d314 (indirect)
 *   0x14057d351 sub_140581920
 *   0x14057d36e (indirect)
 *   0x14057d3b0 (indirect)
 *   0x14057d3c8 sub_140581920
 *   0x14057d3e5 (indirect)
 *   0x14057d42e (indirect)
 *   0x14057d446 sub_140581920
 *   0x14057d463 (indirect)
 *   0x14057d4ad (indirect)
 *   0x14057d4f6 sub_140581920
 *   0x14057d513 (indirect)
 *   0x14057d555 (indirect)
 *   0x14057d59e sub_140581920
 *   0x14057d5bb (indirect)
 *   0x14057d5fd (indirect)
 *   0x14057d632 sub_140581920
 *   0x14057d64f (indirect)
 *   0x14057d691 (indirect)
 *   0x14057d6a9 sub_140581920
 *   0x14057d6c6 (indirect)
 *   0x14057d710 (indirect)
 *   0x14057d728 sub_140581920
 *   0x14057d745 (indirect)
 *   0x14057d78f (indirect)
 *   0x14057d7d5 sub_140581920
 *   0x14057d7ee (indirect)
 *   0x14057d830 (indirect)
 *   0x14057d857 sub_140581920
 *   0x14057d86c (indirect)
 *   0x14057d8b4 (indirect)
 *   0x14057d8c9 sub_140581920
 *   0x14057d8e2 (indirect)
 *   0x14057d926 (indirect)
 *   0x14057d93b sub_140581920
 *   0x14057d954 (indirect)
 *   0x14057d995 (indirect)
 * structure: 71 ifs, 0 switches, 0 loops, 14 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c01a00 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141c01a00 vtable_141c01a00 [code]
 * interface:
 *   signature: void class_141c01a00__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057d170_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_14057d170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d170_2) == 808, "");

struct s_14057d170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d170_1) == 96, "");

struct class_141c01a00; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16, f0x38_16, f0x3a_16, f0x3c_16, f0x3e_16, … (42 in all) */

struct s_14057d170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[8];
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[8];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[8];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d170_32) == 472, "");

// 0x14057d170 class_141c01a00__vf3 (2120 bytes)
// likely: that there is no result (heuristic)
void class_141c01a00__vf3(struct class_141c01a00 *this, struct s_14057d170_1 *a2, struct s_14057d170_2 *a3)
{
    uint8_t v1, v7, v12, v22, v27, v32, v42, v48;
    struct s_14057d170_32 *v2;
    uint32_t v3, v5, v8, v10, v14, v17, v20, v23, v25, v28, v30, v34, v37, v40, v43, v45, v47, v50, v53,
        v56;
    uint16_t v4, v9, v13, v16, v19, v24, v29, v33, v36, v39, v44, v49, v52, v55;
    void *v6, *v11, *v15, *v18, *v21, *v26, *v31, *v35, *v38, *v41, *v46, *v51, *v54, *v57;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a2->f0x20_8 & 1;
    v2 = (struct s_14057d170_32 *)a3->f0x320_64;
    *(ptr_u *)shadow_0 = v2;
    local_4c = 0;
    v3 = v2->f0x174_32;
    local_58 = v2->f0x170_32;
    *(uint32_u *)&local_54[4] = v2->f0x178_32;
    *(uint32_u *)local_54 = v3;
    if (v1 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b6;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b6:
    v4 = this->f0x24_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 131)(v6, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v5, &local_58, 0xffffffff) /* likely */;
    }
    v7 = a2->f0x20_8 & 1;
    v8 = v2->f0x180_32;
    local_58 = v2->f0x17c_32;
    *(uint32_u *)&local_54[4] = v2->f0x184_32;
    *(uint32_u *)local_54 = v8;
    local_4c = 0;
    if (v7 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b15;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    L_b15:
        v2 = *(ptr_u *)shadow_0;
    }
    v9 = this->f0x2a_16;
    v10 = v9 > 15 ? 16 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 131)(v11, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v10, &local_58, 0xffffffff) /* likely */;
    }
    v12 = a2->f0x20_8 & 1;
    local_58 = v2->f0x190_32;
    *(uint64_u *)local_54 = 0;
    local_4c = 0x3f800000;
    if (v12 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b24;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b24:
    v13 = this->f0x30_16;
    v14 = v13 > 15 ? 16 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 131)(v15, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v14, &local_58, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b32;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b32:
    v16 = this->f0x36_16;
    v17 = v16 > 7 ? 8 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 131)(v18, a2->f0x58_64, this->f0x32_16, this->f0x34_16, v17, (void *)v2 + 392, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b40;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b40:
    v19 = this->f0x3c_16;
    v20 = v19 > 7 ? 8 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 131)(v21, a2->f0x58_64, this->f0x38_16, this->f0x3a_16, v20, (void *)v2 + 404, 0xffffffff) /* likely */;
    }
    v22 = a2->f0x20_8 & 1;
    v23 = v2->f0x1a0_32;
    local_58 = v2->f0x19c_32;
    *(uint32_u *)&local_54[4] = v2->f0x1a4_32;
    *(uint32_u *)local_54 = v23;
    local_4c = 0;
    if (v22 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b48;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b48:
    v24 = this->f0x42_16;
    v25 = v24 > 15 ? 16 : (uint32_t)v24;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 131)(v26, a2->f0x58_64, this->f0x3e_16, this->f0x40_16, v25, &local_58, 0xffffffff) /* likely */;
    }
    v27 = a2->f0x20_8 & 1;
    v28 = v2->f0x1ac_32;
    local_58 = v2->f0x1a8_32;
    *(uint32_u *)&local_54[4] = v2->f0x1b0_32;
    *(uint32_u *)local_54 = v28;
    local_4c = 0;
    if (v27 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b56;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b56:
    v29 = this->f0x48_16;
    v30 = v29 > 15 ? 16 : (uint32_t)v29;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 131)(v31, a2->f0x58_64, this->f0x44_16, this->f0x46_16, v30, &local_58, 0xffffffff) /* likely */;
    }
    v32 = a2->f0x20_8 & 1;
    local_58 = v2->f0x1bc_32;
    *(uint64_u *)local_54 = 0;
    local_4c = 0x3f800000;
    if (v32 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b64;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b64:
    v33 = this->f0x4e_16;
    v34 = v33 > 15 ? 16 : (uint32_t)v33;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 131)(v35, a2->f0x58_64, this->f0x4a_16, this->f0x4c_16, v34, &local_58, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b72;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b72:
    v36 = this->f0x54_16;
    v37 = v36 > 7 ? 8 : (uint32_t)v36;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 131)(v38, a2->f0x58_64, this->f0x50_16, this->f0x52_16, v37, (void *)v2 + 436, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b80;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b80:
    v39 = this->f0x5a_16;
    v40 = v39 > 7 ? 8 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 131)(v41, a2->f0x58_64, this->f0x56_16, this->f0x58_16, v40, (void *)v2 + 448, 0xffffffff) /* likely */;
    }
    v42 = a2->f0x20_8 & 1;
    v43 = v2->f0x1cc_32;
    local_58 = v2->f0x1c8_32;
    *(uint32_u *)&local_54[4] = v2->f0x1d0_32;
    *(uint32_u *)local_54 = v43;
    local_4c = 0;
    if (v42 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b88;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b88:
    v44 = this->f0x60_16;
    v45 = v44 > 15 ? 16 : (uint32_t)v44;
    if (v45 != 0) {
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 131)(v46, a2->f0x58_64, this->f0x5c_16, this->f0x5e_16, v45, &local_58, 0xffffffff) /* likely */;
    }
    if (v2->f0x1d4_32 != 0) {
        v47 = 0x3f800000;
    } else {
        v47 = 0;
    }
    v48 = a2->f0x20_8 & 1;
    *(uint32_u *)shadow_0 = v47;
    if (v48 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b97;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b97:
    v49 = this->f0x66_16;
    v50 = v49 > 3 ? 4 : (uint32_t)v49;
    if (v50 != 0) {
        v51 = *(ptr_u *)&g_1424f43b0;
        VCALL(v51, 131)(v51, a2->f0x58_64, this->f0x62_16, this->f0x64_16, v50, shadow_0, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b105;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b105:
    v52 = this->f0x6c_16;
    v53 = v52 > 3 ? 4 : (uint32_t)v52;
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 131)(v54, a2->f0x58_64, this->f0x68_16, this->f0x6a_16, v53, (void *)v2 + 472, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b113;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            VCALL(a2, 6)(a2) /* likely */;
        }
    }
L_b113:
    v55 = this->f0x72_16;
    v56 = v55 > 3 ? 4 : (uint32_t)v55;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_1424f43b0;
        VCALL(v57, 131)(v57, a2->f0x58_64, this->f0x6e_16, this->f0x70_16, v56, (void *)v2 + 476, 0xffffffff) /* likely */;
    }
    return;
}
