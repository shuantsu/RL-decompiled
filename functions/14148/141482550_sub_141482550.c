/* sub_141482550 @ 0x141482550
 * 705 bytes, 18 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414825fb floorf (import)
 *   0x141482668 (indirect)
 *   0x1414826a9 sub_14135f680
 *   0x1414826be sub_14135f700
 *   0x1414826d0 sub_14135f700
 *   0x1414826e5 sub_141366ec0
 *   0x141482706 (indirect)
 *   0x14148272d (indirect)
 *   0x141482790 sub_1414835e0
 *   0x1414827f0 sub_14135f700
 *   0x141482801 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a1e38 g_1423a1e38 stored
 * interface:
 *   signature: void sub_141482550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141482550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[4];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[4];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482550_2) == 208, "");

struct s_141482550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141482550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482550_0) == 32, "");

struct s_141482550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482550_1) == 80, "");

struct s_141482550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141366ec0_0 * */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482550_32) == 120, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_141482550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482550_33) == 8, "");

// 0x141482550 sub_141482550 (705 bytes)
// likely: that there is no result (heuristic)
void sub_141482550(struct s_141482550_0 *a1, struct s_141482550_1 *a2, struct s_141482550_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v2, v3;
    uint128_t v4, v5, v17, v19;
    void *v6, *v12, *v14;
    struct s_141482550_32 *v7, *v11;
    struct s_14135f680_0 *v8;
    struct s_14135f700_0 *v9;
    struct s_14135f700_0 *v10;
    uint64_t v13, v16, v18, v20, v21;
    int64_t v15;
    struct s_14135f700_0 *v22;
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint16_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a3->f0x80_f32;
    v2 = a3->f0x7c_f32;
    v3 = v1 - as_f32(a6) * as_f32(a7);
    if (a8 != 0) {
        v4 = (uint128_t)as_u32(v1 * a3->f0xa4_f32 + v2 * a3->f0xa0_f32 + a3->f0xac_f32 + 0.5f);
        v5 = floorf(v4) /* likely */;
        v2 = as_f32((uint32_t)v5) * a3->f0xc0_f32 + (v1 * a3->f0xb4_f32 + v2 * a3->f0xb0_f32 + a3->f0xbc_f32) * a3->f0xc4_f32 + a3->f0xcc_f32;
    }
    v6 = *(ptr_u *)a4;
    *(uint32_u *)&local_d0[4] = a2->f0x30_32;
    v7 = (struct s_141482550_32 *)a1->f0x18_64;
    *(uint32_u *)local_d0 = 7;
    v8 = (struct s_14135f680_0 *)VTCALL(v6, 21)(a4, v7->f0x70_64) /* likely */;
    local_a0 = 11;
    local_90 = 0;
    local_80 = (uint64_t)&g_1423a1e38;
    local_88 = 0;
    local_98 = 3;
    if (v8 == NULL) {
        v9 = NULL;
        v10 = NULL;
    } else {
        sub_14135f680(v8);
        v9 = (struct s_14135f700_0 *)local_90;
        v10 = (struct s_14135f700_0 *)local_88;
    }
    if (v9 != NULL) {
        sub_14135f700(v9);
        v10 = (struct s_14135f700_0 *)local_88;
    }
    local_90 = (uint64_t)v8;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v11 = (struct s_141482550_32 *)a1->f0x18_64;
    local_88 = 0;
    *(uint64_u *)local_c0 = sub_141366ec0(v11->f0x68_64, &local_a0);
    v12 = *(ptr_u *)a4;
    *(float_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = v3;
    v13 = VTCALL(v12, 5)(a4, local_d8) /* likely */;
    v14 = *(ptr_u *)a4;
    *(float_u *)local_b0 = (float)(int64_t)(uint64_t)*(uint32_u *)v13 * as_f32(a5) + v2;
    v15 = *(uint32_u *)(VTCALL(v14, 5)(a4, local_d8) /* likely */ + 4);
    *(ptr_u *)&local_b0[8] = a4;
    v16 = a2->f0x30_64 >> 6;
    *(float_u *)&local_b0[4] = (float)v15 * as_f32(a6) + v3;
    if (v16 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v16);
    }
    v17 = *(uint128_u *)local_c0;
    v18 = *(uint64_u *)(a2->f0x48_64 + (v16 << 3)) + (uint64_t)(a2->f0x30_32 & 0x3f) * 48;
    *(uint128_u *)v18 = *(uint128_u *)local_d0;
    v19 = *(uint128_u *)local_b0;
    *(uint128_u *)(v18 + 16) = v17;
    *(uint128_u *)(v18 + 32) = v19;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    v20 = (uint64_t)&local_80;
    v21 = 2;
    do {
        v20 = v20 - 8;
        v22 = *(ptr_u *)v20;
        if (v22 != NULL) {
            sub_14135f700(v22);
        }
        v21 = v21 - 1;
    } while (v21 != 0);
    return;
}
