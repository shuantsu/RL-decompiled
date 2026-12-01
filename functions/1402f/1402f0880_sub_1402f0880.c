/* sub_1402f0880 @ 0x1402f0880
 * 476 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f08a9 sub_1402f1100
 *   0x1402f08fe (indirect)
 *   0x1402f0953 sub_1402ef810
 *   0x1402f0970 sub_1402efa50
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b18a0 g_1422b18a0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1402f0880(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edaa0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402f0880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0880_1) == 12, "");

struct s_1402f0880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0880_0) == 40, "");

// 0x1402f0880 sub_1402f0880 (476 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_1402f0880_1 *sub_1402f0880(struct s_1402f0880_0 *a1, struct s_1402f0880_1 *a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v15, *v16, *v17, *v18;
    uint64_t v3;
    uint8_t v4, v6;
    uint32_t v7, v10, v11, v21;
    float v8, v14, v19, v20;
    int32_t v9, v12, v13;
    uint8_t local_28[8];
    uint32_t local_20;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_1402f1100(a1);
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1423c1728 == 0 && *(uint32_u *)&g_1422b18a0 != 0) {
            if (a1->f0x10_32 != 0) {
                v2 = (void *)a1 + 16;
                goto L_b8;
            }
        }
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 664);
        ((fn_t)v3)(v1, a2, v3, a4, a5, a6) /* likely */;
        return a2;
    }
    v2 = (void *)a1 + 16;
L_b8:
    v4 = a1->f0x1_8;
    if (v4 == 1) {
        v5 = (void *)a1->f0x8_64;
        v6 = a1->f0x3_8;
        v7 = *(uint32_u *)v2 - v6;
        v8 = f32_max_x86((as_f32((uint32_t)a3) - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
        v9 = f32_to_i32_trunc(v8);
        v10 = v9 * (uint32_t)v6 + 2;
        v11 = v10 + (uint64_t)v6;
        v12 = v7 - v10;
        v13 = v7 - v11;
        v14 = v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9));
        v15 = v5 + ((int64_t)(int32_t)(((v13 >> 31) & v13) + v11) << 2);
        v16 = v5 + ((int64_t)(int32_t)(((v12 >> 31) & v12) + v10) << 2);
        v17 = v16 + 4;
        v18 = v16 + 8;
        v19 = (*(float_u *)(v15 + 4) - *(float_u *)v17) * v14 + *(float_u *)v17;
        v20 = (*(float_u *)(v15 + 8) - *(float_u *)v18) * v14 + *(float_u *)v18;
        *(float_u *)local_28 = (*(float_u *)v15 - *(float_u *)v16) * v14 + *(float_u *)v16;
        *(float_u *)&local_28[4] = v19;
        local_20 = as_u32(v20);
    } else if (v4 == 2) {
        sub_1402efa50(a1, a3, local_28, a6);
    } else if (v4 == 3) {
        sub_1402ef810(a1, a3, local_28, a5, a6);
    } else if (v4 != 4) {
        *(uint32_u *)local_28 = 0;
    }
    v21 = local_20;
    a2->f0x0_64 = *(uint64_u *)local_28;
    a2->f0x8_32 = v21;
    return a2;
}
