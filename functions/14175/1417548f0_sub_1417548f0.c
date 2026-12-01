/* sub_1417548f0 @ 0x1417548f0
 * 473 bytes, 11 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175498b sub_1417547d0
 *   0x141754aa3 (indirect)
 *   0x141754aac __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417548f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417548f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417548f0_2) == 12, "");

struct s_1417548f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417548f0_3) == 12, "");

// 0x1417548f0 sub_1417548f0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_1417548f0(uint64_t a1, void *a2, struct s_1417548f0_2 *a3, struct s_1417548f0_3 *a4, uint64_t a5)
{
    void *v1, *v23;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    float v12, v13, v14, v19, v21, v22, v24;
    bool v16;
    uint64_t v17, v18, v20;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)a5;
    v2 = a3->f0x4_32;
    local_88 = a3->f0x0_32;
    local_80 = a3->f0x8_32;
    v3 = a4->f0x4_32;
    local_84 = v2;
    v4 = a4->f0x0_32;
    local_64 = v3;
    v5 = *(uint32_u *)v1;
    local_68 = v4;
    v6 = a4->f0x8_32;
    local_48 = v5;
    v7 = *(uint32_u *)(v1 + 8);
    local_60 = v6;
    v8 = *(uint32_u *)(v1 + 4);
    local_40 = v7;
    local_44 = v8;
    sub_1417547d0(__noarg, &local_98, a3, a4, v1);
    v9 = local_98;
    v10 = local_94;
    v11 = local_90;
    local_7c = v9;
    local_78 = v10;
    local_5c = v9;
    local_58 = v10;
    local_3c = v9;
    local_38 = v10;
    v12 = as_f32(v10 & 0x7fffffff);
    v13 = as_f32((uint32_t)((uint128_t)v9 & 0x7fffffff));
    local_74 = v11;
    local_54 = v11;
    local_34 = v11;
    v14 = as_f32((uint32_t)((uint128_t)v11 & 0x7fffffff));
    if (v12 > v13) {
        v15 = 0;
    } else {
        v15 = v14 >= v12;
    }
    v16 = v14 > v13;
    if (!v16) {
        v15 = v12 >= v14 ? 2 : v15;
    }
    if (v15 == 0) {
        v17 = (uint64_t)!(v14 > v12) + 1;
    } else if (v15 == 1) {
        v17 = v16 ? (uint64_t)0 : 2;
    } else if (v15 != 2) {
        v17 = 0;
    } else {
        v17 = !(v12 > v13);
    }
    v18 = (uint64_t)v15 << 2;
    v19 = *(float_u *)((void *)a4 + v18) * 0.25f;
    local_70 = as_u32(*(float_u *)((void *)a3 + v18) * 0.25f);
    v20 = v17 << 2;
    v21 = *(float_u *)((void *)a3 + v20) * 0.25f;
    local_50 = as_u32(v19);
    v22 = *(float_u *)(v1 + v18);
    v23 = *(ptr_u *)a2;
    local_6c = as_u32(v21);
    local_4c = as_u32(*(float_u *)((void *)a4 + v20) * 0.25f);
    v24 = *(float_u *)(v1 + v20) * 0.25f;
    local_30 = as_u32(v22 * 0.25f);
    local_2c = as_u32(v24);
    VTCALL(v23, 0)(a2, &local_48, &local_68, &local_88) /* likely */;
    return;
}
