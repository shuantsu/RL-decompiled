/* sub_140418a20 @ 0x140418a20
 * 1151 bytes, 17 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140418c2f sub_1402d2e70
 *   0x140418c4f (indirect)
 *   0x140418c60 sub_1402d2e70
 *   0x140418c80 (indirect)
 *   0x140418c91 sub_1402d2e70
 *   0x140418cb1 (indirect)
 *   0x140418cc2 sub_1402d2e70
 *   0x140418ce2 (indirect)
 *   0x140418cf3 sub_1402d2e70
 *   0x140418d13 (indirect)
 *   0x140418d24 sub_1402d2e70
 *   0x140418d44 (indirect)
 *   0x140418d55 sub_1402d2e70
 *   0x140418d75 (indirect)
 *   0x140418d86 sub_1402d2e70
 *   0x140418da6 (indirect)
 *   0x140418db7 sub_1402d2e70
 *   0x140418dd7 (indirect)
 *   0x140418de8 sub_1402d2e70
 *   0x140418e08 (indirect)
 *   0x140418e19 sub_1402d2e70
 *   0x140418e39 (indirect)
 *   0x140418e4a sub_1402d2e70
 *   0x140418e6a (indirect)
 *   0x140418e73 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140418a20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140418a20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418a20_1) == 64, "");

// 0x140418a20 sub_140418a20 (1151 bytes)
// likely: that there is no result (heuristic)
void sub_140418a20(void *a1, struct s_140418a20_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint32_t v2, v3, v14, v18;
    bool v5, v7;
    float v6, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[8];
    uint8_t local_90[4];
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (uint64_t)local_90;
    v2 = 0;
    do {
        v3 = 0;
        v4 = v1;
        do {
            v5 = v2 == 0;
            if (v5) {
                v6 = 1.0f;
            } else {
                v6 = 0.0f;
            }
            v7 = v3 == 0;
            if (v7) {
                v8 = 1.0f;
            } else {
                v8 = -1.0f;
            }
            v9 = 1.0f / (v8 * a2->f0x1c_f32 + a2->f0xc_f32 + v6 * a2->f0x2c_f32 + a2->f0x3c_f32);
            v10 = (v8 * a2->f0x14_f32 + a2->f0x4_f32 + v6 * a2->f0x24_f32 + a2->f0x34_f32) * v9;
            v11 = (v8 * a2->f0x18_f32 + a2->f0x8_f32 + v6 * a2->f0x28_f32 + a2->f0x38_f32) * v9;
            *(float_u *)(v4 - 56) = (v8 * a2->f0x10_f32 + a2->f0x0_f32 + v6 * a2->f0x20_f32 + a2->f0x30_f32) * v9;
            *(float_u *)(v4 - 52) = v10;
            *(float_u *)(v4 - 48) = v11;
            if (v5) {
                v12 = 1.0f;
            } else {
                v12 = 0.0f;
            }
            if (v7) {
                v13 = 1.0f;
            } else {
                v13 = -1.0f;
            }
            v14 = v3 + 1;
            v15 = 1.0f / (v13 * a2->f0x1c_f32 - a2->f0xc_f32 * 1.0f + v12 * a2->f0x2c_f32 + a2->f0x3c_f32);
            v16 = (v13 * a2->f0x14_f32 - a2->f0x4_f32 * 1.0f + v12 * a2->f0x24_f32 + a2->f0x34_f32) * v15;
            v17 = (v13 * a2->f0x18_f32 - a2->f0x8_f32 * 1.0f + v12 * a2->f0x28_f32 + a2->f0x38_f32) * v15;
            *(float_u *)(v4 - 8) = (v13 * a2->f0x10_f32 - a2->f0x0_f32 * 1.0f + v12 * a2->f0x20_f32 + a2->f0x30_f32) * v15;
            *(float_u *)(v4 - 4) = v16;
            *(float_u *)v4 = v17;
            v3 = v14;
            v4 = v4 + 24;
        } while (v3 < 2);
        v18 = v2 + 1;
        v1 = v1 + 12;
        v2 = v18;
    } while (v2 < 2);
    v19 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v19)(a1, local_c8, local_bc, local_d8, a4, 0) /* likely */;
    v20 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v20)(a1, local_98, local_8c, local_d8, a4, 0) /* likely */;
    v21 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v21)(a1, local_b0, local_a4, local_d8, a4, 0) /* likely */;
    v22 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v22)(a1, local_80, local_74, local_d8, a4, 0) /* likely */;
    v23 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v23)(a1, local_c8, local_b0, local_d8, a4, 0) /* likely */;
    v24 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v24)(a1, local_98, local_80, local_d8, a4, 0) /* likely */;
    v25 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v25)(a1, local_bc, local_a4, local_d8, a4, 0) /* likely */;
    v26 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v26)(a1, local_8c, local_74, local_d8, a4, 0) /* likely */;
    v27 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v27)(a1, local_c8, local_98, local_d8, a4, 0) /* likely */;
    v28 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v28)(a1, local_b0, local_80, local_d8, a4, 0) /* likely */;
    v29 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v29)(a1, local_bc, local_8c, local_d8, a4, 0) /* likely */;
    v30 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_d8, &shadow_2);
    ((fn_t)v30)(a1, local_a4, local_74, local_d8, a4, 0) /* likely */;
    return;
}
