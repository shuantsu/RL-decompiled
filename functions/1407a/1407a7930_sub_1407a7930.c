/* sub_1407a7930 @ 0x1407a7930
 * 1311 bytes, 35 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a796c sub_14042f1b0
 *   0x1407a7974 sub_1407d48c0
 *   0x1407a798d (indirect)
 *   0x1407a79fb sub_1402d7bd0
 *   0x1407a7a1f sub_140324c10
 *   0x1407a7c57 sub_1407b4210
 *   0x1407a7d05 sub_1407eac80
 *   0x1407a7d23 sub_1407a6800
 *   0x1407a7d2b sub_1407d78a0
 *   0x1407a7d4b sub_1407cd100
 *   0x1407a7d73 sub_14038f5c0
 *   0x1407a7dd2 (indirect)
 *   0x1407a7df5 sub_1407d78a0
 *   0x1407a7e02 sub_1407ee770
 *   0x1407a7e19 sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbfc0 g_1422dbfc0 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_1407a7930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r9, r12, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a7930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7930_1) == 12, "");

struct s_1407a7930_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407a7930_32 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_1407a7930_33 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[24];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[12];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t f0x70_8;
            uint8_t _pad_0x71[7];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[16];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
            uint8_t _pad1_0x3c[16];
            uint64_t f0x4c_64;
            uint8_t _pad1_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[4];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7930_0) == 164, "");

struct s_1407a7930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[152];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* struct s_1407a7930_34 * */
    uint64_t f0x110_64; /* struct s_1407a7930_34 * */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[452];
    uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7930_32) == 744, "");

struct s_1407a7930_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7930_33) == 6, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a7930_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a7930_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407a7930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7930_34) == 24, "");

