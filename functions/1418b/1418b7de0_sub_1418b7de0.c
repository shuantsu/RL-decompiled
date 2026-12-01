/* sub_1418b7de0 @ 0x1418b7de0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ContactPlaneMesh.cpp
 * 973 bytes, 31 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b7e2c sub_1417bd820
 *   0x1418b7f2c sub_141926760
 *   0x1418b7f5e sub_141748260
 *   0x1418b7fd9 memset (import)
 *   0x1418b803d sub_1417bd820
 *   0x1418b813d sub_141875cf0
 *   0x1418b8190 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x14209a580 "..\\..\\Core\\Common\\src\\ContactPlaneMesh.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i32@rax sub_1418b7de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b7de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418b7de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_1) == 480, "");

struct s_1418b7de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_0) == 488, "");

struct s_1418b7de0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[76];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[23];
            uint64_t f0x90_64; /* struct s_1418b7de0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_3) == 152, "");

struct s_1418b7de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_32) == 128, "");

struct s_1418b7de0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418b7de0_33) == 48, "");

struct s_1418b7de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_34) == 16, "");

struct s_1418b7de0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7de0_35) == 48, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418b7de0 sub_1418b7de0 (973 bytes)
// likely: the result (heuristic)
int32_t sub_1418b7de0(struct s_1418b7de0_0 *a1, struct s_1418b7de0_1 *a2, uint64_t a3, struct s_1418b7de0_3 *a4)
{
    struct s_1418b7de0_32 *v1;
    struct s_1418b7de0_33 *v2;
    uint32_t v3, v4, v9, v11, v12, v32;
    uint64_t v5, v10, v13, v15, v16, v17;
    struct s_1418b7de0_34 *v6, *v7;
    void *v8, *v14, *v18, *v20, *v30;
    struct s_1418b7de0_35 *v19;
    float v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint16_t v31;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (struct s_1418b7de0_32 *)a2->f0x1d8_64;
    a4->f0x78_32 = a4->f0x78_32 & 0xffffffec;
    local_e0 = (uint64_t)v1;
    local_c8 = a3;
    v2 = (struct s_1418b7de0_33 *)sub_1417bd820(a2);
    local_b8 = v2->f0x0_32;
    local_a8 = v2->f0x4_32;
    local_98 = v2->f0x8_32;
    local_b4 = v2->f0xc_32;
    local_a4 = v2->f0x10_32;
    local_94 = v2->f0x14_32;
    local_b0 = v2->f0x18_32;
    local_a0 = v2->f0x1c_32;
    local_90 = v2->f0x20_32;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x28_32;
    local_88 = v2->f0x24_32;
    local_7c = 0x3f800000;
    local_84 = v4;
    local_80 = v3;
    local_8c = 0;
    local_9c = 0;
    local_ac = 0;
    v5 = sub_141926760((void *)a4 + 112, (void *)a4 + 248, (void *)a1 + 472, 1, v1->f0x50_64, &local_b8);
    if ((uint8_t)v5 == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v5 = sub_141748260(4, "..\\..\\Core\\Common\\src\\ContactPlaneMesh.cpp", 117, 0, "Opcode is not OK.");
    }
    if ((a4->f0x78_8 & 4) == 0) {
        return v5;
    }
    v6 = (struct s_1418b7de0_34 *)a4->f0x90_64;
    if (v6 == NULL) {
        v5 = 0;
    } else {
        v5 = v6->f0x4_32;
    }
    local_e8 = v5;
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    v7 = (struct s_1418b7de0_34 *)a4->f0x90_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (void *)v7->f0x8_64;
    }
    v9 = a4->f0x28_32;
    a4->f0x28_32 = v9 + 1;
    if (v9 == -1) {
        v10 = a4->f0x20_64;
        if (v10 != 0) {
            memset(v10, 0, a4->f0x1c_32 << 2) /* likely */;
        }
        a4->f0x28_32 = a4->f0x1c_32;
        v5 = local_e8;
    }
    v11 = a4->f0x28_32;
    local_e4 = v11;
    v12 = v11;
    do {
        local_e8 = (uint32_t)v5 - 1;
        v13 = *(uint32_u *)v8;
        local_c0 = (uint64_t)v8 + 4;
        v14 = (void *)(v1->f0x18_64 + v13 * 12);
        v15 = 3;
        do {
            v16 = *(uint32_u *)v14;
            v17 = a4->f0x20_64 + (v16 << 2);
            if (*(uint32_u *)v17 == v12) goto continue_b24;
            *(uint32_u *)v17 = v12;
            v18 = (void *)v1->f0x10_64;
            v19 = (struct s_1418b7de0_35 *)sub_1417bd820(a2);
            v20 = v18 + v16 * 12;
            v21 = *(float_u *)(v20 + 4);
            v22 = *(float_u *)v20;
            v23 = *(float_u *)(v20 + 8);
            v1 = (struct s_1418b7de0_32 *)local_e0;
            v24 = v21 * v19->f0x4_f32 + v22 * v19->f0x0_f32 + v23 * v19->f0x8_f32 + v19->f0x24_f32;
            v25 = v22 * v19->f0xc_f32 + v21 * v19->f0x10_f32 + v23 * v19->f0x14_f32 + v19->f0x28_f32;
            v26 = v22 * v19->f0x18_f32 + v21 * v19->f0x1c_f32 + v23 * v19->f0x20_f32 + v19->f0x2c_f32;
            local_d8 = as_u32(v24);
            v27 = v24 * a1->f0x1d8_f32;
            local_d4 = as_u32(v25);
            v28 = v25 * a1->f0x1dc_f32;
            local_d0 = as_u32(v26);
            v29 = v28 + v27 + v26 * a1->f0x1e0_f32 + a1->f0x1e4_f32;
            if (!(v29 > 0.0f)) {
                v30 = (void *)v1->f0x78_64;
                if (v30 == NULL) {
                    v31 = a2->f0x1a2_16;
                } else {
                    v31 = *(uint16_u *)(v30 + (v13 << 1));
                }
                sub_141875cf0(local_c8, a2, a1, v29, &local_d8, (void *)a1 + 472, v31, a1->f0x1a2_16);
            }
            v12 = local_e4;
        continue_b24:
            v14 = v14 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
        v32 = local_e8;
        v5 = v32;
        v8 = (void *)local_c0;
    } while (v32 != 0);
    return (uint64_t)v32;
}
