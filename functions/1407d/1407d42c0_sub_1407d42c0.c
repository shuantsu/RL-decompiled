/* sub_1407d42c0 @ 0x1407d42c0
 * 790 bytes, 18 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d439a atexit
 *   0x1407d43cb sub_140324c10
 *   0x1407d4472 sub_1407d1620
 *   0x1407d44f8 sub_1407d5b20
 *   0x1407d455e sub_1402d7bd0
 *   0x1407d457d sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fe7a8 g_1424fe7a8 read|write|arg 8
 *   0x1424fe7b0 g_1424fe7b0 read|write 4,8
 *   0x1424fe7b4 g_1424fe7b4 read|write 4
 *   0x1424fe7b8 g_1424fe7b8 read|write 4
 * interface:
 *   signature: void sub_1407d42c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d42c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d42c0_3) == 16, "");

struct s_1407d42c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d42c0_1) == 12, "");

struct s_1407d42c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d42c0_2) == 12, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d5b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d42c0 sub_1407d42c0 (790 bytes)
// likely: that there is no result (heuristic)
void sub_1407d42c0(struct s_1407d1620_0 *a1, struct s_1407d42c0_1 *a2, struct s_1407d42c0_2 *a3, struct s_1407d42c0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v14, v19, v31, v33;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v5, v15, v16, v17, v22, v24, v25, v27, v28;
    int32_t v13, v18, v20, v23, v26, v29, v30, v34;
    struct s_1407d5b20_0 *v21;
    uint128_t v32;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_f32;
    v3 = f32_max_x86(v2, a3->f0x8_f32);
    v4 = f32_min_x86(v2, a3->f0x8_f32);
    v5 = *(uint32_u *)&g_1424fe7b8;
    *(uint64_u *)&local_a8[12] = v1;
    v6 = *(float_u *)&local_a8[16];
    v7 = v3 + 10.0f;
    v8 = v4 - 10.0f;
    v9 = f32_max_x86(as_f32((uint32_t)v1), a3->f0x0_f32) + 10.0f;
    v10 = f32_max_x86(v6, a3->f0x4_f32) + 10.0f;
    v11 = f32_min_x86(as_f32((uint32_t)v1), a3->f0x0_f32) - 10.0f;
    v12 = f32_min_x86(v6, a3->f0x4_f32) - 10.0f;
    if (((uint8_t)v5 & 1) == 0) {
        *(uint32_u *)&g_1424fe7b8 = v5 | 1;
        *(uint64_u *)&g_1424fe7a8 = 0;
        *(uint64_u *)&g_1424fe7b0 = 0;
        atexit(sub_141a10c90);
    }
    v13 = *(uint32_u *)&g_1424fe7b4;
    *(uint32_u *)&g_1424fe7b0 = 0;
    if (v13 <= -1 && v13 != 0) {
        v14 = *(uint64_u *)&g_1424fe7a8;
        *(uint32_u *)&g_1424fe7b4 = 0;
        if (v14 != 0) {
            *(uint64_u *)&g_1424fe7a8 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    v15 = a7;
    v16 = a5;
    v17 = a6;
    *(float_u *)local_b8 = (v9 - v11) * 0.5f;
    local_b0 = as_u32((v7 - v8) * 0.5f);
    *(float_u *)&local_b8[4] = (v10 - v12) * 0.5f;
    *(float_u *)local_c8 = (v11 + v9) * 0.5f;
    *(float_u *)&local_c8[4] = (v10 + v12) * 0.5f;
    local_c0 = as_u32((v7 + v8) * 0.5f);
    sub_1407d1620(a1, local_c8, local_b8, &g_1424fe7a8, v16, v17, v15, 0, 0);
    v18 = *(uint32_u *)&g_1424fe7b0;
    *(uint64_u *)local_c8 = 0;
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    local_b0 = 0;
    if (v18 < 1) {
        return;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v19 + *(uint64_u *)&g_1424fe7a8);
        if ((uint32_t)sub_1407d5b20(v21, a2, a3, local_c8, local_b8, v16) == 0) goto continue_b14;
        v22 = *(uint32_u *)&local_c8[4];
        v23 = a4->f0xc_32;
        *(uint32_u *)&local_a8[8] = *(uint32_u *)local_c8;
        v24 = local_c0;
        *(uint32_u *)&local_a8[12] = v22;
        v25 = *(uint32_u *)local_b8;
        *(ptr_u *)local_a8 = v21;
        v26 = a4->f0x8_32;
        *(uint32_u *)&local_a8[16] = v24;
        v27 = *(uint32_u *)&local_b8[4];
        *(uint32_u *)&local_a8[20] = v25;
        v28 = local_b0;
        v29 = v26 + 1;
        *(uint32_u *)&local_a8[24] = v27;
        *(uint32_u *)&local_a8[28] = v28;
        a4->f0x8_32 = v29;
        if (v29 > v23) {
            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v23, 32);
            a4->f0xc_32 = v30;
            v31 = a4->f0x0_64;
            if (v31 != 0 || v30 >= 1) {
                a4->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
            }
        }
        v32 = *(uint128_u *)&local_a8[16];
        v33 = ((int64_t)v26 << 5) + a4->f0x0_64;
        *(uint128_u *)v33 = *(uint128_u *)local_a8;
        *(uint128_u *)(v33 + 16) = v32;
    continue_b14:
        v34 = v20 + 1;
        v19 = v19 + 8;
        v20 = v34;
    } while (v20 < *(int32_u *)&g_1424fe7b0);
    return;
}