struct s_1407d78a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a7930 sub_1407a7930 (1311 bytes)
// likely: that there is no result (heuristic)
void sub_1407a7930(struct s_1407a7930_0 *a1, struct s_1407a7930_1 *a2)
{
    void *v1, *v5, *v7, *v11, *v14, *v17, *v19, *v30, *v38, *v43;
    uint64_t v2, v4, v13, v15, v31, v32, v33, v34, v35, v36, v41, v44, v45;
    int32_t v3, v6, v8, v9, v10, v12, v26, v42;
    float v16, v18, v20, v21, v22, v23, v24, v25, v27;
    struct s_1407a7930_32 *v28, *v39;
    struct s_1407a7930_33 *v29;
    struct s_1407eac80_0 *v37;
    struct s_1407a7930_34 *v40;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14042f1b0((void *)a1 + 16, a2);
    v1 = (void *)sub_1407d48c0(a1->f0x0_64);
    VCALL(v1, 232)(v1, &local_88, a1) /* likely */;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    if ((int32_t)a2->f0x8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint64_t)*(uint16_u *)(a2->f0x0_64 + v2) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
            v5 = (void *)(v4 + 24);
            v6 = *(uint32_u *)v5;
            if (v6 >= 1) {
                v7 = *(ptr_u *)(v4 + 16);
                v8 = 0;
                do {
                    if (*(uint64_u *)v7 == (uint64_t)a1) goto L_1407a7a32;
                    v9 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v9;
                } while (v8 < v6);
            }
            v10 = v6 + 1;
            *(uint32_u *)v5 = v10;
            v11 = (void *)(v4 + 28);
            v12 = *(uint32_u *)v11;
            if (v10 > v12) {
                v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v12, 8);
                *(uint32_u *)v11 = v13;
                v14 = (void *)(v4 + 16);
                v15 = *(uint64_u *)v14;
                if (v15 != 0 || (int32_t)v13 >= 1) {
                    *(uint64_u *)v14 = sub_140324c10(v15, (uint32_t)(v13 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)(v4 + 16) + ((int64_t)v6 << 3)) = a1;
        L_1407a7a32:
            v16 = a1->f0xa0_f32;
            v17 = (void *)(v4 + 8);
            v18 = as_f32(local_80) * v16 + *(float_u *)v17;
            v19 = (void *)(v4 + 4);
            v20 = as_f32(local_84) * v16 + *(float_u *)v19;
            v21 = as_f32(local_88) * v16 + *(float_u *)v4;
            if (a1->f0x70_8 == 0) {
                a1->f0x64_f32 = v21;
                a1->f0x68_f32 = v20;
                a1->f0x6c_f32 = v18;
                a1->f0x58_64 = a1->f0x64_64;
                a1->f0x60_32 = a1->f0x6c_32;
                a1->f0x70_8 = 1;
            } else {
                a1->f0x58_f32 = f32_min_x86(a1->f0x58_f32, v21);
                a1->f0x5c_f32 = f32_min_x86(a1->f0x5c_f32, v20);
                a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, v18);
                a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, v21);
                a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, v20);
                a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, v18);
            }
            v22 = *(float_u *)&g_1422dbfc0;
            v23 = *(float_u *)v17 - as_f32(local_80) * v22;
            v24 = *(float_u *)v19 - as_f32(local_84) * v22;
            v25 = *(float_u *)v4 - as_f32(local_88) * v22;
            a1->f0x58_f32 = f32_min_x86(a1->f0x58_f32, v25);
            a1->f0x5c_f32 = f32_min_x86(a1->f0x5c_f32, v24);
            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, v23);
            a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, v25);
            a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, v24);
            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, v23);
            a1->f0x34_f32 = *(float_u *)v4 + a1->f0x34_f32;
            a1->f0x38_f32 = *(float_u *)v19 + a1->f0x38_f32;
            a1->f0x3c_f32 = *(float_u *)v17 + a1->f0x3c_f32;
            v26 = v3 + 1;
            v2 = v2 + 2;
            v3 = v26;
        } while (v3 < (int32_t)a2->f0x8_32);
    }
    v27 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x18_32));
    a1->f0x34_f32 = v27 * a1->f0x34_f32;
    a1->f0x38_f32 = v27 * a1->f0x38_f32;
    a1->f0x3c_f32 = v27 * a1->f0x3c_f32;
    v28 = (struct s_1407a7930_32 *)a1->f0x0_64;
    v29 = (struct s_1407a7930_33 *)a1->f0x10_64;
    v30 = (void *)v28->f0x60_64;
    v31 = (uint64_t)v29->f0x0_16 * 56 + (uint64_t)v30;
    v32 = *(uint64_u *)v31;
    *(uint32_u *)&local_68[8] = *(uint32_u *)(v31 + 8);
    v33 = (uint64_t)v29->f0x2_16 * 56 + (uint64_t)v30;
    v34 = *(uint64_u *)v33;
    local_70 = *(uint32_u *)(v33 + 8);
    v35 = (uint64_t)v29->f0x4_16 * 56 + (uint64_t)v30;
    v36 = *(uint64_u *)v35;
    local_70 = *(uint32_u *)(v35 + 8);
    sub_1407b4210(&local_78, (void *)a1 + 16, v28, 1);
    a1->f0x4c_64 = local_78;
    a1->f0x54_32 = local_70;
    *(uint64_u *)local_68 = v32;
    if (0.0f > (as_f32((uint32_t)(v36 >> 32)) - as_f32((uint32_t)(v32 >> 32))) * (as_f32((uint32_t)v34) - *(float_u *)local_68) - (as_f32((uint32_t)v36) - *(float_u *)local_68) * (as_f32((uint32_t)(v34 >> 32)) - as_f32((uint32_t)(v32 >> 32)))) {
        a1->f0x4c_f32 = a1->f0x4c_f32 * -1.0f;
        a1->f0x50_f32 = a1->f0x50_f32 * -1.0f;
        a1->f0x54_f32 = a1->f0x54_f32 * -1.0f;
        v28 = (struct s_1407a7930_32 *)a1->f0x0_64;
    }
    if (a1->f0x78_64 != 0) {
        v37 = (struct s_1407eac80_0 *)v28->f0x2e0_64;
        if (v37 != NULL) {
            *(uint128_u *)local_68 = *(uint128_u *)&a1->f0x78_64;
            sub_1407eac80(v37, local_68);
            *(uint64_u *)local_68 = 0;
            *(uint32_u *)&local_68[8] = 0xffffffff;
            *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)local_68;
        }
    }
    sub_1407a6800(a1->f0x0_64, a1);
    if ((uint32_t)sub_1407d78a0(a1) == 0) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    sub_1407cd100(a1, local_68);
    v38 = *(ptr_u *)local_68;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        if (a1->f0x88_64 == 0) {
            v39 = (struct s_1407a7930_32 *)a1->f0x0_64;
            v40 = (struct s_1407a7930_34 *)sub_14038f5c0(24) /* likely */;
            shadow_0 = (uint64_t)v40;
            if (v40 != NULL) {
                v40->f0x0_64 = (uint64_t)a1;
                v40->f0x8_64 = 0;
                v40->f0x10_64 = 0;
                v41 = v39->f0x108_64;
                if (v41 == 0) {
                    v39->f0x110_64 = (uint64_t)v40;
                } else {
                    v40->f0x8_64 = v41;
                    *(ptr_u *)(v39->f0x108_64 + 16) = v40;
                }
                v39->f0x108_64 = (uint64_t)v40;
                VCALL(&v39->f0x100_64, 1)((void *)v39 + 256, v39->f0x118_32 + 1) /* likely */;
            }
            a1->f0x88_64 = *(uint64_u *)(a1->f0x0_64 + 264);
        }
        v42 = *(uint32_u *)&local_68[8];
        if (v42 >= 1) {
            v43 = v38;
            v44 = (uint32_t)v42;
            do {
                v45 = sub_1407d78a0(*(uint64_u *)v43);
                sub_1407ee770(*(uint64_u *)v43, (uint32_t)v45, 0);
                v43 = v43 + 8;
                v44 = v44 - 1;
            } while (v44 != 0);
        }
    }
    if (v38 != NULL) {
        sub_140324820(v38) /* likely */;
    }
    return;
}
