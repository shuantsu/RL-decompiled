/* sub_1409e3540 @ 0x1409e3540
 * 1120 bytes, 21 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e3590 (indirect)
 *   0x1409e35b8 (indirect)
 *   0x1409e35dc (indirect)
 *   0x1409e3609 (indirect)
 *   0x1409e3636 (indirect)
 *   0x1409e3666 (indirect)
 *   0x1409e3696 (indirect)
 *   0x1409e36c3 (indirect)
 *   0x1409e3704 (indirect)
 *   0x1409e38b5 (indirect)
 *   0x1409e3918 sub_1409cb080
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e3540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e3540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* struct s_1409e3540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3540_0) == 160, "");

struct s_1409e3540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3540_1) == 48, "");

struct s_1409e3540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409e3540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3540_32) == 48, "");

struct s_1409e3540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3540_33) == 28, "");

// 0x1409e3540 sub_1409e3540 (1120 bytes)
// likely: that there is no result (heuristic)
void sub_1409e3540(struct s_1409e3540_0 *a1, struct s_1409e3540_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v22, v45;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v23;
    bool v19;
    uint32_t v21, v42, v43, v48;
    float v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v49;
    uint128_t v26, v40;
    struct s_1409e3540_32 *v46;
    struct s_1409e3540_33 *v47;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x20_64;
    v2 = (void *)a2->f0x28_64;
    local_b0 = 0;
    v3 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v1, a2, &local_b0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    local_b8 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    local_bc = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_bc) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    local_c8 = 0x3f800000;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v14 = (void *)a2->f0x28_64;
    local_c4 = 0x3f800000;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_c4) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    local_c0 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v18 = (void *)a2->f0x28_64;
    v19 = local_c0 != 0;
    v20 = v18 + 1;
    local_c0 = v19;
    a2->f0x28_64 = (uint64_t)v20;
    if (*(uint8_t *)v20 != 65) {
        v21 = v19;
    } else {
        v22 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v22, a2, 0) /* likely */;
        v21 = local_c0;
    }
    v23 = (void *)local_b0;
    if (v23 == NULL) {
        return;
    }
    v24 = as_f32(shadow_1);
    v25 = as_f32(local_c8);
    if (v21 == 0) {
        v26 = (uint128_t)as_u32(v24);
        v27 = as_f32(local_c4);
        v28 = as_f32(shadow_3);
    } else {
        v29 = a1->f0x78_f32;
        if (!(0.0f > v29)) {
            v30 = v29;
            v26 = (uint128_t)as_u32(v24);
        } else {
            v31 = as_f32(local_b8);
            a1->f0x78_32 = 0;
            v32 = v29 * v25 / v24;
            v33 = v24 + v29;
            v25 = v25 + v32;
            shadow_1 = as_u32(v33);
            local_b8 = as_u32(v31 - v32);
            local_c8 = as_u32(v25);
            v30 = 0.0f;
            v26 = (uint128_t)as_u32(v33);
        }
        v34 = a1->f0x7c_f32;
        v27 = as_f32(local_c4);
        v28 = as_f32(shadow_3);
        if (!(0.0f > v34)) {
            v35 = v34;
        } else {
            v36 = as_f32(local_bc);
            a1->f0x7c_32 = 0;
            v37 = v34 * v27 / v28;
            v28 = v28 + v34;
            v27 = v27 + v37;
            shadow_3 = as_u32(v28);
            local_bc = as_u32(v36 - v37);
            local_c4 = as_u32(v27);
            v35 = 0.0f;
        }
        v38 = a1->f0x70_f32 - v30;
        if (as_f32((uint32_t)v26) > v38) {
            shadow_1 = as_u32(v38);
            v25 = v25 + (v38 - as_f32((uint32_t)v26)) * v25 / as_f32((uint32_t)v26);
            local_c8 = as_u32(v25);
            v26 = (uint128_t)as_u32(v38);
        }
        v39 = a1->f0x74_f32 - v35;
        if (v28 > v39) {
            shadow_3 = as_u32(v39);
            v27 = v27 + (v39 - v28) * v27 / v28;
            local_c4 = as_u32(v27);
            v28 = v39;
        }
    }
    v40 = (uint128_t)as_u32(a1->f0x7c_f32 + a1->f0x6c_f32);
    v41 = a1->f0x68_f32 + a1->f0x78_f32;
    v42 = local_bc;
    v43 = local_b8;
    if (a1->f0x98_64 == 0) {
        v44 = as_f32((uint32_t)v26);
    } else {
        v45 = VCALL(v23, 97)(v23, 0, 0) /* likely */;
        v46 = (struct s_1409e3540_32 *)a1->f0x98_64;
        v47 = (struct s_1409e3540_33 *)v46->f0x28_64;
        if (v47 == NULL) {
            v48 = 0xffffffff;
        } else {
            v48 = v47->f0x18_32;
        }
        sub_1409cb080(v46, v41 + 0.0f, v40, v26, v28, v43, v42, v25, v27, v45, v48, 0);
        v44 = as_f32(shadow_1);
        v28 = as_f32(shadow_3);
    }
    v49 = f32_max_x86(a1->f0x84_f32, v28);
    a1->f0x78_f32 = v44 + a1->f0x78_f32;
    a1->f0x84_f32 = v49;
    return;
}
