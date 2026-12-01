/* sub_141042670 @ 0x141042670
 * 1018 bytes, 29 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410426f6 __chkstk
 *   0x141042717 __chkstk
 *   0x141042734 __chkstk
 *   0x141042755 __chkstk
 *   0x1410428d2 __chkstk
 *   0x141042a4a void AkMixer::ProcessMix(float**, float**, struct AkRamp*, float const**, float const**, unsigned int, unsigned int, unsigned int)
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141042670(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141042670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042670_0) == 16, "");

struct s_141042670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042670_32) == 12, "");

struct s_141042670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141042670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042670_33) == 40, "");

struct s_141042670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042670_34) == 56, "");

struct s_141042670_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042670_35) == 9, "");

// 0x141042670 sub_141042670 (1018 bytes)
// likely: that there is no result (heuristic)
void sub_141042670(struct s_141042670_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v22, v30, v31, v35, v43, v45, v54, v55, v58, v59, v60, v62, v63;
    bool v2, v8;
    uint64_t v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v25, v29,
        v32, v33, v34, v39, v44, v46, v47, v48, v49, v50, v51, v52, v56, v61;
    void *v4, *v24, *v36, *v37, *v38, *v40, *v42;
    uint8_t v7, v28;
    struct s_141042670_34 *v26;
    struct s_141042670_35 *v27;
    uint128_t v41, v53, v57;
    uint8_t local_d8[64];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0x8_32;
    shadow_2 = rbx;
    local_48 = xmm6;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0xc_32;
    v4 = (void *)a5;
    local_58 = v3;
    v5 = v3 << 3;
    v6 = v5 + 15;
    v7 = *(uint32_u *)(*(uint64_u *)v4 + 8);
    shadow_0 = v7;
    v8 = v6 > v5;
    if (v8) {
        v9 = v6;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = (uint64_t)local_d8 - (v9 & 0xfffffffffffffff0);
    v11 = v10 + 64;
    local_70 = v11;
    if (v8) {
        v12 = v6;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v10 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 64;
    if (v8) {
        v15 = v6;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 64;
    local_78 = v17;
    if (!v8) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v16 - (v6 & 0xfffffffffffffff0);
    v19 = v18 + 64;
    local_80 = v19;
    if (v2) {
        v20 = v7;
    } else {
        v21 = a1->f0x0_64;
        local_90 = v21;
        local_88 = v1;
        v20 = v7;
        v22 = 0;
        v23 = v1;
        do {
            v24 = (void *)a8;
            v25 = (uint64_t)*(uint16_u *)v21 << 3;
            v26 = *(ptr_u *)(*(uint64_u *)(shadow_1 + v25) + 32);
            v27 = *(ptr_u *)(a4 + v25);
            v28 = v27->f0x8_8;
            local_98 = v27->f0x0_64;
            v29 = a6 + v25;
            v30 = *(uint32_u *)v29;
            v31 = *(uint32_u *)(v29 + 4);
            local_68 = *(uint64_u *)(a7 + v25);
            local_60 = *(uint64_u *)(v24 + v25);
            if (v28 == 0) {
                v32 = v23;
                goto continue_b15;
            }
            v33 = local_68;
            v34 = 0;
            v35 = 0;
            v36 = (void *)local_98;
            do {
                v37 = (void *)v26->f0x30_64;
                v34 = v34 + 16;
                v38 = v36 + ((uint64_t)(v35 * a3) << 2);
                v39 = *(uint64_u *)(v38 + ((uint64_t)a3 << 2) - 8);
                v40 = (void *)local_78;
                v41 = ((uint128_t)v39 << 64) | v39;
                *(uint128_u *)(v34 + v26->f0x28_64 - 16) = v41;
                v42 = (void *)local_70;
                *(uint128_u *)(v37 + v34 - 16) = v41;
                v43 = v22 + 1;
                v44 = (uint64_t)v22 << 3;
                *(ptr_u *)(v42 + v44) = v38;
                v45 = v35 + 1;
                v46 = v14 + v44;
                *(uint32_u *)v46 = v30;
                *(uint32_u *)(v46 + 4) = v31;
                v47 = (uint64_t)(((uint32_t)(v20 + 7) & 0xfffffff8) * v35) << 2;
                *(uint64_u *)(v40 + v44) = v33 + v47;
                v36 = (void *)local_98;
                *(uint64_u *)(local_80 + v44) = local_60 + v47;
                v35 = v45;
                v22 = v43;
            } while (v35 < v28);
            v32 = local_88;
            a4 = (void *)shadow_3;
            v20 = shadow_0;
            v22 = v43;
        continue_b15:
            v21 = local_90 + 2;
            v23 = v32 - 1;
            local_90 = v21;
            local_88 = v23;
        } while (v32 != 1);
        v17 = local_78;
        v11 = local_70;
        v19 = local_80;
    }
    v48 = (uint64_t)(uint32_t)v20 << 3;
    v49 = v48 + 15;
    if (v49 <= v48) {
        v49 = 0xffffffffffffff0;
    }
    __chkstk();
    v50 = v18 - (v49 & 0xfffffffffffffff0);
    v51 = v50 + 64;
    v52 = *(uint64_u *)*(uint64_u *)a5;
    v53 = ((uint128_t)v52 << 64) | v52;
    if ((uint32_t)v20 != 0) {
        if ((uint32_t)v20 < 8 || *(int32_u *)&g_1423a8898 < 2) {
            v54 = 0;
        } else {
            v55 = 0;
            v56 = 4;
            do {
                v57 = ((uint64_t)a3 << 32) | a3;
                v58 = v55 + 8;
                *(uint128_u *)(v51 + ((uint64_t)v55 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v55 << 96) | (((uint128_t)v55 << 64) | (((uint64_t)v55 << 32) | v55)), 0x100000000), v57)), 2), v53);
                v59 = v56 - 2;
                *(uint128_u *)(v51 + ((uint64_t)v59 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v59 << 96) | (((uint128_t)v59 << 64) | (((uint64_t)v59 << 32) | v59)), 0x100000000), v57)), 2), v53);
                *(uint128_u *)(v51 + ((uint64_t)(uint32_t)v56 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v56 << 96) | (((uint128_t)(uint32_t)v56 << 64) | (((uint64_t)(uint32_t)v56 << 32) | (uint32_t)v56)), 0x100000000), v57)), 2), v53);
                v60 = v56 + 2;
                *(uint128_u *)(v51 + ((uint64_t)v60 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v60 << 96) | (((uint128_t)v60 << 64) | (((uint64_t)v60 << 32) | v60)), 0x100000000), v57)), 2), v53);
                v55 = v58;
                v56 = (uint32_t)v56 + 8;
            } while (v55 < ((uint32_t)v20 & 0xfffffff8));
            if (v58 >= (uint32_t)v20) goto L_b27;
            v54 = v58;
        }
        v61 = v51 + ((uint64_t)v54 << 3);
        do {
            v62 = v54 + 1;
            *(uint64_u *)v61 = v52 + ((uint64_t)(v54 * a3) << 2);
            v54 = v62;
            v61 = v61 + 8;
        } while (v54 < (uint32_t)v20);
    }
L_b27:
    v63 = local_58;
    *(uint32_u *)(v50 + 56) = v20;
    *(uint32_u *)(v50 + 48) = v63;
    *(uint32_u *)(v50 + 40) = a3;
    *(uint64_u *)(v50 + 32) = v19;
    AkMixer__ProcessMix(v11, v51, v14, v17, v19, a3, v63, (uint32_t)v20);
    return;
}
