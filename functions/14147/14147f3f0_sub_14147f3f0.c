/* sub_14147f3f0 @ 0x14147f3f0
 * 1170 bytes, 18 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147f502 sub_141360d10
 *   0x14147f52e sub_141370990
 *   0x14147f540 sub_141370bc0
 *   0x14147f705 sub_141370930
 *   0x14147f710 sub_141370760
 *   0x14147f722 sub_1413709c0
 *   0x14147f731 sub_141370b50
 *   0x14147f7f8 sub_141361910
 *   0x14147f805 sub_141370ab0
 *   0x14147f831 sub_14143bf90
 *   0x14147f83b sub_14143c980
 *   0x14147f873 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a0ff0 g_1423a0ff0 addr
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: i32@rax sub_14147f3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f3f0_0) == 48, "");

struct s_14147f3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f3f0_1) == 40, "");

struct s_14143c080_1; /* likely: accessed elsewhere (types.h) */

struct s_14147f3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f3f0_32) == 16, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c080_0; /* likely: accessed elsewhere (types.h) */

// 0x14147f3f0 sub_14147f3f0 (1170 bytes)
// likely: the result (heuristic)
int32_t sub_14147f3f0(struct s_14147f3f0_0 *a1, struct s_14147f3f0_1 *a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_14143c080_1 *v1;
    void *v2, *v3, *v5, *v20, *v22, *v25, *v29, *v33, *v35;
    struct s_14147f3f0_32 *v4, *v34;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v32;
    uint64_t v21, v39;
    uint128_t v26, v27, v28;
    uint32_t v30, v36, v37, v38, v40;
    uint8_t v31;
    uint8_t local_158[8];
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[8];
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14143c080_1 *)a8;
    v2 = (void *)a6;
    v3 = (void *)a5;
    local_150 = a3;
    v4 = *(ptr_u *)*(uint64_u *)v3;
    if ((v4->f0xf_8 & 0x10) == 0) {
        v5 = (void *)v4 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v4->f0xf_8 & 0xf) * 5) + 1) << 4);
        v6 = *(float_u *)v5;
        local_148 = as_u32(v6);
        v7 = *(float_u *)(v5 + 4);
        *(float_u *)local_144 = v7;
        v8 = v7 * a2->f0x24_f32;
        *(uint32_u *)&local_144[4] = *(uint32_u *)(v5 + 8);
        v9 = *(float_u *)(v5 + 12);
        local_13c = as_u32(v9);
        v10 = *(float_u *)(v5 + 16);
        local_138 = as_u32(v10);
        v11 = *(float_u *)(v5 + 20);
        local_134 = as_u32(v11);
        v12 = v11 * a2->f0x24_f32;
        local_130 = *(uint32_u *)(v5 + 24);
        v13 = *(float_u *)(v5 + 28);
        v14 = v6 * a2->f0x20_f32;
        local_130 = 0;
        *(uint32_u *)&local_144[4] = 0;
        v15 = v6 * 0.0f;
        v16 = v13 + (v12 + v10 * a2->f0x20_f32);
        v17 = v7 * 0.0f;
        v18 = v11 * 0.0f;
        *(float_u *)local_144 = v7 * a4 + v15;
        local_148 = as_u32(v6 * a4 + v17);
        v19 = v10 * 0.0f;
        local_13c = as_u32(v9 + (v8 + v14) + (v15 + v17));
        local_134 = as_u32(v11 * a4 + v19);
        local_138 = as_u32(v10 * a4 + v18);
        local_12c = as_u32(v16 + (v19 + v18));
        if (a1->f0x28_64 != (uint64_t)&g_1423a1290) {
            sub_141370b50((void *)a1 + 40, &local_148);
            v20 = (void *)a1 + 40;
            goto L_b9;
        }
        v21 = sub_141370930(v2 + 3400, local_158, &local_148, 0);
        v20 = (void *)a1 + 40;
        v22 = (void *)&g_1423a1290;
    } else {
        v23 = a2->f0x24_f32;
        v24 = a2->f0x20_f32 + 0.0f;
        local_148 = as_u32(a4);
        local_134 = as_u32(a4);
        *(uint64_u *)local_144 = 0;
        local_138 = 0;
        local_13c = as_u32(v24);
        local_12c = as_u32(v23 + 0.0f);
        local_130 = 0;
        v25 = (void *)v4 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v4->f0xf_8 & 0xf) * 5) + 1) << 4);
        v26 = *(uint128_u *)v25;
        local_108 = v26;
        v27 = *(uint128_u *)(v25 + 16);
        local_d8 = v26;
        local_f8 = v27;
        v28 = *(uint128_u *)(v25 + 32);
        local_c8 = v27;
        local_e8 = v28;
        local_b8 = v28;
        sub_141360d10(&local_108, &local_d8, &local_148);
        if (a1->f0x28_64 != (uint64_t)&g_1423a1290) {
            sub_141370bc0((void *)a1 + 40, &local_108);
            v20 = (void *)a1 + 40;
            goto L_b9;
        }
        v21 = sub_141370990(v2 + 3400, local_158, &local_108, 16);
        v20 = (void *)a1 + 40;
        v22 = (void *)&g_1423a1290;
    }
    sub_141370760(v20, v21);
    v29 = *(ptr_u *)local_158;
    if (v29 != v22) {
        sub_1413709c0(*(uint64_u *)v29);
    }
L_b9:
    v30 = a2->f0x4_32;
    local_128 = 0;
    *(uint32_u *)local_158 = v30;
    v31 = *(uint8_t *)&local_158[3];
    v32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_158[1])) / 255.0f;
    local_118 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_158[2])) / 255.0f);
    local_114 = as_u32(v32);
    v33 = *(ptr_u *)v3;
    local_10c = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v31)) / 255.0f);
    local_110 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v30)) / 255.0f);
    v34 = *(ptr_u *)v33;
    if ((v34->f0xf_8 & 1) != 0) {
        v35 = (void *)v34 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v34->f0xf_8 & 0xf) * 5) + 1) << 4);
    } else {
        v35 = (void *)&g_1423a0ff0;
    }
    sub_141361910(&local_128, v35);
    sub_141370ab0(v20, &local_128);
    v36 = a7;
    v37 = ((v36 & 1) << 6) + 1;
    v38 = ((uint8_t)v36 & 2) == 0 ? v37 : v37 | 0x80;
    v39 = sub_14143bf90(local_150, v1, 0);
    *(uint32_u *)((void *)v1 + ((uint64_t)((uint32_t)sub_14143c980((uint8_t)v38) - 1) << 2)) = 0;
    if ((uint8_t)v39 != 0) {
        v40 = v38;
    } else {
        v40 = v38 | 0x8000;
    }
    return v40;
}
