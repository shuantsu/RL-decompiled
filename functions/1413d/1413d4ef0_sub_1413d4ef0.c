/* sub_1413d4ef0 @ 0x1413d4ef0
 * 416 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4f4f (indirect)
 *   0x1413d4fe2 sqrtf (import)
 *   0x1413d5007 sub_1413d64e0
 *   0x1413d505e sub_14135f700
 *   0x1413d506d sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413d4ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4ef0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4ef0_0) == 16, "");

struct s_1413d4ef0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4ef0_2) == 24, "");

struct s_1413d4ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4ef0_32) == 12, "");

struct s_1413d64e0_3; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d4ef0 sub_1413d4ef0 (416 bytes)
// likely: the result (heuristic)
struct s_1413d4ef0_0 *sub_1413d4ef0(struct s_1413d4ef0_0 *a1, void *a2, struct s_1413d4ef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1413d4ef0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    float v5, v6, v7, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25;
    uint128_t v8, v9, v14, v15, v18, v19;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v27;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_30[16];

    v1 = (struct s_1413d4ef0_32 *)a6;
    a1->f0x0_32 = 0x7149f2ca;
    v2 = *(ptr_u *)a2;
    a1->f0x4_32 = 0x7149f2ca;
    a1->f0x8_32 = 0xf149f2ca;
    a1->f0xc_32 = 0xf149f2ca;
    v3 = v1->f0x8_32;
    *(uint128_u *)local_30 = 0;
    VTCALL(v2, 5)(a2, v3, &local_48) /* likely */;
    v4 = local_40 & 6;
    if (v4 == 0) {
        v5 = a3->f0x4_f32 * 0.70710677f + a3->f0x0_f32 * 0.70710677f;
        v6 = a3->f0x10_f32 * 0.70710677f;
        v7 = a3->f0x14_f32 * 0.70710677f + v6;
        v8 = (uint128_t)as_u32(v5 * v5 + v7 * v7);
        v9 = (uint128_t)as_u32(v6);
        v10 = as_f32((uint32_t)sqrtf(v8, v9) /* likely */);
    } else if (v4 == 2) {
        v11 = a3->f0x10_f32;
        v12 = a3->f0x0_f32;
        v13 = v11 * v11;
        v14 = (uint128_t)as_u32(v12 * v12 + v13);
        v15 = (uint128_t)as_u32(v13);
        v10 = as_f32((uint32_t)sqrtf(v14, v15) /* likely */);
    } else if (v4 != 4) {
        v10 = 1.0f;
    } else {
        v16 = a3->f0x14_f32;
        v17 = a3->f0x4_f32;
        v18 = (uint128_t)as_u32(v17 * v17 + v16 * v16);
        v19 = v18;
        v10 = as_f32((uint32_t)sqrtf(v18, v19) /* likely */);
    }
    v20 = as_f32(local_48) * v10;
    sub_1413d64e0(a2, a3, a4, a5, a1);
    v21 = a1->f0x8_f32;
    v22 = a1->f0x0_f32;
    if (v21 >= v22) {
        v23 = a1->f0xc_f32;
        v24 = a1->f0x4_f32;
        if (v23 >= v24) {
            v25 = v20 * 0.5f;
            a1->f0x0_f32 = v22 - v25;
            a1->f0x4_f32 = v24 - v25;
            a1->f0x8_f32 = v21 + v25;
            a1->f0xc_f32 = v23 + v25;
        }
    }
    v26 = *(ptr_u *)&local_30[8];
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    v27 = *(ptr_u *)local_30;
    if (v27 != NULL) {
        sub_14135f700(v27);
    }
    return a1;
}
