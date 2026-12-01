/* sub_1417af880 @ 0x1417af880
 * 1035 bytes, 26 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc81a
 * calls:
 *   0x1417af8f7 sub_1418049f0
 *   0x1417af916 sub_1417bd820
 *   0x1417af9c9 sub_1417f3b40
 *   0x1417afab4 sub_1417b1090
 *   0x1417afac8 sub_1417a0ed0
 *   0x1417afaf2 sub_1418006b0
 *   0x1417afb06 sub_141804ad0
 *   0x1417afb38 sub_141804ad0
 *   0x1417afb6e (indirect)
 *   0x1417afba3 (indirect)
 *   0x1417afbee sub_1417be9d0
 *   0x1417afc42 (indirect)
 *   0x1417afc56 sub_141804ad0
 *   0x1417afc6a __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_1417af880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417af880_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_3) == 40, "");

struct s_1417af880_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_2) == 12, "");

struct s_1417af880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64; /* struct s_1417af880_33 * */
    uint8_t _pad_0x188[80];
    uint64_t f0x1d8_64; /* struct s_1417af880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_0) == 480, "");

struct s_1417af880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_32) == 136, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1417af880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_33) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417af880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[20];
    uint64_t f0x2d8_64; /* struct s_1417af880_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_34) == 736, "");

struct s_1417af880_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_35) == 48, "");

struct s_1417af880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_36) == 16, "");

struct s_1417be9d0_3; /* likely: accessed elsewhere (types.h) */

struct s_1417af880_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1417af880_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_37) == 40, "");

struct s_1417af880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_38) == 16, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417af880_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af880_39) == 648, "");

struct s_141804ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417af880 sub_1417af880 (1035 bytes)
// likely: the result (heuristic)
int8_t sub_1417af880(struct s_1417af880_0 *a1, uint64_t a2, struct s_1417af880_2 *a3, struct s_1417af880_3 *a4)
{
    struct s_1417af880_32 *v1;
    struct s_1418006b0_3 *v2;
    struct s_1417af880_33 *v3;
    struct s_1417af880_34 *v4;
    void *v5, *v9, *v19, *v24, *v26, *v28;
    struct s_1417af880_35 *v6;
    uint32_t v7, v8, v16, v25, v27;
    float v10, v11, v12, v13;
    struct s_1417af880_36 *v14;
    bool v15;
    uint64_t v17, v18, v20, v21;
    uint8_t v22;
    struct s_1417af880_38 *v23;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[16];
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[64];

    local_130 = 0xfffffffffffffffe;
    local_1a0 = (uint64_t)a3;
    local_1b8 = a2;
    v1 = (struct s_1417af880_32 *)a1->f0x1d8_64;
    v2 = (struct s_1418006b0_3 *)v1->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1417af880_33 *)a1->f0x180_64;
    local_188 = (uint64_t)v3;
    v4 = (struct s_1417af880_34 *)sub_1418049f0(v3->f0x280_64, a2, a3, a4) /* likely */;
    local_190 = (uint64_t)v4;
    v5 = (void *)v4 + 696;
    local_198 = (uint64_t)v5;
    v4->f0x2c0_32 = v4->f0x2c0_32 & 0xffffffec;
    v6 = (struct s_1417af880_35 *)sub_1417bd820(a1);
    local_128 = v6->f0x0_32;
    local_118 = v6->f0x4_32;
    local_108 = v6->f0x8_32;
    local_124 = v6->f0xc_32;
    local_114 = v6->f0x10_32;
    local_104 = v6->f0x14_32;
    local_120 = v6->f0x18_32;
    local_110 = v6->f0x1c_32;
    local_100 = v6->f0x20_32;
    v7 = v6->f0x2c_32;
    v8 = v6->f0x28_32;
    local_f8 = v6->f0x24_32;
    local_f4 = v8;
    local_f0 = v7;
    local_fc = 0;
    local_10c = 0;
    local_11c = 0;
    local_ec = 0x3f800000;
    v9 = (void *)(local_1b8 + 4);
    local_1b8 = (uint64_t)v9;
    sub_1417f3b40(v9, &local_180);
    local_dc = local_174;
    local_d8 = local_170;
    local_d4 = local_16c;
    local_e8 = local_180;
    local_e4 = local_17c;
    local_e0 = local_178;
    local_d0 = local_168;
    local_c4 = local_164;
    local_b8 = local_160;
    local_cc = local_15c;
    local_c0 = local_158;
    local_b4 = local_154;
    local_c8 = local_150;
    local_bc = local_14c;
    local_b0 = local_148;
    v10 = a3->f0x4_f32;
    v11 = a3->f0x0_f32;
    v12 = a3->f0x8_f32;
    v13 = f32_sqrt(v11 * v11 + v10 * v10 + v12 * v12);
    local_1b0 = as_u32(v11);
    local_1ac = as_u32(v10);
    local_1a8 = as_u32(v12);
    sub_1417b1090(&local_1b0, local_140, v13);
    sub_1417a0ed0(local_a8, &local_e8, local_140, v13);
    if ((uint8_t)sub_1418006b0(v5, (void *)v4 + 1048, local_a8, v2, 0, &local_128) != 0) {
        v14 = (struct s_1417af880_36 *)v4->f0x2d8_64;
        v15 = v14 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = v14->f0x4_32;
        }
        if (v16 == 0) {
            sub_141804ad0(v3->f0x280_64, v4);
            return 0;
        }
        if (v15) {
            v17 = 0;
        } else {
            v17 = v14->f0x8_64;
        }
        v18 = v16;
        v19 = *(ptr_u *)&g_1425578d0;
        v20 = VCALL(v19, 2)(v19, v18 * 36, 1) /* likely */;
        if (v16 != 0) {
            v21 = v20;
            do {
                VCALL(a1, 95)(a1, v21, 0, 0, *(uint32_u *)v17, 1, 1) /* likely */;
                v17 = v17 + 4;
                v21 = v21 + 36;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        v22 = (uint8_t)sub_1417be9d0(v16, v20, 0, local_1b8, local_1a0, a4, (void *)a4 + 52, (void *)a4 + 40, (void *)a4 + 32);
        if (v22 != 0) {
            v23 = *(ptr_u *)(local_198 + 32);
            if (v23 == NULL) {
                v24 = NULL;
            } else {
                v24 = (void *)v23->f0x8_64;
            }
            v25 = *(uint32_u *)(v24 + ((uint64_t)a4->f0x20_32 << 2));
            a4->f0x20_32 = v25;
            v26 = *(ptr_u *)(a1->f0x1d8_64 + 128);
            if (v26 == NULL) {
                v27 = v25;
            } else {
                v27 = *(uint32_u *)(v26 + ((uint64_t)v25 << 2));
            }
            a4->f0x24_32 = v27;
        }
        if (v20 != 0) {
            v28 = *(ptr_u *)&g_1425578d0;
            VCALL(v28, 5)(v28, v20) /* likely */;
        }
        sub_141804ad0(*(uint64_u *)(local_188 + 640), local_190);
        return v22;
    }
    sub_141804ad0(v3->f0x280_64, v4, /*out rax*/ &v1);
    return 0;
}
