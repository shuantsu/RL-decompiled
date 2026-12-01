/* sub_141045ec0 @ 0x141045ec0
 * 1292 bytes, 50 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141045f25 __chkstk
 *   0x141045f46 __chkstk
 *   0x141045f67 __chkstk
 *   0x141045f88 __chkstk
 *   0x14104617e void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 27 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141045ec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141045ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_0) == 20, "");

struct s_141045ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141045ec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_32) == 40, "");

struct s_141045ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_33) == 48, "");

struct s_141045ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_34) == 12, "");

struct s_141045ec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_35) == 18, "");

struct s_141045ec0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_36) == 18, "");

struct s_141045ec0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141045ec0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_37) == 40, "");

struct s_141045ec0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_38) == 56, "");

struct s_141045ec0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_39) == 12, "");

struct s_141045ec0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_40) == 18, "");

struct s_141045ec0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_41) == 18, "");

struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

struct s_141045ec0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_42) == 16, "");

struct s_141045ec0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141045ec0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_43) == 40, "");

struct s_141045ec0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_44) == 56, "");

struct s_141045ec0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141045ec0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_45) == 40, "");

struct s_141045ec0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ec0_46) == 56, "");

// 0x141045ec0 sub_141045ec0 (1292 bytes)
// likely: that there is no result (heuristic)
void sub_141045ec0(struct s_141045ec0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v12, v15, v22, v39, v60, v61, v62, v73, v80, v81, v82;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v18, v19, v23, v26, v27, v28, v31, v34,
        v36, v40, v43, v44, v45, v47, v55, v59, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75,
        v79, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    bool v4;
    void *v17, *v21, *v24, *v25, *v30, *v33, *v35, *v38, *v41, *v42, *v48, *v53, *v54, *v74;
    struct s_141045ec0_33 *v20;
    struct s_141045ec0_35 *v29;
    struct s_141045ec0_36 *v32;
    struct s_141045ec0_38 *v37;
    struct s_141045ec0_40 *v46;
    struct s_141045ec0_41 *v49;
    struct s_14106b520_2 *v50;
    struct s_14106b520_0 *v51;
    struct s_141045ec0_42 *v52;
    struct s_141045ec0_43 *v56;
    struct s_141045ec0_44 *v57;
    uint8_t v58, v78;
    struct s_141045ec0_45 *v76;
    struct s_141045ec0_46 *v77;
    uint8_t local_b8[64];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_3 = rbx;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1->f0x10_32 << 3;
    v3 = v2 + 15;
    v4 = v3 > v2;
    if (v4) {
        v5 = v3;
    } else {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_b8 - (v5 & 0xfffffffffffffff0);
    local_68 = v6 + 64;
    if (v4) {
        v7 = v3;
    } else {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v6 - (v7 & 0xfffffffffffffff0);
    local_70 = v8 + 64;
    if (v4) {
        v9 = v3;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = v8 - (v9 & 0xfffffffffffffff0);
    v11 = v10 + 64;
    local_48 = v11;
    if (!v4) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = a1->f0x8_32;
    v13 = v10 - (v3 & 0xfffffffffffffff0);
    local_78 = v12;
    v14 = v13 + 64;
    if (v12 == 0) {
        v15 = v12;
        v16 = 0;
    } else {
        v17 = (void *)a1->f0x0_64;
        local_60 = (uint64_t)v17;
        local_58 = v12;
        v16 = 0;
        v18 = v12;
        do {
            v19 = (uint64_t)*(uint16_u *)v17 << 3;
            v20 = *(ptr_u *)(*(uint64_u *)(a2 + v19) + 32);
            v21 = a4 + v19;
            v22 = *(uint32_u *)(*(uint64_u *)v21 + 8) & 0xff;
            if (v22 == 0) {
                v23 = v18;
                goto continue_b15;
            }
            v24 = (void *)local_70;
            v25 = (void *)local_68;
            v26 = 0;
            v27 = 0;
            v28 = v22;
            do {
                v29 = *(ptr_u *)v21;
                v30 = (void *)a5;
                v31 = v16 << 3;
                *(uint64_u *)(v25 + v31) = v29->f0x0_64 + ((v29->f0x10_16 * v26) << 2);
                *(ptr_u *)(v24 + v31) = v20;
                *(uint64_u *)(v11 + v31) = v20->f0x28_64 + v27;
                v32 = *(ptr_u *)(v30 + v19);
                *(uint64_u *)(v14 + v31) = v32->f0x0_64 + ((v32->f0x10_16 * v26) << 2);
                v16 = (uint32_t)v16 + 1;
                v26 = v26 + 1;
                v27 = v27 + 16;
                v28 = v28 - 1;
            } while (v28 != 0);
            v17 = (void *)local_60;
            v23 = local_58;
        continue_b15:
            a2 = (void *)shadow_1;
            v17 = v17 + 2;
            v18 = v23 - 1;
            local_60 = (uint64_t)v17;
            local_58 = v18;
        } while (v23 != 1);
        v15 = local_78;
        a1 = (struct s_141045ec0_0 *)shadow_0;
    }
    if (v15 < v1) {
        v33 = (void *)a1->f0x0_64;
        v34 = v1 - a1->f0x8_32;
        local_60 = v34;
        v35 = v33 + ((uint64_t)v15 << 1);
        local_58 = (uint64_t)v35;
        do {
            v36 = (uint64_t)*(uint16_u *)v35 << 3;
            v37 = *(ptr_u *)(*(uint64_u *)(a2 + v36) + 32);
            v38 = a4 + v36;
            v39 = *(uint32_u *)(*(uint64_u *)v38 + 8) & 0xff;
            if (v39 == 0) {
                v40 = v34;
                goto continue_b23;
            }
            v41 = (void *)local_48;
            v42 = (void *)local_70;
            v43 = 0;
            v44 = 0;
            v45 = v39;
            do {
                v46 = *(ptr_u *)v38;
                v47 = v16 << 3;
                *(uint64_u *)(local_68 + v47) = v46->f0x0_64 + ((v46->f0x10_16 * v43) << 2);
                v48 = (void *)a5;
                *(ptr_u *)(v42 + v47) = (void *)v37 + 20;
                *(uint64_u *)(v41 + v47) = v37->f0x30_64 + v44;
                v49 = *(ptr_u *)(v48 + v36);
                *(uint64_u *)(v14 + v47) = v49->f0x0_64 + ((v49->f0x10_16 * v43) << 2);
                v16 = (uint32_t)v16 + 1;
                v43 = v43 + 1;
                v44 = v44 + 16;
                v45 = v45 - 1;
            } while (v45 != 0);
            v35 = (void *)local_58;
            v40 = local_60;
            a2 = (void *)shadow_1;
        continue_b23:
            v35 = v35 + 2;
            v34 = v40 - 1;
            local_58 = (uint64_t)v35;
            local_60 = v34;
        } while (v40 != 1);
        v11 = local_48;
        v15 = local_78;
    }
    v50 = (struct s_14106b520_2 *)local_70;
    v51 = (struct s_14106b520_0 *)local_68;
    *(uint32_u *)(v13 + 48) = v16;
    *(uint32_u *)(v13 + 40) = 1;
    *(ptr_u *)(v13 + 32) = &shadow_2;
    AkMixer__ProcessInterpBiquadFilter(v51, v14, v50, v11, &shadow_2, 1, (uint32_t)v16);
    v52 = (struct s_141045ec0_42 *)shadow_0;
    v53 = (void *)shadow_1;
    if (v15 != 0) {
        v54 = (void *)v52->f0x0_64;
        v55 = v15;
        do {
            v56 = *(ptr_u *)(v53 + ((uint64_t)*(uint16_u *)v54 << 3));
            v57 = (struct s_141045ec0_44 *)v56->f0x20_64;
            v58 = v56->f0x0_32;
            if (v58 < 4) {
                if (v58 == 0) goto continue_b36;
                v59 = 0;
                v60 = 0;
            } else {
                v61 = ((uint32_t)((uint64_t)v58 - 4) >> 2) + 1;
                v62 = v61 << 2;
                v63 = 0;
                v64 = 48;
                v65 = v61;
                do {
                    v63 = v63 + 64;
                    v64 = v64 + 64;
                    v66 = *(uint64_u *)(v63 + v57->f0x28_64 - 64);
                    *(uint128_u *)(v63 + v57->f0x30_64 - 64) = ((uint128_t)v66 << 64) | v66;
                    v67 = *(uint64_u *)(v63 + v57->f0x28_64 - 48);
                    *(uint128_u *)(v63 + v57->f0x30_64 - 48) = ((uint128_t)v67 << 64) | v67;
                    v68 = *(uint64_u *)(v57->f0x28_64 + v64 - 80);
                    *(uint128_u *)(v63 + v57->f0x30_64 - 32) = ((uint128_t)v68 << 64) | v68;
                    v69 = *(uint64_u *)(v63 + v57->f0x28_64 - 16);
                    *(uint128_u *)(v63 + v57->f0x30_64 - 16) = ((uint128_t)v69 << 64) | v69;
                    v65 = v65 - 1;
                } while (v65 != 0);
                if (v62 >= v58) goto continue_b36;
                v59 = (uint64_t)v61 << 2;
                v60 = v62;
            }
            v70 = v59 << 4;
            v71 = v58 - v60;
            do {
                v70 = v70 + 16;
                v72 = *(uint64_u *)(v70 + v57->f0x28_64 - 16);
                *(uint128_u *)(v70 + v57->f0x30_64 - 16) = ((uint128_t)v72 << 64) | v72;
                v71 = v71 - 1;
            } while (v71 != 0);
        continue_b36:
            v54 = v54 + 2;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    v73 = v52->f0xc_32;
    if (v15 >= v73) {
        return;
    }
    v74 = (void *)(v52->f0x0_64 + ((uint64_t)v15 << 1));
    v75 = v73 - v15;
    do {
        v76 = *(ptr_u *)(v53 + ((uint64_t)*(uint16_u *)v74 << 3));
        v77 = (struct s_141045ec0_46 *)v76->f0x20_64;
        v78 = v76->f0x0_32;
        if (v78 < 4) {
            if (v78 == 0) goto continue_b48;
            v79 = 0;
            v80 = 0;
        } else {
            v81 = ((uint32_t)((uint64_t)v78 - 4) >> 2) + 1;
            v82 = v81 << 2;
            v83 = 0;
            v84 = v81;
            do {
                v83 = v83 + 64;
                v85 = *(uint64_u *)(v77->f0x30_64 + v83 - 56);
                *(uint128_u *)(v83 + v77->f0x28_64 - 64) = ((uint128_t)v85 << 64) | v85;
                v86 = *(uint64_u *)(v77->f0x30_64 + v83 - 40);
                *(uint128_u *)(v77->f0x28_64 + v83 - 48) = ((uint128_t)v86 << 64) | v86;
                v87 = *(uint64_u *)(v77->f0x30_64 + v83 - 24);
                *(uint128_u *)(v77->f0x28_64 + v83 - 32) = ((uint128_t)v87 << 64) | v87;
                v88 = *(uint64_u *)(v77->f0x30_64 + v83 - 8);
                *(uint128_u *)(v83 + v77->f0x28_64 - 16) = ((uint128_t)v88 << 64) | v88;
                v84 = v84 - 1;
            } while (v84 != 0);
            if (v82 >= v78) goto continue_b48;
            v79 = (uint64_t)v81 << 2;
            v80 = v82;
        }
        v89 = v79 << 4;
        v90 = v78 - v80;
        do {
            v89 = v89 + 16;
            v91 = *(uint64_u *)(v77->f0x30_64 + v89 - 8);
            *(uint128_u *)(v89 + v77->f0x28_64 - 16) = ((uint128_t)v91 << 64) | v91;
            v90 = v90 - 1;
        } while (v90 != 0);
    continue_b48:
        v74 = v74 + 2;
        v75 = v75 - 1;
    } while (v75 != 0);
    return;
}
