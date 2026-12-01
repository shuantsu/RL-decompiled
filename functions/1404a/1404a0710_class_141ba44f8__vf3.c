/* class_141ba44f8::vf3 @ 0x1404a0710
 * name: class_141ba44f8::vf3 (vtable); C name class_141ba44f8__vf3
 * 919 bytes, 42 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a074f sub_1405778a0
 *   0x1404a0796 (indirect)
 *   0x1404a07a5 sub_1405778a0
 *   0x1404a07f1 (indirect)
 *   0x1404a0800 sub_1405778a0
 *   0x1404a0847 (indirect)
 *   0x1404a0854 sub_140922850
 *   0x1404a08b2 sub_14091e790
 *   0x1404a08d5 (indirect)
 *   0x1404a08e5 sub_1405778a0
 *   0x1404a08f5 sub_14041a910
 *   0x1404a0940 (indirect)
 *   0x1404a095a (indirect)
 *   0x1404a0971 sub_14091e1d0
 *   0x1404a09d4 sub_1405778a0
 *   0x1404a0a19 (indirect)
 *   0x1404a0a57 sub_14091a120
 * structure: 21 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505ee0 g_142505ee0 arg
 * class: class_141ba44f8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141ba44f8 vtable_141ba44f8 [code]
 * interface:
 *   signature: void class_141ba44f8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a0710_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[1276];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0710_3) == 1425, "");

struct s_1404a0710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_1404a0710_32 * */
    uint8_t _pad_0x328[24];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0710_2) == 848, "");

struct s_1404a0710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0710_1) == 96, "");

struct class_141ba44f8; /* likely: a class, its layout is in types.h; fields used here: f0x14_16, f0x16_16, f0x18_16, f0x1a_16, f0x1c_16, f0x1e_16, f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16 */

struct s_1404a0710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0710_32) == 12, "");

struct s_1404a0710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0710_33) == 120, "");

// 0x1404a0710 class_141ba44f8__vf3 (919 bytes)
// likely: that there is no result (heuristic)
void class_141ba44f8__vf3(struct class_141ba44f8 *this, struct s_1404a0710_1 *a2, struct s_1404a0710_2 *a3, struct s_1404a0710_3 *a4)
{
    struct s_1404a0710_32 *v1, *v30;
    uint32_t v2, v9, v12, v14, v15, v16, v27, v29, v32;
    uint64_t v3, v17, v20, v21, v31;
    int32_t v4, v5, v6;
    void *v7, *v10, *v13, *v19, *v22, *v23, *v28;
    uint16_t v8, v11, v26;
    bool v18;
    uint128_t v24;
    float v25;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1404a0710_32 *)a3->f0x320_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x0_64;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v4 = this->f0x18_16;
    v5 = v2 * 48;
    v6 = v5 <= v4 ? v5 : v4;
    if (v6 >= 1) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 131)(v7, a2->f0x58_64, this->f0x14_16, this->f0x16_16, v6, v3, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v8 = this->f0x24_16;
    v9 = v8 > 11 ? 12 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 131)(v10, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v9, (void *)a3 + 808, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v11 = this->f0x2a_16;
    v12 = v11 > 11 ? 12 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 131)(v13, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v12, (void *)a3 + 820, 0xffffffff) /* likely */;
    }
    if ((uint32_t)sub_140922850(&g_142505ee0) == 0) {
        return;
    }
    v14 = a4->f0x90_32 - 1;
    if (a3->f0x348_32 != v14) {
        if (a3->f0x34c_32 != v14) {
            v15 = 0xffffffff;
            v16 = 0;
            goto L_b22;
        }
        v15 = a3->f0x344_32;
    } else {
        v15 = a3->f0x340_32;
    }
    if (v15 == -1) {
        v16 = 0;
    } else if ((a4->f0x590_8 & 4) == 0) {
        v16 = 0;
    } else {
        v16 = 1;
    }
L_b22:
    v17 = *(uint64_u *)(sub_14091e790(&g_142505ee0) + 112);
    shadow_0 = v17;
    v18 = v17 == 0;
    if (!v18) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 199)(v19, v17) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v20 = a2->f0x58_64;
    if (this->f0x2e_16 != 0) {
        v21 = sub_14041a910();
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 106)(v22, v20, this->f0x2c_16, this->f0x30_16, v21, v17, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (!v18) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 225)(v23, v17) /* likely */;
    }
    if (v16 != 0) {
        v24 = sub_14091e1d0(&g_142505ee0);
        v25 = (float)(int64_t)(uint64_t)v15;
        local_38 = as_u32((v25 + 0.5f) * as_f32((uint32_t)v24));
        local_34 = as_u32((v25 + 1.5f) * as_f32((uint32_t)v24));
        local_30 = as_u32((v25 + 2.5f) * as_f32((uint32_t)v24));
        local_2c = as_u32(as_f32((uint32_t)v24) * 3.0f);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v26 = this->f0x1e_16;
        v27 = v26 > 15 ? 16 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 131)(v28, a2->f0x58_64, this->f0x1a_16, this->f0x1c_16, v27, &local_38, 0xffffffff) /* likely */;
        }
    }
    v29 = a4->f0x90_32;
    if (a3->f0x340_32 == 0xdeaddead || a3->f0x348_32 == v29) {
        return;
    }
    if (a3->f0x34c_32 != v29) {
        v30 = (struct s_1404a0710_32 *)a3->f0x320_64;
        v31 = sub_14091a120(&g_142505ee0, v30->f0x0_64, v30->f0x8_32);
        v32 = a4->f0x90_32;
        if (a3->f0x348_32 + 1 != v32) {
            a3->f0x348_32 = v32;
            a3->f0x340_32 = v31;
        } else {
            a3->f0x34c_32 = v32;
            a3->f0x344_32 = v31;
        }
    }
    return;
}
