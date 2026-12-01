/* sub_1419a2c00 @ 0x1419a2c00
 * 894 bytes, 20 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a2c6e (indirect)
 *   0x1419a2c9d __chkstk
 *   0x1419a2caf memset (import)
 *   0x1419a2cba (indirect)
 *   0x1419a2cc7 (indirect)
 *   0x1419a2e18 sub_1419a2f80
 *   0x1419a2f00 sub_1419b5ae0
 *   0x1419a2f31 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a2c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a2c00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a2c00_32) == 16, "");

struct s_1419a2f80_3; /* likely: accessed elsewhere (types.h) */

struct s_1419a2f80_2; /* likely: accessed elsewhere (types.h) */

struct s_1419a2c00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a2c00_33) == 36, "");

struct s_1419b5ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419a2c00 sub_1419a2c00 (894 bytes)
// likely: that there is no result (heuristic)
void sub_1419a2c00(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    void *v1, *v8, *v16, *v17, *v19, *v33, *v34, *v38;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v13, v14, v18, v21, v39, v42;
    struct s_1419a2c00_32 *v10;
    uint32_t v11, v12, v20, v24, v27, v28, v52;
    uint16_t v15;
    uint8_t v22, v23, v25, v26;
    float v29, v30, v31, v32, v35, v36, v37, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_1419a2f80_3 *v40;
    struct s_1419a2f80_2 *v41;
    struct s_1419a2c00_33 *v43;
    uint8_t local_f8[48];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    v1 = *(ptr_u *)a4;
    local_a8 = a1;
    v2 = VTCALL(v1, 8)(a4) /* likely */;
    v3 = (((uint8_t)v2 & 7) != 0) + ((uint32_t)v2 >> 3);
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_f8 - (v4 & 0xfffffffffffffff0);
    v6 = v5 + 48;
    memset(v6, 0, v3) /* likely */;
    v7 = VCALL(a4, 10)(a4) /* likely */;
    v8 = *(ptr_u *)a4;
    local_b0 = v7;
    v9 = VTCALL(v8, 7)(a4) /* likely */;
    local_a0 = v9;
    if (a3 == 0) {
        return;
    }
    v10 = (struct s_1419a2c00_32 *)a6;
    v11 = a3;
    do {
        v12 = v11 - 1;
        v13 = (uint64_t)*(uint32_u *)a2 * 44;
        local_b8 = v12;
        local_98 = (uint64_t)a2 + 4;
        v14 = v13 + v9;
        v15 = *(uint16_u *)v14;
        v16 = *(ptr_u *)(v14 + 4);
        v17 = *(ptr_u *)(v14 + 12);
        if (v15 == 0) {
            v11 = v12;
            goto continue_b18;
        }
        v18 = 0;
        v19 = v16;
        do {
            v20 = *(uint16_u *)v17;
            v21 = (v20 >> 3) + v6;
            v22 = *(uint8_t *)v21;
            v23 = shl32(1, (uint8_t)(v20 & 7));
            if ((v23 & v22) != 0) goto continue_b16;
            v24 = v18 + 1;
            *(uint8_t *)v21 = v22 | v23;
            v25 = *(uint8_t *)v19;
            v26 = *(uint8_t *)(v16 + (v24 < v15 ? v24 : 0));
            if (v26 >= v25) {
                v27 = v25;
                v28 = v26;
            } else {
                v27 = v26;
                v28 = v25;
            }
            v29 = v10->f0x4_f32;
            v30 = v10->f0x0_f32;
            v31 = v10->f0x8_f32;
            v32 = v10->f0xc_f32;
            v33 = (void *)local_b0;
            v34 = v33 + (uint64_t)v27 * 12;
            v35 = *(float_u *)(v34 + 4);
            v36 = *(float_u *)v34;
            v37 = *(float_u *)(v34 + 8);
            v38 = v33 + (uint64_t)v28 * 12;
            if (v30 * v36 + v29 * v35 + v31 * v37 + v32 > 0.0f && v29 * *(float_u *)(v38 + 4) + v30 * *(float_u *)v38 + v31 * *(float_u *)(v38 + 8) + v32 > 0.0f) goto continue_b16;
            v39 = a7;
            v40 = (struct s_1419a2f80_3 *)a9;
            v41 = (struct s_1419a2f80_2 *)a8;
            *(uint64_u *)(v5 + 32) = v39;
            sub_1419a2f80(v34, v38, v41, v40, v39, /*out rax*/ &v42);
            if ((uint8_t)v42 == 0) goto continue_b16;
            v43 = (struct s_1419a2c00_33 *)a5;
            v44 = v36 - *(float_u *)v38;
            v45 = v35 - *(float_u *)(v38 + 4);
            v46 = v37 - *(float_u *)(v38 + 8);
            v47 = v44 * v43->f0x0_f32 + v45 * v43->f0xc_f32 + v46 * v43->f0x18_f32;
            v48 = v44 * v43->f0x4_f32 + v45 * v43->f0x10_f32 + v46 * v43->f0x1c_f32;
            v49 = v44 * v43->f0x8_f32 + v45 * v43->f0x14_f32 + v46 * v43->f0x20_f32;
            v50 = v48 * v48 + v47 * v47 + v49 * v49;
            if (!(v50 > 0.0f)) {
                *(uint64_u *)local_c8 = 0;
                local_c0 = 0;
            } else {
                v51 = 1.0f / f32_sqrt(v50);
                *(float_u *)local_c8 = v47 * v51;
                *(float_u *)&local_c8[4] = v48 * v51;
                local_c0 = as_u32(v49 * v51);
            }
            sub_1419b5ae0(local_a8, local_c8);
        continue_b16:
            v52 = (uint32_t)v18 + 1;
            v17 = v17 + 2;
            v18 = v52;
            v19 = v19 + 1;
        } while (v52 < v15);
        v11 = local_b8;
        v9 = local_a0;
    continue_b18:
        a2 = (void *)local_98;
    } while (v11 != 0);
    return;
}
