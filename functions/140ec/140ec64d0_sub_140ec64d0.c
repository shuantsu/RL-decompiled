/* sub_140ec64d0 @ 0x140ec64d0
 * 949 bytes, 17 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec6520 sub_140efc470
 *   0x140ec6538 sub_140372420
 *   0x140ec6809 sub_14098acf0
 *   0x140ec6837 sub_14098cc90
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140ec64d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ec5010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ec64d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[1536];
    union { uint32_t f0x810_32; float f0x810_f32; };
    union { uint32_t f0x814_32; float f0x814_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec64d0_0) == 2072, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec64d0 sub_140ec64d0 (949 bytes)
// likely: that there is no result (heuristic)
void sub_140ec64d0(struct s_140ec64d0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    void *v30;
    struct s_14098acf0_0 *v31;
    uint32_t v32;
    struct s_14098cc90_0 *v33;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140efc470(a1, &local_108);
    sub_140372420(&local_e8, (void *)a1 + 1504, &g_1423e7980);
    v1 = as_f32(local_100);
    v2 = as_f32(local_104);
    v3 = as_f32(local_108);
    v4 = as_f32(local_e4);
    v5 = as_f32(local_e0);
    v6 = as_f32(local_e8);
    v7 = as_f32(local_d0);
    v8 = v5 * v2 - v4 * v1;
    v9 = v6 * v1 - v5 * v3;
    v10 = as_f32(as_u32(v1) ^ 0x80000000);
    v11 = as_f32(as_u32(v2) ^ 0x80000000);
    shadow_1 = as_u32(v11);
    v12 = as_f32(as_u32(v3) ^ 0x80000000);
    *(float_u *)shadow_0 = v12;
    v13 = v4 * v3 - v6 * v2;
    shadow_2 = as_u32(v10);
    v14 = as_f32(local_d8);
    v15 = as_f32(local_d4);
    v16 = v8 * v14 + v15 * v9 + v7 * v13;
    if (!(0.0f > v16)) {
        v17 = f32_min_x86(v16, 1.0f);
    } else {
        v17 = 0.0f;
    }
    v18 = (v11 * v13 - v10 * v9) * v6 + (v8 * v10 - v12 * v13) * v4 + (v12 * v9 - v8 * v11) * v5;
    if (!(0.0f > v18)) {
        v19 = f32_min_x86(v18, 1.0f);
    } else {
        v19 = 0.0f;
    }
    if (0.0f > v15 * as_f32(local_104) + v14 * as_f32(local_108) + v7 * as_f32(local_100)) {
        v20 = v6;
        v21 = v5;
        v22 = v4;
    } else {
        v20 = as_f32(as_u32(v6) ^ 0x80000000);
        v21 = as_f32(as_u32(v5) ^ 0x80000000);
        v22 = as_f32(as_u32(v4) ^ 0x80000000);
    }
    v23 = a1->f0x810_f32;
    v24 = (1.0f - v17) * v23;
    if (0.0f > v4 * as_f32(local_104) + v6 * as_f32(local_108) + v5 * as_f32(local_100)) {
        v14 = as_f32(as_u32(v14) ^ 0x80000000);
        v15 = as_f32(as_u32(v15) ^ 0x80000000);
        v7 = as_f32(as_u32(v7) ^ 0x80000000);
    }
    v25 = (1.0f - v19) * v23;
    v26 = a1->f0x814_f32;
    v27 = v26 * *(float_u *)shadow_0;
    v28 = v26 * as_f32(shadow_1);
    v29 = v26 * as_f32(shadow_2);
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v30 = (void *)a1 + 520;
                goto L_b16;
            }
        }
    }
    v31 = (struct s_14098acf0_0 *)a1->f0x208_64;
    if (v31 == NULL) {
        v30 = (void *)a1 + 520;
    } else {
        v32 = *(uint32_u *)&g_1423e7988;
        local_f8 = *(uint64_u *)&g_1423e7980;
        local_108 = as_u32(v27);
        local_104 = as_u32(v28);
        local_100 = as_u32(v29);
        *(uint64_u *)shadow_0 = 0;
        local_f0 = v32;
        sub_14098acf0(v31, &local_108, &local_f8, 0, 5) /* likely */;
        v30 = (void *)a1 + 520;
    }
L_b16:
    v33 = *(ptr_u *)v30;
    local_108 = as_u32(v25 * v14 + v24 * v20);
    local_104 = as_u32(v25 * v15 + v24 * v22);
    local_100 = as_u32(v25 * v7 + v24 * v21);
    *(uint64_u *)shadow_0 = 0;
    sub_14098cc90(v33, &local_108, 0, 5);
    return;
}
