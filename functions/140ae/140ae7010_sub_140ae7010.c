/* sub_140ae7010 @ 0x140ae7010
 * 2016 bytes, 61 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae7095 sub_140adf680
 *   0x140ae7100 sub_140396550
 *   0x140ae7193 sub_140396550
 *   0x140ae71c1 (indirect)
 *   0x140ae71ea sub_140396550
 *   0x140ae7206 sub_140adfea0
 *   0x140ae7246 __chkstk
 *   0x140ae729d __chkstk
 *   0x140ae7302 sub_140983f60
 *   0x140ae7325 sub_140983f60
 *   0x140ae73b2 sub_140983f60
 *   0x140ae73d5 sub_140983f60
 *   0x140ae747a sub_140af4480
 *   0x140ae7571 sub_140385c70
 *   0x140ae7590 sub_140386ae0
 *   0x140ae7613 sub_140385c70
 *   0x140ae766d sinf (import)
 *   0x140ae768c cosf (import)
 *   0x140ae7698 cosf (import)
 *   0x140ae76a4 sinf (import)
 *   0x140ae7751 sub_140af4320
 *   0x140ae777f __security_check_cookie
 * structure: 30 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141d385c0 u"Warning, particles out of sync: RenderParticles = %d, FirstS..."
 *   0x141d38660 u"Removing PSet particles to get particles back in sync"
 *   0x141d386d0 u"Removing new active particles to get particles back in sync"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: void sub_140ae7010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae7010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[156];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[20];
    uint64_t f0x1e0_64; /* struct s_140ae7010_32 * */
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[44];
    uint64_t f0x218_64; /* struct s_140ae7010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_0) == 544, "");

struct s_140ae7010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140ae7010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_32) == 160, "");

struct s_140ae7010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_33) == 208, "");

struct s_140ae7010_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_34) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae7010_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_35) == 12, "");

struct s_140ae7010_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_36) == 12, "");

struct s_140ae7010_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_37) == 12, "");

struct s_140ae7010_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_38) == 12, "");

struct s_140ae7010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_39) == 84, "");

struct s_140ae7010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_40) == 24, "");

struct s_140ae7010_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_41) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ae7010_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7010_42) == 12, "");

// 0x140ae7010 sub_140ae7010 (2016 bytes)
// likely: that there is no result (heuristic)
void sub_140ae7010(struct s_140ae7010_0 *a1)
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
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    int32_t v1, v3, v5, v10, v13, v18, v25, v32, v37, v38, v40, v41, v42, v44, v83, v86, v87, v89, v98,
        v100, v101, v103;
    struct s_140ae7010_32 *v2;
    struct s_140ae7010_33 *v4;
    uint64_t v6, v7, v8, v9, v11, v12, v15, v19, v20, v21, v22, v23, v24, v27, v33, v36, v39, v43, v46,
        v53, v54, v55, v57, v81, v85, v88, v91, v99;
    void *v14, *v26, *v45, *v48, *v49, *v50, *v51, *v56, *v59, *v67, *v90, *v93, *v94, *v95, *v96;
    struct s_140ae7010_37 *v16;
    struct s_140ae7010_38 *v17;
    struct s_140ae7010_35 *v28;
    struct s_140ae7010_36 *v29;
    float v30, v31, v63, v64, v65, v69, v70, v71, v72, v73, v74, v80;
    struct s_140ae7010_34 *v34, *v82, *v102;
    struct s_140ae7010_39 *v35;
    uint16_t v47, v52, v92, v97;
    uint32_t v58, v84;
    struct s_140ae7010_41 *v60;
    uint128_t v61, v62, v66, v75, v76, v77, v78, v79;
    struct s_140ae7010_42 *v68;
    uint8_t local_238[48];
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_17c;
    uint64_t local_174;
    uint64_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    sub_140adf680(a1);
    v1 = a1->f0x1e8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ae7010_32 *)a1->f0x1e0_64;
    v3 = a1->f0x124_32 - v1;
    local_208 = v3;
    v4 = (struct s_140ae7010_33 *)v2->f0x98_64;
    local_1e0 = v4->f0xc8_64;
    v5 = *(uint32_u *)(a1->f0x218_64 + 28);
    if (v5 == v3) {
        v6 = (int64_t)v1 * 24;
        if (v6 != 0) {
            v7 = v6 + 15;
            if (v7 <= v6) {
                v7 = 0xffffffffffffff0;
            }
            __chkstk();
            v8 = (uint64_t)local_238 - (v7 & 0xfffffffffffffff0);
            v9 = v8 + 48;
        } else {
            v9 = 0;
            v8 = (uint64_t)local_238;
        }
        local_1f8 = v9;
        local_200 = 0;
        local_204 = 0;
        if ((int32_t)v4->f0x64_32 < 1) {
            if (v1 < 1) {
                v10 = v3;
            } else {
                v11 = (int64_t)v3 << 1;
                v12 = v9 + 8;
                v13 = 0;
                do {
                    v14 = (void *)a1->f0x58_64;
                    v15 = (int32_t)(*(uint16_u *)(v11 + a1->f0x60_64) * a1->f0x120_32);
                    v16 = (struct s_140ae7010_37 *)sub_140983f60(local_1d8, v14 + 16 + v15);
                    *(uint32_u *)(v12 - 8) = v16->f0x0_32;
                    *(uint32_u *)(v12 - 4) = v16->f0x4_32;
                    *(uint32_u *)v12 = v16->f0x8_32;
                    v17 = (struct s_140ae7010_38 *)sub_140983f60(&local_1f0, v14 + 48 + v15);
                    v18 = v13 + 1;
                    *(uint32_u *)(v12 + 4) = v17->f0x0_32;
                    *(uint32_u *)(v12 + 8) = v17->f0x4_32;
                    *(uint32_u *)(v12 + 12) = v17->f0x8_32;
                    v11 = v11 + 2;
                    v12 = v12 + 24;
                    v13 = v18;
                } while (v13 < (int32_t)a1->f0x1e8_32);
                v10 = local_208;
            }
        } else {
            v19 = (int64_t)v1 << 2;
            if (v19 != 0) {
                v20 = (v19 + 7) & 0xfffffffffffffff8;
                v21 = v20 + 15;
                if (v21 <= v20) {
                    v21 = 0xffffffffffffff0;
                }
                __chkstk();
                v22 = v8 - (v21 & 0xfffffffffffffff0) + 48;
            } else {
                v22 = 0;
            }
            local_200 = v22;
            local_204 = 4;
            if (v1 < 1) {
                v10 = v3;
            } else {
                v23 = (int64_t)v3 << 1;
                v24 = v9 + 8;
                v25 = 0;
                do {
                    v26 = (void *)a1->f0x58_64;
                    v27 = (int32_t)(*(uint16_u *)(a1->f0x60_64 + v23) * a1->f0x120_32);
                    v28 = (struct s_140ae7010_35 *)sub_140983f60(&local_1f0, v26 + 16 + v27);
                    *(uint32_u *)(v24 - 8) = v28->f0x0_32;
                    *(uint32_u *)(v24 - 4) = v28->f0x4_32;
                    *(uint32_u *)v24 = v28->f0x8_32;
                    v29 = (struct s_140ae7010_36 *)sub_140983f60(local_1d8, v26 + 48 + v27);
                    *(uint32_u *)(v24 + 4) = v29->f0x0_32;
                    *(uint32_u *)(v24 + 8) = v29->f0x4_32;
                    *(uint32_u *)(v24 + 12) = v29->f0x8_32;
                    v30 = *(float_u *)(v26 + v27 + 28);
                    if (f32_unordered(v30, 0.0f) || f32_lessgreater(v30, 0.0f)) {
                        v31 = 1.0f / v30;
                    } else {
                        v31 = 10000.0f;
                    }
                    *(float_u *)v22 = v31;
                    v32 = v25 + 1;
                    v23 = v23 + 2;
                    v24 = v24 + 24;
                    v22 = v22 + 4;
                    v25 = v32;
                } while (v25 < (int32_t)a1->f0x1e8_32);
                v10 = local_208;
            }
        }
        v33 = local_1f8;
        v34 = (struct s_140ae7010_34 *)a1->f0x218_64;
        local_1c0 = v33;
        local_1a8 = 0;
        local_1b8 = v33 + 12;
        local_1b0 = local_200;
        local_180 = local_204;
        v35 = (struct s_140ae7010_39 *)local_1e0;
        local_198 = 0;
        local_17c = 0;
        local_174 = 0;
        local_168 = 0;
        local_1c8 = (uint64_t)&a1->f0x1e8_32;
        local_188 = 24;
        local_184 = 24;
        v36 = (int32_t)v35->f0x50_32;
        v37 = (uint32_t)sub_140af4480(v35, &local_1c8, v34);
        v38 = a1->f0x1e8_32 - v37;
        if (v38 >= 1) {
            v39 = (uint32_t)v38;
            do {
                v40 = a1->f0x124_32;
                v41 = v40 - 1;
                if (v41 >= v40) goto continue_b48;
                v42 = v41 - a1->f0x1e8_32;
                v43 = (int64_t)v41 << 1;
                if (v41 >= v42) {
                    v44 = v41;
                } else {
                    v45 = (void *)a1->f0x60_64;
                    v46 = v43 + (uint64_t)v45;
                    v47 = *(uint16_u *)v46;
                    v48 = v45 + ((int64_t)v42 << 1);
                    *(uint16_u *)v46 = *(uint16_u *)v48;
                    *(uint16_u *)v48 = v47;
                    v44 = v42;
                }
                v49 = (void *)a1->f0x60_64;
                v50 = v49 + v43;
                v51 = v49 + ((int64_t)v44 << 1);
                v52 = *(uint16_u *)v51;
                *(uint16_u *)v51 = *(uint16_u *)v50;
                *(uint16_u *)v50 = v52;
                a1->f0x124_32 = a1->f0x124_32 - 1;
            continue_b48:
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        if (v37 < 1) {
            a1->f0x1e8_32 = 0;
            return;
        }
        v53 = (int64_t)v10 << 1;
        v54 = v36 * 36;
        v55 = v37;
        do {
            v56 = *(ptr_u *)(local_1e0 + 16);
            v57 = (int32_t)(*(uint16_u *)(v53 + a1->f0x60_64) * a1->f0x120_32) + a1->f0x58_64;
            v58 = a1->f0x1c4_32;
            local_200 = (uint64_t)v56;
            if (v58 == 0) {
                local_108 = *(uint128_u *)&g_1422b4be0;
                *(uint64_u *)local_f8 = 0;
                local_f0 = 0;
            } else {
                v59 = (void *)((int32_t)a1->f0x1c8_32 + v57);
                v60 = (struct s_140ae7010_41 *)sub_140385c70(local_1d8, v59);
                local_1f0 = v60->f0x0_64;
                local_1e8 = v60->f0x8_32;
                v61 = *(uint128_u *)sub_140386ae0(&local_1f0, local_148);
                v62 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
                v63 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6));
                v64 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 3, 3, 7, 7));
                v65 = as_f32((uint32_t)v62) * as_f32((uint32_t)v62) + as_f32((uint32_t)v61) * as_f32((uint32_t)v61) + v63 * v63 + v64 * v64;
                if (!(v65 > 1e-8f)) {
                    local_108 = *(uint128_u *)&g_1422b4be0;
                } else {
                    v66 = insert128(0x3f800000, as_u32(1.0f / f32_sqrt(v65)), 0, 32);
                    local_108 = v_fmul32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 4, 4));
                }
                v67 = v59 + 24;
                v68 = (struct s_140ae7010_42 *)sub_140385c70(local_158, v67);
                v69 = *(float_u *)(v59 + 32);
                v70 = *(float_u *)v67;
                v71 = *(float_u *)v59;
                v72 = *(float_u *)(v59 + 28);
                v73 = *(float_u *)(v59 + 4) * 6.2831855f;
                local_1f0 = v68->f0x0_64;
                local_1e8 = v68->f0x8_32;
                v74 = v69 * 6.2831855f * 0.0027777778f;
                v75 = sinf(local_158, v67, __noarg, insert128(v62, as_u32(v65), 0, 32)) /* likely */;
                v76 = (uint128_t)as_u32(v71 * 6.2831855f * 0.0027777778f);
                *(float_u *)local_f8 = v70 * 6.2831855f * 0.0027777778f - as_f32((uint32_t)v75) * v74;
                v77 = cosf(v76) /* likely */;
                v78 = cosf(v73 * 0.0027777778f) /* likely */;
                v79 = sinf(v76) /* likely */;
                v56 = (void *)local_200;
                v80 = v72 * 6.2831855f * 0.0027777778f;
                *(float_u *)&local_f8[4] = as_f32((uint32_t)v79) * v74 * as_f32((uint32_t)v78) + v80 * as_f32((uint32_t)v77);
                local_f0 = as_u32(as_f32((uint32_t)v77) * v74 * as_f32((uint32_t)v78) - v80 * as_f32((uint32_t)v79));
            }
            v81 = a1->f0x10_64;
            v82 = (struct s_140ae7010_34 *)a1->f0x218_64;
            local_134 = *(uint32_u *)(v56 + v54 + 28);
            local_138 = v36;
            local_130 = *(uint32_u *)(v57 + 28);
            local_12c = 0;
            sub_140af4320(v82, &local_138, v81);
            v53 = v53 + 2;
            v54 = v54 + 36;
            v36 = (uint32_t)v36 + 1;
            v55 = v55 - 1;
        } while (v55 != 0);
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Warning, particles out of sync: RenderParticles = %d, FirstSpawnedIndex = %d", (uint32_t)v5, v3) /* likely */;
        v83 = a1->f0x124_32;
        if (v83 <= v3) {
            v84 = v83;
        } else {
            v85 = (uint32_t)v83;
            do {
                v86 = v85 - 1;
                if (v86 >= (int32_t)v85) {
                    v84 = v85;
                    goto continue_b8;
                }
                v87 = v86 - a1->f0x1e8_32;
                v88 = ((int64_t)(int32_t)v85 << 1) - 2;
                if (v86 >= v87) {
                    v89 = v86;
                } else {
                    v90 = (void *)a1->f0x60_64;
                    v91 = v88 + (uint64_t)v90;
                    v92 = *(uint16_u *)v91;
                    v93 = v90 + ((int64_t)v87 << 1);
                    *(uint16_u *)v91 = *(uint16_u *)v93;
                    *(uint16_u *)v93 = v92;
                    v89 = v87;
                }
                v94 = (void *)a1->f0x60_64;
                v95 = v94 + v88;
                v96 = v94 + ((int64_t)v89 << 1);
                v97 = *(uint16_u *)v96;
                *(uint16_u *)v96 = *(uint16_u *)v95;
                *(uint16_u *)v95 = v97;
                a1->f0x124_32 = a1->f0x124_32 - 1;
                v84 = a1->f0x124_32;
            continue_b8:
                v85 = v84;
            } while ((int32_t)v84 > v3);
        }
        if (v5 <= (int32_t)v84) {
            if (v5 >= (int32_t)v84) {
                a1->f0x1e8_32 = 0;
                return;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Removing new active particles to get particles back in sync") /* likely */;
            v98 = a1->f0x124_32;
            if (v5 < v98) {
                v99 = (uint32_t)v98;
                do {
                    sub_140adfea0(a1, (uint32_t)(v99 - 1));
                    v100 = a1->f0x124_32;
                    v99 = (uint32_t)v100;
                } while (v5 < v100);
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Removing PSet particles to get particles back in sync") /* likely */;
            v101 = v5;
            while (v101 > (int32_t)a1->f0x124_32) {
                v102 = (struct s_140ae7010_34 *)a1->f0x218_64;
                v103 = v101 - 1;
                VCALL(v102, 3)(v102, (uint32_t)v103, 1) /* likely */;
                v101 = v103;
            }
        }
    }
    a1->f0x1e8_32 = 0;
    return;
}
