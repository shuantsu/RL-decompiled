/* class_141d5f920::vf4 @ 0x140b84410
 * name: class_141d5f920::vf4 (vtable); C name class_141d5f920__vf4
 * 756 bytes, 33 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b84478 sub_1405778a0
 *   0x140b844e8 (indirect)
 *   0x140b84508 sub_1405778a0
 *   0x140b84554 (indirect)
 *   0x140b8458a sub_1405778a0
 *   0x140b845d7 (indirect)
 *   0x140b845ea sub_1405778a0
 *   0x140b84630 (indirect)
 *   0x140b84647 sub_1405778a0
 *   0x140b8468d (indirect)
 *   0x140b846a1 sub_1405778a0
 *   0x140b846e9 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425098e8 g_1425098e8 read 8
 * class: class_141d5f920 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141d5f920 vtable_141d5f920 [code]
 * interface:
 *   signature: void class_141d5f920__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b84410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[80];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_2) == 288, "");

struct s_140b84410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_1) == 104, "");

struct class_141d5f920; /* likely: a class, its layout is in types.h; fields used here: f0xe_16, f0x10_16, f0x12_16, f0x14_16, f0x16_16, f0x18_16, f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, … (18 in all) */

struct s_140b84410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140b84410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_32) == 16, "");

struct s_140b84410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_140b84410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_33) == 368, "");

struct s_140b84410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140b84410_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_34) == 288, "");

struct s_140b84410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84410_35) == 64, "");

// 0x140b84410 class_141d5f920__vf4 (756 bytes)
// likely: that there is no result (heuristic)
void class_141d5f920__vf4(struct class_141d5f920 *this, struct s_140b84410_1 *a2, struct s_140b84410_2 *a3, int32_t a4)
{
    uint64_t v1, v4, v6, v10;
    struct s_140b84410_32 *v2;
    struct s_140b84410_35 *v3;
    void *v5, *v9, *v13, *v16, *v19, *v22;
    uint16_t v7, v11, v14, v17, v20;
    uint32_t v8, v12, v15, v18, v21;

    v1 = a3->f0xc0_64;
    v2 = *(ptr_u *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192 + 160);
    if (this->f0x10_16 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x8_64 + 360) + 280);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v4 = a2->f0x60_64;
        if (this->f0x10_16 != 0) {
            v3->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 107)(v5, v4, this->f0xe_16, this->f0x12_16, v3->f0x30_64, v3->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    if (this->f0x18_16 != 0 && v2 != NULL) {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v7 = this->f0x18_16;
            v8 = v7 > 63 ? 64 : (uint32_t)v7;
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 134)(v9, a2->f0x60_64, this->f0x14_16, this->f0x16_16, v8, v6 + 128, 0xffffffff) /* likely */;
            }
        }
    }
    v10 = a3->f0x118_64;
    if (v10 == 0 || v10 == *(uint64_u *)&g_1425098e8) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v11 = this->f0x24_16;
    v12 = v11 > 15 ? 16 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 134)(v13, a2->f0x60_64, this->f0x20_16, this->f0x22_16, v12, v10 - 20, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v14 = this->f0x2a_16;
    v15 = v14 > 15 ? 16 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 134)(v16, a2->f0x60_64, this->f0x26_16, this->f0x28_16, v15, v10 - 44, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v17 = this->f0x30_16;
    v18 = v17 > 15 ? 16 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 134)(v19, a2->f0x60_64, this->f0x2c_16, this->f0x2e_16, v18, v10 - 32, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v20 = this->f0x36_16;
    v21 = v20 > 15 ? 16 : (uint32_t)v20;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 134)(v22, a2->f0x60_64, this->f0x32_16, this->f0x34_16, v21, v10 - 8, 0xffffffff) /* likely */;
    }
    return;
}
