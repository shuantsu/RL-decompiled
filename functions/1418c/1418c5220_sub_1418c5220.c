/* sub_1418c5220 @ 0x1418c5220
 * 902 bytes, 20 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c528f (indirect)
 *   0x1418c52be __chkstk
 *   0x1418c52d0 memset (import)
 *   0x1418c52db (indirect)
 *   0x1418c531d (indirect)
 *   0x1418c543a sub_1418c55b0
 *   0x1418c544e sub_141771df0
 *   0x1418c5536 sub_1417a1870
 *   0x1418c556b __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418c5220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c5220_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5220_32) == 16, "");

struct s_1418c5220_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5220_33) == 44, "");

struct s_1418c5220_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64; /* pointer */
    uint64_t f0xc_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5220_34) == 20, "");

struct s_1418c55b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418c55b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418c5220_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5220_35) == 12, "");

struct s_1417a1870_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c5220 sub_1418c5220 (902 bytes)
// likely: that there is no result (heuristic)
void sub_1418c5220(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    uint64_t v1, v3, v4, v5, v6, v7, v12, v17, v20, v26, v39;
    void *v2, *v11, *v15, *v16, *v18, *v31, *v32, *v35;
    struct s_1418c5220_32 *v8;
    struct s_1418c5220_33 *v9;
    uint32_t v10, v19, v23, v27, v52, v53;
    struct s_1418c5220_34 *v13;
    uint16_t v14;
    uint8_t v21, v22, v24, v25, v28, v29;
    float v30, v33, v34, v36, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_1418c55b0_3 *v37;
    struct s_1418c55b0_2 *v38;
    struct s_1418c5220_35 *v40;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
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
    v1 = a6 + 12;
    local_88 = (uint64_t)a1;
    local_90 = v1;
    v2 = *(ptr_u *)a4;
    local_78 = (uint64_t)a4;
    v3 = VTCALL(v2, 6)(a4) /* likely */;
    v4 = (((uint8_t)v3 & 7) != 0) + ((uint32_t)v3 >> 3);
    v5 = v4 + 15;
    if (v5 <= v4) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_e8 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 48;
    memset(v7, 0, v4) /* likely */;
    local_98 = VCALL(a4, 2)(a4) /* likely */;
    if (a3 == 0) {
        return;
    }
    v8 = (struct s_1418c5220_32 *)a7;
    v9 = (struct s_1418c5220_33 *)a5;
    v10 = a3;
    do {
        v11 = *(ptr_u *)a4;
        v12 = *(uint32_u *)a2;
        local_a8 = v10 - 1;
        v13 = (struct s_1418c5220_34 *)VTCALL(v11, 4)(a4, v12) /* likely */;
        a2 = a2 + 4;
        local_80 = (uint64_t)a2;
        v14 = v13->f0x0_16;
        v15 = (void *)v13->f0x4_64;
        v16 = (void *)v13->f0xc_64;
        local_a0 = (uint64_t)v15;
        if (v14 == 0) goto continue_b18;
        v17 = 0;
        v18 = v15;
        do {
            v19 = *(uint16_u *)v16;
            v20 = (v19 >> 3) + v7;
            v21 = *(uint8_t *)v20;
            v22 = shl32(1, (uint8_t)(v19 & 7));
            if ((v22 & v21) != 0) goto continue_b16;
            v23 = v17 + 1;
            *(uint8_t *)v20 = v21 | v22;
            v24 = *(uint8_t *)v15;
            v25 = *(uint8_t *)(v18 + (v23 < v14 ? v23 : 0));
            if (v24 <= v25) {
                v26 = v24;
                v27 = v25;
            } else {
                v28 = v25 ^ v24;
                v29 = v28 ^ v25;
                v26 = v29 ^ (uint32_t)v28;
                v27 = v29;
            }
            v30 = v8->f0x4_f32;
            v31 = (void *)local_98;
            v32 = v31 + v26 * 12;
            v33 = v8->f0x0_f32;
            v34 = v8->f0x8_f32;
            v35 = v31 + (uint64_t)v27 * 12;
            v36 = v8->f0xc_f32;
            if (v30 * *(float_u *)(v32 + 4) + v33 * *(float_u *)v32 + v34 * *(float_u *)(v32 + 8) + v36 > 0.0f) {
                if (v30 * *(float_u *)(v35 + 4) + v33 * *(float_u *)v35 + v34 * *(float_u *)(v35 + 8) + v36 > 0.0f) goto continue_b16;
            }
            v37 = (struct s_1418c55b0_3 *)local_90;
            v38 = (struct s_1418c55b0_2 *)a6;
            *(ptr_u *)(v6 + 32) = v9;
            sub_1418c55b0(v32, v35, v38, v37, v9, /*out rax*/ &v39);
            if ((uint8_t)v39 != 0) {
                v40 = (struct s_1418c5220_35 *)sub_141771df0(v32, local_70, v35);
                v41 = v9->f0x14_f32;
                v42 = v9->f0x18_f32;
                v43 = v9->f0x4_f32;
                v44 = v9->f0x10_f32 * v40->f0x4_f32 + v40->f0x0_f32 * v9->f0x0_f32 + v9->f0x20_f32 * v40->f0x8_f32;
                v45 = v9->f0x24_f32;
                local_b8 = as_u32(v44);
                v46 = v9->f0x8_f32;
                v47 = v41 * v40->f0x4_f32 + v43 * v40->f0x0_f32 + v45 * v40->f0x8_f32;
                v48 = v9->f0x28_f32;
                local_b4 = as_u32(v47);
                v49 = v42 * v40->f0x4_f32 + v46 * v40->f0x0_f32 + v48 * v40->f0x8_f32;
                local_b0 = as_u32(v49);
                v50 = v47 * v47 + v44 * v44 + v49 * v49;
                if (f32_lessgreater(v50, 0.0f)) {
                    v51 = 1.0f / f32_sqrt(v50);
                    local_b8 = as_u32(v44 * v51);
                    local_b4 = as_u32(v47 * v51);
                    local_b0 = as_u32(v49 * v51);
                }
                sub_1417a1870(local_88, &local_b8);
            }
            v18 = (void *)local_a0;
        continue_b16:
            v52 = (uint32_t)v17 + 1;
            v16 = v16 + 2;
            v17 = v52;
            v15 = v15 + 1;
        } while (v52 < v14);
        a2 = (void *)local_80;
    continue_b18:
        v53 = local_a8;
        a4 = (void *)local_78;
        v10 = v53;
    } while (v10 != 0);
    return;
}
