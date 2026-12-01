/* sub_1417544c0 @ 0x1417544c0
 * 773 bytes, 26 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175459a sub_1417548f0
 *   0x141754635 sub_1417547d0
 *   0x141754747 (indirect)
 *   0x1417547b2 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417544c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417544c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417544c0_1) == 32, "");

struct s_1417544c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417544c0_32) == 12, "");

// 0x1417544c0 sub_1417544c0 (773 bytes)
// likely: the result (heuristic)
int32_t sub_1417544c0(uint64_t a1, struct s_1417544c0_1 *a2, void *a3)
{
    void *v1, *v2, *v7, *v8, *v34;
    uint32_t v3, v6, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v28;
    bool v4, v30;
    uint64_t v5, v10, v14, v29, v31, v32, v33;
    struct s_1417544c0_32 *v9, *v16;
    float v25, v26, v27, v35, v36, v37, v38, v39;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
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
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x10_32;
    local_e0 = a1;
    if (v1 == NULL || v2 == NULL) {
        return 1;
    }
    v4 = v3 == 0;
    if (v4) {
        return 1;
    }
    if (v4) {
        return 0;
    }
    local_e8 = v3;
    v5 = v3;
    do {
        v6 = *(uint32_u *)v2;
        v7 = v2 + 16;
        v8 = v1 + ((uint64_t)(*(uint32_u *)(v2 + 4) * 3) << 2);
        v9 = v1 + ((uint64_t)(*(uint32_u *)(v2 + 12) * 3) << 2);
        sub_1417548f0(__noarg, a3, v8, v1 + ((uint64_t)(*(uint32_u *)(v2 + 8) * 3) << 2), v9);
        if (v6 == 3) {
            v10 = v5;
            v2 = v7;
            goto continue_b21;
        }
        v11 = v6 - 3;
        do {
            v12 = *(uint32_u *)v7;
            v13 = *(uint32_u *)(v8 + 4);
            v14 = local_e0;
            local_c8 = *(uint32_u *)v8;
            v15 = *(uint32_u *)(v8 + 8);
            v16 = v1 + ((uint64_t)(v12 * 3) << 2);
            local_c4 = v13;
            v17 = v9->f0x0_32;
            v7 = v7 + 4;
            local_c0 = v15;
            v18 = v9->f0x4_32;
            local_a8 = v17;
            v19 = v9->f0x8_32;
            local_a4 = v18;
            local_88 = v16->f0x0_32;
            v20 = v16->f0x8_32;
            local_a0 = v19;
            v21 = v16->f0x4_32;
            local_80 = v20;
            local_84 = v21;
            sub_1417547d0(v14, &local_d8, v8, v9, v16);
            v22 = local_d8;
            v23 = local_d4;
            v24 = local_d0;
            local_bc = v22;
            local_b8 = v23;
            local_9c = v22;
            local_98 = v23;
            local_7c = v22;
            local_78 = v23;
            v25 = as_f32(v23 & 0x7fffffff);
            v26 = as_f32((uint32_t)((uint128_t)v22 & 0x7fffffff));
            local_b4 = v24;
            local_94 = v24;
            local_74 = v24;
            v27 = as_f32((uint32_t)((uint128_t)v24 & 0x7fffffff));
            if (v25 > v26 || v25 > v27) {
                v28 = 0;
                v29 = 0;
            } else {
                v28 = 1;
                v29 = 1;
            }
            v30 = v27 > v26;
            if (!v30 && !(v27 > v25)) {
                v28 = 2;
                v29 = 2;
            }
            if (v28 == 0) {
                v31 = (uint64_t)!(v27 > v25) + 1;
            } else if (v28 == 1) {
                v31 = v30 ? (uint64_t)0 : 2;
            } else if (v28 != 2) {
                v31 = 0;
            } else {
                v31 = !(v25 > v26);
            }
            v32 = v29 << 2;
            v33 = v31 << 2;
            v34 = *(ptr_u *)a3;
            v35 = *(float_u *)(v8 + v33) * 0.25f;
            local_b0 = as_u32(*(float_u *)(v8 + v32) * 0.25f);
            v36 = *(float_u *)((void *)v9 + v32);
            local_ac = as_u32(v35);
            v37 = *(float_u *)((void *)v9 + v33) * 0.25f;
            local_90 = as_u32(v36 * 0.25f);
            v38 = *(float_u *)((void *)v16 + v32);
            local_8c = as_u32(v37);
            v39 = *(float_u *)((void *)v16 + v33) * 0.25f;
            local_70 = as_u32(v38 * 0.25f);
            local_6c = as_u32(v39);
            VTCALL(v34, 0)(a3, &local_88, &local_a8, &local_c8) /* likely */;
            v9 = v16;
            v11 = v11 - 1;
        } while (v11 != 0);
        v10 = local_e8;
        v2 = v7;
    continue_b21:
        v5 = v10 - 1;
        local_e8 = v5;
    } while (v10 != 1);
    return 0;
}
