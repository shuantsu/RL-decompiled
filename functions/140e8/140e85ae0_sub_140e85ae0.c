/* sub_140e85ae0 @ 0x140e85ae0
 * 1069 bytes, 32 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e85b28 (indirect)
 *   0x140e85b54 (indirect)
 *   0x140e85b93 (indirect)
 *   0x140e85baf (indirect)
 *   0x140e85bf0 (indirect)
 *   0x140e85cc5 sub_14038c430
 *   0x140e85d2e sqrt (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e85ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e85ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85ae0_1) == 48, "");

struct s_140e85ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140e85ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85ae0_0) == 336, "");

struct s_140e85ae0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85ae0_32) == 1532, "");

struct s_140e85ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85ae0_33) == 1532, "");

// 0x140e85ae0 sub_140e85ae0 (1069 bytes)
// likely: that there is no result (heuristic)
void sub_140e85ae0(struct s_140e85ae0_0 *a1, struct s_140e85ae0_1 *a2)
{
    void *v1, *v4, *v8, *v10, *v13, *v14;
    uint64_t v2, v3, v5, v6, v7, v9, v11, v12, v15, v18, v20, v22;
    struct s_140e85ae0_32 *v16;
    struct s_140e85ae0_33 *v17;
    uint32_t v19, v21, v23, v24;
    float v25, v26, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint128_t v29;
    double v30;
    bool v31;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[80];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)local_b8;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    v12 = v11 != 0 ? v11 : (uint64_t)local_c8;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
    }
    v16 = (struct s_140e85ae0_32 *)shadow_0;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_140e85ae0_33 *)a1->f0x148_64;
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint64_u *)v7;
    if (v18 != 0) {
        v19 = *(uint32_u *)(v18 + 440);
        local_f8 = *(uint64_u *)(v18 + 432);
        v20 = *(uint64_u *)(v18 + 420);
        local_f0 = v19;
        v21 = *(uint32_u *)(v18 + 428);
        local_e8 = v20;
        v22 = v16->f0x5f0_64;
        local_e0 = v21;
        v23 = v16->f0x5f8_32;
        local_d8 = v22;
        local_d0 = v23;
        sub_14038c430(local_108, &local_d8, &local_e8, &local_f8);
        v18 = (uint64_t)local_108;
    } else {
        v24 = v16->f0x5f8_32;
        *(uint64_u *)local_108 = v16->f0x5f0_64;
        local_100 = v24;
    }
    v25 = v16->f0x5f0_f32 - *(float_u *)local_108;
    v26 = v16->f0x5f4_f32 - *(float_u *)&local_108[4];
    v27 = v16->f0x5f8_f32 - as_f32(local_100);
    v28 = v26 * v26 + v25 * v25 + v27 * v27;
    v29 = v_fconvert32to64x2((uint64_t)as_u32(v28));
    if (0.0 > as_f64((uint64_t)v29)) {
        v30 = as_f64((uint64_t)sqrt(v18) /* likely */);
    } else {
        v30 = as_f64((uint64_t)v_fsqrt64x2(v29));
    }
    *(float_u *)v12 = (float)v30;
    v31 = f32_unordered(v28, 1.0f);
    if (v31 || f32_lessgreater(v28, 1.0f)) {
        if (!(1e-8f > v28)) {
            v32 = 1.0f / f32_sqrt(v28);
            v33 = v32 * v26;
            v34 = v32 * v27;
            v35 = v32 * v25;
        } else {
            v33 = 0.0f;
            v34 = 0.0f;
            v35 = 0.0f;
        }
    } else {
        v33 = v26;
        v34 = v27;
        v35 = v25;
    }
    *(float_u *)(v12 + 4) = as_f32(*(uint32_u *)(v7 + 20) ^ 0x80000000) * v35 - v33 * *(float_u *)(v7 + 24) - v34 * *(float_u *)(v7 + 28);
    if (v31 || f32_lessgreater(v28, 1.0f)) {
        if (!(1e-8f > v28)) {
            v36 = 1.0f / f32_sqrt(v28);
            v25 = v36 * v25;
            v26 = v36 * v26;
            v27 = v36 * v27;
        } else {
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = 0.0f;
        }
    }
    v37 = v16->f0x5f0_f32 - v17->f0x5f0_f32;
    v38 = v16->f0x5f4_f32 - v17->f0x5f4_f32;
    v39 = v16->f0x5f8_f32 - v17->f0x5f8_f32;
    v40 = v38 * v38 + v37 * v37 + v39 * v39;
    if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
        if (!(1e-8f > v40)) {
            v41 = 1.0f / f32_sqrt(v40);
            v37 = v41 * v37;
            v38 = v41 * v38;
            v39 = v41 * v39;
        } else {
            v37 = 0.0f;
            v38 = 0.0f;
            v39 = 0.0f;
        }
    }
    *(float_u *)(v12 + 8) = v25 * v37 + v26 * v38 + v27 * v39;
    return;
}
