/* sub_1410452a0 @ 0x1410452a0
 * 1130 bytes, 36 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141045316 __chkstk
 *   0x141045346 __chkstk
 *   0x141045367 __chkstk
 *   0x141045388 __chkstk
 *   0x1410453b8 __chkstk
 *   0x1410453d9 __chkstk
 *   0x141045405 __chkstk
 *   0x141045426 __chkstk
 *   0x141045447 __chkstk
 *   0x1410454d5 sub_141047150
 *   0x1410456ea void AkMixer::ProcessPairedInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 * interface:
 *   signature: void sub_1410452a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410452a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_0) == 16, "");

struct s_1410452a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410452a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_32) == 40, "");

struct s_1410452a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_33) == 56, "");

struct s_1410452a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_34) == 12, "");

struct s_1410452a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_35) == 18, "");

struct s_1410452a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410452a0_36) == 18, "");

struct s_14106bc70_3; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_2; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_1; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_0; /* likely: accessed elsewhere (types.h) */

// 0x1410452a0 sub_1410452a0 (1130 bytes)
// likely: that there is no result (heuristic)
void sub_1410452a0(struct s_1410452a0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v32, v33, v34, v37, v38, v39, v42, v50, v56, v65, v66, v67, v76;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29, v30, v40, v41, v44, v46, v47, v48, v51, v53, v58, v59, v61, v62, v68,
        v69, v72, v73, v75, v77, v82, v83;
    bool v9, v18, v26, v31;
    void *v35, *v43, *v45, *v49, *v52, *v57, *v63, *v64, *v70, *v74;
    int64_t v36;
    struct s_1410452a0_33 *v54;
    struct s_1410452a0_34 *v55;
    struct s_1410452a0_35 *v60;
    struct s_1410452a0_36 *v71;
    struct s_14106bc70_3 *v78;
    struct s_14106bc70_2 *v79;
    struct s_14106bc70_1 *v80;
    struct s_14106bc70_0 *v81;
    uint8_t local_128[80];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x8_32;
    local_58 = xmm6;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_14238fe80;
    *(uint32_u *)shadow_0 = 0;
    v3 = (uint64_t)v2 << 2;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = a1->f0xc_32;
    v6 = (uint64_t)local_128 - (v4 & 0xfffffffffffffff0);
    local_80 = v5;
    v7 = v5 << 3;
    local_b8 = v6 + 80;
    v8 = v7 + 15;
    v9 = v8 > v7;
    if (v9) {
        v10 = v8;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v6 - (v10 & 0xfffffffffffffff0);
    local_88 = v11 + 80;
    if (v9) {
        v12 = v8;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v11 - (v12 & 0xfffffffffffffff0);
    local_a0 = v13 + 80;
    if (v9) {
        v14 = v8;
    } else {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v13 - (v14 & 0xfffffffffffffff0);
    local_b0 = v15 + 80;
    v16 = v1 * (uint64_t)v2 * 20;
    v17 = v16 + 15;
    v18 = v17 > v16;
    if (v18) {
        v19 = v17;
    } else {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v15 - (v19 & 0xfffffffffffffff0);
    v21 = v20 + 80;
    local_d8 = v21;
    if (!v18) {
        v17 = 0xffffffffffffff0;
    }
    __chkstk();
    v22 = v20 - (v17 & 0xfffffffffffffff0);
    v23 = v22 + 80;
    v24 = (v5 * v2) << 3;
    local_d0 = v23;
    v25 = v24 + 15;
    v26 = v25 > v24;
    if (v26) {
        v27 = v25;
    } else {
        v27 = 0xffffffffffffff0;
    }
    __chkstk();
    v28 = v22 - (v27 & 0xfffffffffffffff0);
    local_98 = v28 + 80;
    if (!v26) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v29 = v28 - (v25 & 0xfffffffffffffff0);
    local_a8 = v29 + 80;
    if (!v9) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v30 = v29 - (v8 & 0xfffffffffffffff0);
    local_90 = v30 + 80;
    v31 = v2 == 0;
    if (v31) {
        v32 = v1;
        v33 = 0;
    } else {
        v34 = shadow_2;
        v35 = (void *)local_b8;
        *(uint128_u *)local_68 = *(uint128_u *)a1;
        v36 = 0;
        v37 = 0;
        do {
            v38 = v34 - (uint32_t)v36;
            v39 = *(uint32_u *)&g_14238fe84 < v38 ? *(uint32_u *)&g_14238fe84 : v38;
            v36 = (uint32_t)v36 + v39;
            v40 = (uint64_t)(a1->f0x8_32 * v37) * 20;
            v41 = v23 + v40;
            *(uint64_u *)(v30 + 32) = v41;
            sub_141047150(local_68, shadow_1, (float)v36 * (1.0f / (float)(int64_t)(uint64_t)v34), v21 + v40, v41);
            v23 = local_d0;
            v42 = v37 + 1;
            v21 = local_d8;
            *(uint32_u *)v35 = v39;
            v37 = v42;
            v35 = v35 + 4;
        } while (v37 < v2);
        v32 = a1->f0x8_32;
        v33 = *(uint32_u *)shadow_0;
    }
    v43 = (void *)local_d0;
    v44 = (uint64_t)((uint32_t)((uint64_t)v2 - 1) * v32) * 20;
    v45 = v43 + v44;
    local_c0 = (uint64_t)v45;
    if (v32 != 0) {
        v46 = a1->f0x0_64;
        v47 = v21 + v44 - (uint64_t)v45;
        v48 = local_d8;
        v49 = (void *)shadow_3;
        local_c8 = v46;
        *(uint64_u *)local_68 = v47;
        v50 = 0;
        do {
            v51 = *(uint16_u *)v46;
            v52 = (void *)shadow_1;
            local_78 = v51;
            v53 = v51 << 3;
            v54 = *(ptr_u *)(*(uint64_u *)(v52 + v53) + 32);
            v55 = *(ptr_u *)(v49 + v53);
            local_70 = (uint64_t)v54;
            v56 = v55->f0x8_32 & 0xff;
            if (v56 == 0) {
                v57 = v45;
                goto continue_b33;
            }
            local_d0 = 0;
            *(uint64_u *)shadow_0 = 0;
            local_d8 = v56;
            v58 = 0;
            v59 = 0;
            do {
                v60 = *(ptr_u *)(v49 + (v51 << 3));
                v61 = (uint64_t)v33 << 3;
                *(uint64_u *)(local_88 + v61) = v60->f0x10_16 * v58 + v60->f0x0_64;
                *(uint64_u *)(local_a0 + v61) = v54->f0x28_64 + v59;
                *(uint64_u *)(local_b0 + v61) = v54->f0x30_64 + v59;
                if (v31) {
                    v62 = v58;
                    goto continue_b31;
                }
                v63 = (void *)local_a8;
                v64 = (void *)local_98;
                v65 = local_80;
                v66 = 0;
                do {
                    v67 = v66 + 1;
                    v68 = (uint64_t)(v32 * v66 + v50) * 20;
                    v69 = (uint64_t)(v65 * v66 + v33) << 3;
                    *(uint64_u *)(v64 + v69) = v68 + v48;
                    *(ptr_u *)(v63 + v69) = v43 + v68;
                    v66 = v67;
                } while (v66 < v2);
                v59 = local_d0;
                v51 = local_78;
                v62 = *(uint64_u *)shadow_0;
                v54 = (struct s_1410452a0_33 *)local_70;
            continue_b31:
                v70 = (void *)a5;
                v59 = v59 + 16;
                v33 = v33 + 1;
                local_d0 = v59;
                v71 = *(ptr_u *)(v70 + (v51 << 3));
                v58 = v62 + 4;
                v72 = v71->f0x10_16 * v62 + v71->f0x0_64;
                v73 = local_d8;
                local_d8 = v73 - 1;
                v74 = (void *)local_90;
                *(uint64_u *)shadow_0 = v58;
                *(uint64_u *)(v74 + v61) = v72;
                v49 = (void *)shadow_3;
            } while (v73 != 1);
            v47 = *(uint64_u *)local_68;
            v57 = (void *)local_c0;
        continue_b33:
            v75 = v47 + (uint64_t)v57;
            v76 = v50 + 1;
            *(uint128_u *)v54 = *(uint128_u *)v75;
            v54->f0x10_32 = *(uint32_u *)(v75 + 16);
            *(uint128_u *)((void *)v54 + 20) = *(uint128_u *)v57;
            v45 = v57 + 20;
            v54->f0x24_32 = *(uint32_u *)(v57 + 16);
            v46 = local_c8 + 2;
            local_c0 = (uint64_t)v45;
            local_c8 = v46;
            v50 = v76;
        } while (v50 < v32);
    }
    v77 = local_b8;
    v78 = (struct s_14106bc70_3 *)local_a0;
    v79 = (struct s_14106bc70_2 *)local_98;
    v80 = (struct s_14106bc70_1 *)local_90;
    v81 = (struct s_14106bc70_0 *)local_88;
    *(uint32_u *)(v30 + 64) = v33;
    *(uint32_u *)(v30 + 56) = v2;
    *(uint64_u *)(v30 + 48) = v77;
    v82 = local_b0;
    *(uint64_u *)(v30 + 40) = v82;
    v83 = local_a8;
    *(uint64_u *)(v30 + 32) = v83;
    AkMixer__ProcessPairedInterpBiquadFilter(v81, v80, v79, v78, v83, v82, v77, v2, v33);
    return;
}
