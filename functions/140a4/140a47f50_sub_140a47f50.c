/* sub_140a47f50 @ 0x140a47f50
 * 1035 bytes, 26 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47f8e (indirect)
 *   0x140a47fd0 (indirect)
 *   0x140a47fe3 (indirect)
 *   0x140a48020 (indirect)
 *   0x140a48069 (indirect)
 *   0x140a480ad (indirect)
 *   0x140a4812d (indirect)
 *   0x140a481b8 (indirect)
 *   0x140a48200 (indirect)
 *   0x140a4824b (indirect)
 *   0x140a48293 (indirect)
 *   0x140a482e9 (indirect)
 *   0x140a48339 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a47f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a47f50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a47f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47f50_1) == 684, "");

struct s_140a47f50_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47f50_0) == 36, "");

struct s_140a47f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47f50_32) == 64, "");

// 0x140a47f50 sub_140a47f50 (1035 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140a47f50(struct s_140a47f50_0 *a1, struct s_140a47f50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140a47f50_32 *v1;
    uint16_t v2, v5, v8, v11, v14, v19, v23, v26, v29, v32;
    uint32_t v3, v6, v9, v12, v15, v17, v20, v24, v27, v30, v33, v37, v38;
    void *v4, *v7, *v10, *v13, *v16, *v21, *v25, *v28, *v31, *v34, *v39;
    uint64_t v18, v22;
    float v35, v36;
    uint8_t local_28[16];

    v1 = (struct s_140a47f50_32 *)a5;
    if (v1 == NULL) {
        v2 = a1->f0x4_16;
        *(uint128_u *)local_28 = 0;
        v3 = v2 > 15 ? 16 : (uint32_t)v2;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 141)(v4, a4, a1->f0x0_16, a1->f0x2_16, v3, local_28, 0xffffffff) /* likely */;
        }
        v5 = a1->f0xa_16;
        *(uint128_u *)local_28 = 0;
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 141)(v7, a4, a1->f0x6_16, a1->f0x8_16, v6, local_28, 0xffffffff) /* likely */;
        }
        v8 = a1->f0x10_16;
        *(uint32_u *)&a5 = 0;
        v9 = v8 > 3 ? 4 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 141)(v10, a4, a1->f0xc_16, a1->f0xe_16, v9, &a5, 0xffffffff) /* likely */;
        }
        v11 = a1->f0x22_16;
        *(uint128_u *)local_28 = 0;
        v12 = v11 > 15 ? 16 : (uint32_t)v11;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 141)(v13, a4, a1->f0x1e_16, a1->f0x20_16, v12, local_28, 0xffffffff) /* likely */;
        }
        v14 = a1->f0x16_16;
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v15 = v14 > 11 ? 12 : (uint32_t)v14;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 141)(v16, a4, a1->f0x12_16, a1->f0x14_16, v15, local_28, 0xffffffff) /* likely */;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v17 = 12;
    } else {
        v18 = VCALL(v1, 3)(v1, local_28, a2) /* likely */;
        v19 = a1->f0x4_16;
        v20 = v19 > 15 ? 16 : (uint32_t)v19;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 141)(v21, a4, a1->f0x0_16, a1->f0x2_16, v20, v18, 0xffffffff) /* likely */;
        }
        v22 = VCALL(v1, 4)(v1, local_28, a2) /* likely */;
        v23 = a1->f0xa_16;
        v24 = v23 > 15 ? 16 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 141)(v25, a4, a1->f0x6_16, a1->f0x8_16, v24, v22, 0xffffffff) /* likely */;
        }
        v26 = a1->f0x10_16;
        v27 = v26 > 3 ? 4 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 141)(v28, a4, a1->f0xc_16, a1->f0xe_16, v27, (void *)v1 + 72, 0xffffffff) /* likely */;
        }
        v29 = a1->f0x22_16;
        v30 = v29 > 15 ? 16 : (uint32_t)v29;
        if (v30 != 0) {
            v31 = *(ptr_u *)&g_1424f43b0;
            VCALL(v31, 141)(v31, a4, a1->f0x1e_16, a1->f0x20_16, v30, (void *)v1 + 24, 0xffffffff) /* likely */;
        }
        v32 = a1->f0x16_16;
        v33 = v32 > 11 ? 12 : (uint32_t)v32;
        *(float_u *)local_28 = v1->f0x28_f32 + a2->f0x2a0_f32;
        *(float_u *)&local_28[4] = v1->f0x2c_f32 + a2->f0x2a4_f32;
        *(float_u *)&local_28[8] = v1->f0x30_f32 + a2->f0x2a8_f32;
        if (v33 != 0) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 141)(v34, a4, a1->f0x12_16, a1->f0x14_16, v33, local_28, 0xffffffff) /* likely */;
        }
        v35 = v1->f0x38_f32 + a2->f0x2a4_f32;
        *(float_u *)local_28 = v1->f0x34_f32 + a2->f0x2a0_f32;
        v36 = v1->f0x3c_f32 + a2->f0x2a8_f32;
        *(float_u *)&local_28[4] = v35;
        *(float_u *)&local_28[8] = v36;
        v17 = 12;
    }
    v37 = a1->f0x1c_16;
    v38 = v37 >= v17 ? v17 : v37;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 141)(v39, a4, a1->f0x18_16, a1->f0x1a_16, v38, local_28, 0xffffffff) /* likely */;
    }
    return;
}
