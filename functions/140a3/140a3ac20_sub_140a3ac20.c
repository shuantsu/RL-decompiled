/* sub_140a3ac20 @ 0x140a3ac20
 * 789 bytes, 22 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3ac64 sub_140a69000
 *   0x140a3ac92 (indirect)
 *   0x140a3acaf sub_1409c0fc0
 *   0x140a3acd2 sub_140598e20
 *   0x140a3acf2 sub_140a65230
 *   0x140a3ad12 sub_1409c0660
 *   0x140a3adb6 sub_140a5aca0
 *   0x140a3ae17 sub_1405778a0
 *   0x140a3ae68 (indirect)
 *   0x140a3ae77 sub_1405778a0
 *   0x140a3aeca (indirect)
 *   0x140a3aef4 sub_140a386c0
 * tail calls:
 *   sub_140a3d920
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a3ac20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x54_32, f0x58_8 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3ac20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3ac20_2) == 88, "");

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3ac20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3ac20_32) == 16, "");

struct s_140a3ac20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3ac20_33) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3ac20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3ac20_34) == 16, "");

struct s_140a3ac20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[860];
    uint16_t f0x3c4_16;
    uint16_t f0x3c6_16;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
    uint16_t f0x3cc_16;
    uint16_t f0x3ce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3ac20_35) == 976, "");

// 0x140a3ac20 sub_140a3ac20 (789 bytes)
// likely: that there is no result (heuristic)
void sub_140a3ac20(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_140a3ac20_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3ac20_33 *v1, *v3;
    uint64_t v2;
    uint32_t v4, v9, v10, v11, v12, v13, v20, v23;
    void *v5, *v21, *v24;
    struct s_140598e20_0 *v6;
    struct s_140574680_0 *v7, *v8;
    struct s_140a3ac20_34 *v14;
    float v15, v16, v17;
    struct s_140a3ac20_35 *v18;
    uint16_t v19, v22;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140a3ac20_33 *)this->f0x30_64;
    v2 = a7 + 8;
    sub_140a69000((void *)v1 + 828, a2, this->f0x10_64, v1, *(uint64_u *)v2);
    v3 = (struct s_140a3ac20_33 *)this->f0x30_64;
    v4 = a5;
    v5 = (void *)v3->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v3, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 320, v3, a3, a4, v4, a2);
    v6 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v6 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v6, a3, a4, v4, a2);
            v7 = (struct s_140574680_0 *)this->f0x40_64;
            sub_140a65230((void *)v7 + 770, a2, this->f0x10_64, v7, *(uint64_u *)v2);
            v8 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v8 + 280, v8, a3, a4, v4, a2);
        }
    }
    if ((this->f0x58_8 & 1) != 0) {
        v9 = *(uint32_u *)&g_1422b1540;
        v10 = *(uint32_u *)&g_1422b1544;
        v11 = *(uint32_u *)&g_1422b1548;
        v12 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_58 = v9;
        *(uint32_u *)&local_58[4] = v10;
        *(uint32_u *)&local_58[8] = v11;
        *(uint32_u *)&local_58[12] = v12;
        *(uint32_u *)local_48 = v9;
        *(uint32_u *)&local_48[4] = v10;
        *(uint32_u *)&local_48[8] = v11;
        *(uint32_u *)&local_48[12] = v12;
        if (a3 != NULL) {
            v13 = *(uint32_u *)&g_1423b8e00;
            *(uint128_u *)local_58 = *(uint128_u *)((void *)a3 + 208);
            if (v13 != 0 && (a3->f0x54_32 & 0x201) == 513) {
                v14 = (struct s_140a3ac20_34 *)sub_140a5aca0(a3, local_38);
                v15 = *(float_u *)&local_58[4];
                *(float_u *)local_58 = *(float_u *)local_58 + v14->f0x0_f32;
                v16 = *(float_u *)&local_58[8];
                *(float_u *)&local_58[4] = v15 + v14->f0x4_f32;
                v17 = *(float_u *)&local_58[12];
                *(float_u *)&local_58[8] = v16 + v14->f0x8_f32;
                *(float_u *)&local_58[12] = v17 + v14->f0xc_f32;
            }
            *(uint128_u *)local_48 = *(uint128_u *)((void *)a3 + 224);
        }
        v18 = (struct s_140a3ac20_35 *)this->f0x48_64;
        if ((v18->f0x20_8 & 1) == 0) {
            sub_1405778a0(v18);
        }
        v19 = v18->f0x3c8_16;
        v20 = v19 > 15 ? 16 : (uint32_t)v19;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 134)(v21, v18->f0x60_64, v18->f0x3c4_16, v18->f0x3c6_16, v20, local_58, 0xffffffff) /* likely */;
        }
        if ((v18->f0x20_8 & 1) == 0) {
            sub_1405778a0(v18);
        }
        v22 = v18->f0x3ce_16;
        v23 = v22 > 15 ? 16 : (uint32_t)v22;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 134)(v24, v18->f0x60_64, v18->f0x3ca_16, v18->f0x3cc_16, v23, local_48, 0xffffffff) /* likely */;
        }
    }
    sub_140a386c0(this->f0x48_64, a3, a4, v4, a2, a6, this->f0x54_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(this, a2, a3, a4, v4, a6); return;
}
