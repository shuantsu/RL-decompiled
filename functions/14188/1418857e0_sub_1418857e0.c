/* sub_1418857e0 @ 0x1418857e0
 * 600 bytes, 21 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188582b sub_141788740
 *   0x141885859 sub_1417887b0
 *   0x14188589a (indirect)
 *   0x141885a0f __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_1418857e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418857e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418857e0_1) == 12, "");

struct s_1418857e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418857e0_0) == 148, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

// 0x1418857e0 sub_1418857e0 (600 bytes)
// likely: the result (heuristic)
__regs_t sub_1418857e0(struct s_1418857e0_0 *a1, struct s_1418857e0_1 *a2, struct s_141788740_0 *a3)
{
    uint32_t v1, v8, v11, v12, v15, v22, v26;
    uint64_t v2, v16;
    uint128_t v3, v4, v13;
    float v5, v6, v7, v9, v10, v17, v18, v19, v20, v21, v24, v25;
    void *v14, *v23;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint32_t local_50;

    local_9c = 0;
    if (a3 == NULL) {
        v1 = a2->f0x4_32;
        local_a8 = a2->f0x0_32;
        local_a0 = a2->f0x8_32;
        local_a4 = v1;
        v2 = (uint64_t)&local_a8;
    } else {
        sub_141788740(a3, &local_98);
        v3 = local_98;
        v4 = local_88;
        local_50 = local_78;
        local_70 = v3;
        local_60 = v4;
        v2 = sub_1417887b0(&local_70, &local_a8, a2);
    }
    v5 = *(float_u *)v2;
    v6 = *(float_u *)(v2 + 4);
    v7 = *(float_u *)(v2 + 8);
    v8 = (uint32_t)VCALL(a1, 3)(a1) /* likely */;
    v9 = v5 * a1->f0x88_f32;
    v10 = v6 * a1->f0x8c_f32 + v9 + v7 * a1->f0x90_f32;
    if (v8 < 2) {
        v11 = 0;
        return __regs(/*rax*/ v11, /*xmm0*/ (uint128_t)as_u32(v9));
    }
    if (v8 - 1 < 4) {
        v12 = 1;
        v11 = 0;
        v13 = (uint128_t)as_u32(v9);
    } else {
        v14 = (void *)a1 + 188;
        v15 = 1;
        v16 = 3;
        v11 = 0;
        do {
            v17 = v6 * *(float_u *)(v14 - 4) + v5 * *(float_u *)(v14 - 8) + v7 * *(float_u *)v14;
            if (v17 > v10) {
                v10 = v17;
                v11 = v15;
            }
            v18 = v6 * *(float_u *)(v14 + 40) + v5 * *(float_u *)(v14 + 36) + v7 * *(float_u *)(v14 + 44);
            if (v18 > v10) {
                v10 = v18;
                v11 = v16 - 1;
            }
            v19 = v6 * *(float_u *)(v14 + 84) + v5 * *(float_u *)(v14 + 80) + v7 * *(float_u *)(v14 + 88);
            if (v19 > v10) {
                v10 = v19;
                v11 = v16;
            }
            v20 = v5 * *(float_u *)(v14 + 124);
            v21 = v6 * *(float_u *)(v14 + 128) + v20 + v7 * *(float_u *)(v14 + 132);
            if (v21 > v10) {
                v10 = v21;
                v11 = v16 + 1;
            }
            v22 = v15 + 4;
            v14 = v14 + 176;
            v15 = v22;
            v16 = (uint32_t)v16 + 4;
        } while (v15 < v8 - 3);
        v12 = v22;
        v13 = (uint128_t)as_u32(v20);
    }
    if (v12 >= v8) {
        return __regs(/*rax*/ v11, /*xmm0*/ v13);
    }
    v23 = (void *)a1 + 144 + (uint64_t)v12 * 44;
    do {
        v24 = v5 * *(float_u *)(v23 - 8);
        v25 = v6 * *(float_u *)(v23 - 4) + v24 + v7 * *(float_u *)v23;
        if (v25 > v10) {
            v10 = v25;
            v11 = v12;
        }
        v26 = v12 + 1;
        v23 = v23 + 44;
        v12 = v26;
    } while (v12 < v8);
    return __regs(/*rax*/ v11, /*xmm0*/ (uint128_t)as_u32(v24));
}
