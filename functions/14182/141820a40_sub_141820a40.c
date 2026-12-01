/* sub_141820a40 @ 0x141820a40
 * 768 bytes, 9 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141820ab2 (indirect)
 *   0x141820ad4 (indirect)
 *   0x141820ae2 (indirect)
 *   0x141820afd (indirect)
 *   0x141820b27 (indirect)
 *   0x141820b32 sub_1409c4930
 *   0x141820bc8 sub_1418230d0
 *   0x141820bd8 sub_14181c0b0
 *   0x141820be5 sub_1409c5b10
 *   0x141820bf8 (indirect)
 *   0x141820c3b (indirect)
 *   0x141820c65 (indirect)
 *   0x141820c70 sub_1409c4930
 *   0x141820d05 sub_1418230d0
 *   0x141820d15 sub_14181c0b0
 *   0x141820d22 sub_1409c5b10
 *   0x141820d35 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141820a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_141820a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820a40_0) == 128, "");

struct s_141820a40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820a40_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141820a40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820a40_33) == 12, "");

// 0x141820a40 sub_141820a40 (768 bytes)
// likely: that there is no result (heuristic)
void sub_141820a40(struct s_141820a40_0 *a1, struct s_1409c4f50_1 *a2)
{
    void *v1, *v3, *v7, *v16, *v18, *v20, *v23, *v31;
    uint64_t v2;
    struct s_141820a40_33 *v4;
    uint32_t v5, v6, v15, v17, v21, v22;
    float v8, v9, v10, v11, v12, v13, v14, v24, v25, v26, v27, v28, v29, v30;
    struct s_141820a40_32 *v19;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint128_t local_c0;
    uint128_t local_b0;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_6c[20];
    uint8_t local_58[36];
    uint8_t local_34[12];

    v1 = (void *)a1->f0x20_64;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_a0 = 0x3f800000;
    *(uint64_u *)local_d0 = 0;
    *(uint64_u *)local_d8 = 0x3f800000;
    local_c0 = 0x3f800000;
    local_b0 = 0x3f800000;
    local_f8 = 0x3f800000;
    local_e8 = 0x3f800000;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1, 1.0f) /* likely */;
    v3 = *(ptr_u *)v1;
    if ((uint32_t)v2 != 9) {
        v4 = (struct s_141820a40_33 *)VTCALL(v3, 13)(v1, local_78) /* likely */;
        v5 = v4->f0x4_32;
        *(uint32_u *)&local_d8[4] = v4->f0x0_32;
        v6 = v4->f0x8_32;
        v7 = *(ptr_u *)v1;
        *(uint32_u *)local_d0 = v5;
        *(uint32_u *)&local_d0[4] = v6;
        sub_1409c4930(&local_f8, VTCALL(v7, 14)(v1, local_6c) /* likely */);
        v8 = *(float_u *)&local_d8[4] - a1->f0x74_f32;
        v9 = *(float_u *)&local_d0[4] - a1->f0x7c_f32;
        v10 = *(float_u *)local_d0 - a1->f0x78_f32;
        v11 = v9 * a1->f0x6c_f32;
        v12 = v10 * a1->f0x64_f32 + v8 * a1->f0x58_f32;
        v13 = v9 * a1->f0x70_f32;
        v14 = v10 * a1->f0x60_f32 + v8 * a1->f0x54_f32;
        *(float_u *)&local_a0[4] = v10 * a1->f0x5c_f32 + v8 * a1->f0x50_f32 + v9 * a1->f0x68_f32;
        *(float_u *)&local_98[4] = v12 + v13;
        *(float_u *)local_98 = v14 + v11;
        sub_1418230d0(&local_c0, (void *)a1 + 80, &local_f8);
        sub_14181c0b0(a2, local_58, &local_c0);
        sub_1409c5b10(local_58, local_88);
        VCALL(v1, 17)(v1, local_34, local_88) /* likely */;
    } else {
        v15 = (uint32_t)VTCALL(v3, 120)(v1) /* likely */;
        v16 = (void *)VCALL(v1, 118)(v1) /* likely */;
        v17 = v15;
        while (v17 != 0) {
            v18 = *(ptr_u *)v16;
            v19 = (struct s_141820a40_32 *)VCALL(v18, 13)(v18, local_78) /* likely */;
            v20 = *(ptr_u *)v16;
            v21 = v19->f0x4_32;
            *(uint32_u *)&local_d8[4] = v19->f0x0_32;
            v22 = v19->f0x8_32;
            v23 = *(ptr_u *)v20;
            *(uint32_u *)local_d0 = v21;
            *(uint32_u *)&local_d0[4] = v22;
            sub_1409c4930(&local_f8, VTCALL(v23, 14)(v20, local_6c) /* likely */);
            v24 = *(float_u *)&local_d8[4] - a1->f0x74_f32;
            v25 = *(float_u *)&local_d0[4] - a1->f0x7c_f32;
            v26 = *(float_u *)local_d0 - a1->f0x78_f32;
            v27 = v25 * a1->f0x6c_f32;
            v28 = v26 * a1->f0x64_f32 + v24 * a1->f0x58_f32;
            v29 = v25 * a1->f0x70_f32;
            v30 = v26 * a1->f0x60_f32 + v24 * a1->f0x54_f32;
            *(float_u *)&local_a0[4] = v26 * a1->f0x5c_f32 + v24 * a1->f0x50_f32 + v25 * a1->f0x68_f32;
            *(float_u *)&local_98[4] = v28 + v29;
            *(float_u *)local_98 = v30 + v27;
            sub_1418230d0(&local_c0, (void *)a1 + 80, &local_f8);
            sub_14181c0b0(a2, local_58, &local_c0);
            sub_1409c5b10(local_58, local_88);
            v31 = *(ptr_u *)v16;
            VCALL(v31, 17)(v31, local_34, local_88) /* likely */;
            v16 = v16 + 8;
            v17 = v17 - 1;
        }
    }
    return;
}
