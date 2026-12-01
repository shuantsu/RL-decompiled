/* sub_140b457b0 @ 0x140b457b0
 * 1034 bytes, 29 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b458d7 (indirect)
 *   0x140b458dd sub_14041a790
 *   0x140b458ef (indirect)
 *   0x140b458f5 sub_140450250
 *   0x140b45907 (indirect)
 *   0x140b45963 sub_140550340
 *   0x140b45970 atexit
 *   0x140b4598b sub_14041a690
 *   0x140b4599d (indirect)
 *   0x140b459c7 (indirect)
 *   0x140b459d3 sub_140498d70
 *   0x140b459e3 sub_140b42560
 *   0x140b459ee sub_140498d70
 *   0x140b45a84 sub_14057d9c0
 *   0x140b45a95 sub_140b55760
 *   0x140b45adc sub_140a74970
 *   0x140b45b7e (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d2f130 g_141d2f130 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422fca10 g_1422fca10 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142508930 g_142508930 write|arg 8
 *   0x142508940 g_142508940 write 16
 *   0x142508950 g_142508950 read|write 1,4
 *   0x142508958 g_142508958 read|write 8
 *   0x142508960 g_142508960 read|write 4
 *   0x142509560 g_142509560 arg
 * interface:
 *   signature: void sub_140b457b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b457b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b457b0_1) == 16, "");

struct s_140b457b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b457b0_0) == 48, "");

struct s_140b42560_1; /* likely: accessed elsewhere (types.h) */

struct s_140b457b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b457b0_32) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

// 0x140b457b0 sub_140b457b0 (1034 bytes)
// likely: that there is no result (heuristic)
void sub_140b457b0(struct s_140b457b0_0 *a1, struct s_140b457b0_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    int32_t v14, v29, v34;
    bool v15;
    uint64_t v16, v18, v20, v23, v31, v39;
    void *v17, *v19, *v21, *v25, *v27, *v30, *v33, *v40;
    uint32_t v22, v24, v26, v32, v35, v37;
    struct s_140b457b0_32 *v28;
    struct s_14057d9c0_3 *v36;
    uint128_t v38;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (float)(int32_t)a1->f0x2c_32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x0_f32;
    v4 = (v3 - v2) * v1;
    v5 = a2->f0x4_f32;
    v6 = (v5 - v2) * v1;
    v7 = (v3 + v2) * v1;
    v8 = (v5 + v2) * v1;
    if (v4 >= v1) {
        return;
    }
    if (0.0f >= v7 || v6 >= v1 || 0.0f >= v8) {
        return;
    }
    v9 = f32_max_x86(v4, 1.0f);
    v10 = f32_max_x86(v6, 1.0f);
    v11 = v1 - 1.0f;
    v12 = f32_min_x86(v7, v11) - v9;
    v13 = f32_min_x86(v8, v11) - v10;
    if (0.0f >= v12 || 0.0f >= v13) {
        return;
    }
    v14 = a1->f0x28_32;
    v15 = a3 == 0;
    if (v15) {
        v16 = *(uint64_u *)((void *)a1 + ((int64_t)((v14 + 2) % 3) << 3) + 136);
    } else {
        v16 = *(uint64_u *)((void *)a1 + ((int64_t)v14 << 3) + 136);
    }
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 153)(v17, v16, 0) /* likely */;
    v18 = sub_14041a790();
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 91)(v19, v18) /* likely */;
    v20 = sub_140450250();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 149)(v21, v20) /* likely */;
    v22 = *(uint32_u *)&g_1422c2a40;
    if ((v22 & 0xfffffff9) != 0 || v22 == 2) {
        sub_14041a690(/*out rax*/ &v23);
    } else {
        v24 = *(uint32_u *)&g_142508960;
        if (((uint8_t)v24 & 1) == 0) {
            *(uint32_u *)&g_142508960 = v24 | 1;
            *(uint128_u *)&g_142508940 = 0;
            *(uint32_u *)&g_142508950 = *(uint32_u *)&g_142508950 & 0xfffffffe;
            *(ptr_u *)&g_142508930 = (void *)&g_141d2f130;
            *(uint64_u *)&g_142508958 = 0;
            sub_140550340(&g_142508930);
            atexit(sub_141a1fcd0);
        }
        if ((*(uint8_t *)&g_142508950 & 1) == 0) {
            for (;;) {
            }
        }
        v23 = *(uint64_u *)&g_142508958;
    }
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 151)(v25, v23) /* likely */;
    v26 = a1->f0x2c_32;
    v27 = *(ptr_u *)&g_1424f43b0;
    VCALL(v27, 93)(v27, 0, 0, 0.0, v26, v26, 0x3f800000) /* likely */;
    sub_140b42560(&shadow_0, sub_140498d70(*(uint32_u *)&g_1422c2a40));
    v28 = (struct s_140b457b0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v29 = v28->f0x48_32;
    if (v29 == 0) {
        v30 = NULL;
    } else {
        v31 = v28->f0x40_64;
        v32 = *(uint32_u *)(((v31 == 0 ? (uint64_t)v28 + 56 : 0) | v31) + (((uint64_t)((int64_t)v29 - 1) & 0x422fca10) << 2));
        if (v32 == -1) {
            v30 = NULL;
        } else {
            v33 = (void *)v28->f0x0_64;
            v34 = v32;
            for (;;) {
                v30 = v33 + (int64_t)v34 * 24;
                if (*(uint64_u *)v30 == (uint64_t)&g_1422fca10) break;
                v35 = *(uint32_u *)(v30 + 16);
                if (v35 == -1) {
                    v30 = NULL;
                    break;
                }
                v34 = v35;
            }
        }
    }
    v36 = *(ptr_u *)(v30 == NULL ? 0 : (uint64_t)v30 + 8);
    sub_14057d9c0(&g_142509560, *(uint64_u *)&g_1422f6950, shadow_0, v36, 32, 0, 0);
    sub_140b55760(v36, a1, a2, a3);
    v37 = a1->f0x2c_32;
    sub_140a74970(v9, v10, v12, v13, v9, v10, v12, v13, v37, v37, v37, v37, 0);
    *(uint32_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[4] = f32_to_i32_trunc(v9);
    *(uint32_u *)&local_b8[8] = f32_to_i32_trunc(v10);
    *(uint32_u *)&local_b8[12] = f32_to_i32_trunc(v12 + v9);
    *(uint32_u *)local_a8 = f32_to_i32_trunc(v13 + v10);
    *(uint64_u *)&local_a8[8] = 0;
    v38 = *(uint128_u *)local_a8;
    local_98 = *(uint128_u *)local_b8;
    local_88 = v38;
    if (v15) {
        v39 = (int32_t)(a1->f0x28_32 + 2) % 3;
    } else {
        v39 = (int32_t)a1->f0x28_32;
    }
    v40 = *(ptr_u *)&g_1424f43b0;
    VCALL(v40, 63)(v40, *(uint64_u *)((void *)a1 + (v39 << 3) + 136), 0, &local_98) /* likely */;
    return;
}
