/* sub_1418ccec0 @ 0x1418ccec0
 * 1119 bytes, 9 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cceee (indirect)
 *   0x1418ccf02 (indirect)
 *   0x1418ccf0e sub_1409c4930
 *   0x1418ccf1e (indirect)
 *   0x1418ccf48 (indirect)
 *   0x1418cd01d (indirect)
 *   0x1418cd02d (indirect)
 *   0x1418cd03f (indirect)
 *   0x1418cd054 (indirect)
 *   0x1418cd26a sub_1418d1cb0
 *   0x1418cd30d __security_check_cookie
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1418ccec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ccec0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ccec0_32) == 12, "");

struct s_1418ccec0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ccec0_33) == 12, "");

struct s_1418d1cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ccec0 sub_1418ccec0 (1119 bytes)
// likely: the result (heuristic)
int8_t sub_1418ccec0(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4, *v24, *v31, *v37;
    struct s_1418ccec0_32 *v3;
    uint32_t v5, v15, v16, v18, v43;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v25, v26, v27, v29, v30, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v42;
    uint64_t v17, v20, v21, v23, v28;
    struct s_1418ccec0_33 *v19;
    struct s_1418d1cb0_0 *v22;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[12];
    uint8_t local_124[20];
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;

    v1 = *(ptr_u *)a2;
    local_138 = a3;
    v2 = (void *)VTCALL(v1, 81)(a2) /* likely */;
    sub_1409c4930(&local_110, VCALL(a2, 14)(a2, local_124) /* likely */);
    v3 = (struct s_1418ccec0_32 *)VCALL(a2, 13)(a2, local_130) /* likely */;
    local_148 = v3->f0x0_32;
    local_144 = v3->f0x4_32;
    v4 = *(ptr_u *)v2;
    local_140 = v3->f0x8_32;
    v5 = (uint32_t)VTCALL(v4, 2)(v2) /* likely */;
    local_13c = v5;
    if (v5 == 0) {
        return 1;
    }
    v6 = as_f32(local_f0);
    v7 = as_f32(local_f4);
    v8 = as_f32(local_f8);
    v9 = as_f32(local_fc);
    v10 = as_f32(local_100);
    v11 = as_f32(local_104);
    v12 = as_f32(local_108);
    v13 = as_f32(local_10c);
    v14 = as_f32(local_110);
    v15 = 0;
    v16 = v5;
    do {
        v17 = v15;
        v18 = (uint32_t)VCALL(v2, 3)(v2, v17, 0) /* likely */;
        v19 = (struct s_1418ccec0_33 *)VCALL(v2, 5)(v2, v17, 0) /* likely */;
        v20 = (uint32_t)VCALL(v2, 6)(v2, v17, 0) /* likely */;
        v21 = VCALL(v2, 5)(v2, v17, 1) /* likely */;
        if (v18 == 0) goto continue_b6;
        v22 = (struct s_1418d1cb0_0 *)local_138;
        v23 = v18;
        do {
            v24 = (void *)(v21 + (uint64_t)v19->f0x0_32 * 12);
            v25 = *(float_u *)(v24 + 4);
            v26 = *(float_u *)v24;
            v27 = *(float_u *)(v24 + 8);
            v28 = v19->f0x8_32;
            v29 = as_f32(local_140);
            v30 = as_f32(local_144);
            v31 = (void *)(v21 + (uint64_t)v19->f0x4_32 * 12);
            v32 = *(float_u *)(v31 + 8);
            local_110 = as_u32(as_f32(local_148) + (v26 * v14 + v25 * v13 + v27 * v12));
            v33 = *(float_u *)v31;
            v34 = *(float_u *)(v31 + 4);
            local_10c = as_u32(v30 + (v26 * v11 + v25 * v10 + v27 * v9));
            local_108 = as_u32(v29 + (v26 * v8 + v25 * v7 + v27 * v6));
            v35 = as_f32(local_140);
            v36 = as_f32(local_144);
            v37 = (void *)(v21 + v28 * 12);
            v38 = *(float_u *)(v37 + 8);
            local_104 = as_u32(as_f32(local_148) + (v34 * v13 + v33 * v14 + v32 * v12));
            v39 = *(float_u *)v37;
            v40 = *(float_u *)(v37 + 4);
            local_100 = as_u32(v36 + (v33 * v11 + v34 * v10 + v32 * v9));
            local_fc = as_u32(v35 + (v34 * v7 + v33 * v8 + v32 * v6));
            v41 = as_f32(local_140);
            v42 = as_f32(local_144) + (v39 * v11 + v40 * v10 + v38 * v9);
            local_f8 = as_u32(as_f32(local_148) + (v40 * v13 + v39 * v14 + v38 * v12));
            local_f4 = as_u32(v42);
            local_f0 = as_u32(v41 + (v40 * v7 + v39 * v8 + v38 * v6));
            sub_1418d1cb0(v22, &local_110, &local_104, &local_f8);
            v19 = (void *)v19 + v20;
            v23 = v23 - 1;
        } while (v23 != 0);
        v16 = local_13c;
    continue_b6:
        v43 = v15 + 1;
        v15 = v43;
    } while (v15 < v16);
    return 1;
}
