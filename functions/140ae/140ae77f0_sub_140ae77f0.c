/* sub_140ae77f0 @ 0x140ae77f0
 * 1438 bytes, 54 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae7845 sub_140adf8a0
 *   0x140ae78ad sub_140396550
 *   0x140ae7942 sub_140396550
 *   0x140ae7971 (indirect)
 *   0x140ae799a sub_140396550
 *   0x140ae79b6 sub_140adff20
 *   0x140ae79f6 __chkstk
 *   0x140ae7a4d __chkstk
 *   0x140ae7ab2 sub_140983f60
 *   0x140ae7ad5 sub_140983f60
 *   0x140ae7b64 sub_140983f60
 *   0x140ae7b87 sub_140983f60
 *   0x140ae7c34 sub_140af4480
 *   0x140ae7d26 sub_140af4320
 *   0x140ae7d4d __security_check_cookie
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d38900 u"Warning, particles out of sync: RenderParticles = %d, FirstS..."
 *   0x141d389a0 u"Removing PSet particles to get particles back in sync"
 *   0x141d38a10 u"Removing new active particles to get particles back in sync"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140ae77f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae77f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* struct s_140ae77f0_32 * */
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[44];
    uint64_t f0x1e8_64; /* struct s_140ae77f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_0) == 496, "");

struct s_140ae77f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140ae77f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_32) == 120, "");

struct s_140ae77f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_33) == 208, "");

struct s_140ae77f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_34) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae77f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_35) == 12, "");

struct s_140ae77f0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_36) == 12, "");

struct s_140ae77f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_37) == 12, "");

struct s_140ae77f0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_38) == 12, "");

struct s_140ae77f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae77f0_39) == 84, "");

// 0x140ae77f0 sub_140ae77f0 (1438 bytes)
// likely: that there is no result (heuristic)
void sub_140ae77f0(struct s_140ae77f0_0 *a1)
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
    int32_t v1, v3, v5, v10, v13, v18, v25, v32, v37, v38, v40, v41, v42, v44, v60, v63, v64, v66, v75,
        v77, v78, v80;
    struct s_140ae77f0_32 *v2;
    struct s_140ae77f0_33 *v4;
    uint64_t v6, v7, v8, v9, v11, v12, v15, v19, v20, v21, v22, v23, v24, v27, v33, v36, v39, v43, v50,
        v53, v54, v55, v57, v59, v62, v65, v72, v76;
    void *v14, *v26, *v45, *v46, *v48, *v49, *v51, *v56, *v67, *v68, *v70, *v71, *v73;
    struct s_140ae77f0_37 *v16;
    struct s_140ae77f0_38 *v17;
    struct s_140ae77f0_35 *v28;
    struct s_140ae77f0_36 *v29;
    float v30, v31;
    struct s_140ae77f0_34 *v34, *v58, *v79;
    struct s_140ae77f0_39 *v35;
    uint16_t v47, v52, v69, v74;
    uint32_t v61;
    uint8_t local_168[48];
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[12];
    uint8_t local_10c[20];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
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
    sub_140adf8a0(a1);
    v1 = a1->f0x1b8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ae77f0_32 *)a1->f0x1b0_64;
    v3 = a1->f0x124_32 - v1;
    local_138 = v3;
    v4 = (struct s_140ae77f0_33 *)v2->f0x70_64;
    local_120 = v4->f0xc8_64;
    v5 = *(uint32_u *)(a1->f0x1e8_64 + 28);
    if (v5 == v3) {
        v6 = (int64_t)v1 * 24;
        if (v6 != 0) {
            v7 = v6 + 15;
            if (v7 <= v6) {
                v7 = 0xffffffffffffff0;
            }
            __chkstk();
            v8 = (uint64_t)local_168 - (v7 & 0xfffffffffffffff0);
            v9 = v8 + 48;
        } else {
            v9 = 0;
            v8 = (uint64_t)local_168;
        }
        local_128 = v9;
        local_130 = 0;
        local_134 = 0;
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
                    v16 = (struct s_140ae77f0_37 *)sub_140983f60(local_10c, v14 + 16 + v15);
                    *(uint32_u *)(v12 - 8) = v16->f0x0_32;
                    *(uint32_u *)(v12 - 4) = v16->f0x4_32;
                    *(uint32_u *)v12 = v16->f0x8_32;
                    v17 = (struct s_140ae77f0_38 *)sub_140983f60(local_118, v14 + 48 + v15);
                    v18 = v13 + 1;
                    *(uint32_u *)(v12 + 4) = v17->f0x0_32;
                    *(uint32_u *)(v12 + 8) = v17->f0x4_32;
                    *(uint32_u *)(v12 + 12) = v17->f0x8_32;
                    v11 = v11 + 2;
                    v12 = v12 + 24;
                    v13 = v18;
                } while (v13 < (int32_t)a1->f0x1b8_32);
                v10 = local_138;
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
            local_130 = v22;
            local_134 = 4;
            if (v1 < 1) {
                v10 = v3;
            } else {
                v23 = (int64_t)v3 << 1;
                v24 = v9 + 8;
                v25 = 0;
                do {
                    v26 = (void *)a1->f0x58_64;
                    v27 = (int32_t)(*(uint16_u *)(a1->f0x60_64 + v23) * a1->f0x120_32);
                    v28 = (struct s_140ae77f0_35 *)sub_140983f60(local_118, v26 + 16 + v27);
                    *(uint32_u *)(v24 - 8) = v28->f0x0_32;
                    *(uint32_u *)(v24 - 4) = v28->f0x4_32;
                    *(uint32_u *)v24 = v28->f0x8_32;
                    v29 = (struct s_140ae77f0_36 *)sub_140983f60(local_10c, v26 + 48 + v27);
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
                } while (v25 < (int32_t)a1->f0x1b8_32);
                v10 = local_138;
            }
        }
        v33 = local_128;
        v34 = (struct s_140ae77f0_34 *)a1->f0x1e8_64;
        local_f0 = v33;
        local_f8 = (uint64_t)&a1->f0x1b8_32;
        v35 = (struct s_140ae77f0_39 *)local_120;
        local_e8 = v33 + 12;
        local_e0 = local_130;
        local_b0 = local_134;
        local_d8 = 0;
        local_c8 = 0;
        local_ac = 0;
        local_a4 = 0;
        local_98 = 0;
        local_b8 = 24;
        local_b4 = 24;
        v36 = (int32_t)v35->f0x50_32;
        v37 = (uint32_t)sub_140af4480(v35, &local_f8, v34);
        v38 = a1->f0x1b8_32 - v37;
        if (v38 >= 1) {
            v39 = (uint32_t)v38;
            do {
                v40 = a1->f0x124_32;
                v41 = v40 - 1;
                if (v41 >= v40) goto continue_b48;
                v42 = v41 - a1->f0x1b8_32;
                v43 = (int64_t)v41 << 1;
                if (v41 >= v42) {
                    v44 = v41;
                } else {
                    v45 = (void *)a1->f0x60_64;
                    v46 = v45 + v43;
                    v47 = *(uint16_u *)v46;
                    v48 = v45 + ((int64_t)v42 << 1);
                    *(uint16_u *)v46 = *(uint16_u *)v48;
                    *(uint16_u *)v48 = v47;
                    v44 = v42;
                }
                v49 = (void *)a1->f0x60_64;
                v50 = v43 + (uint64_t)v49;
                v51 = v49 + ((int64_t)v44 << 1);
                v52 = *(uint16_u *)v51;
                *(uint16_u *)v51 = *(uint16_u *)v50;
                *(uint16_u *)v50 = v52;
                a1->f0x124_32 = a1->f0x124_32 - 1;
            continue_b48:
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        if (v37 >= 1) {
            v53 = (int64_t)v10 << 1;
            v54 = v36 * 36;
            v55 = v37;
            do {
                v56 = (void *)a1->f0x58_64;
                v57 = (int32_t)(*(uint16_u *)(v53 + a1->f0x60_64) * a1->f0x120_32);
                local_84 = *(uint32_u *)(v54 + v35->f0x10_64 + 28);
                v58 = (struct s_140ae77f0_34 *)a1->f0x1e8_64;
                local_88 = v36;
                v59 = a1->f0x10_64;
                local_80 = *(uint32_u *)(v56 + v57 + 28);
                local_7c = 0;
                sub_140af4320(v58, &local_88, v59);
                v53 = v53 + 2;
                v54 = v54 + 36;
                v36 = (uint32_t)v36 + 1;
                v55 = v55 - 1;
            } while (v55 != 0);
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Warning, particles out of sync: RenderParticles = %d, FirstSpawnedIndex = %d", (uint32_t)v5, v3) /* likely */;
        v60 = a1->f0x124_32;
        if (v60 <= v3) {
            v61 = v60;
        } else {
            v62 = (uint32_t)v60;
            do {
                v63 = v62 - 1;
                if (v63 >= (int32_t)v62) {
                    v61 = v62;
                    goto continue_b8;
                }
                v64 = v63 - a1->f0x1b8_32;
                v65 = ((int64_t)(int32_t)v62 << 1) - 2;
                if (v63 >= v64) {
                    v66 = v63;
                } else {
                    v67 = (void *)a1->f0x60_64;
                    v68 = v67 + v65;
                    v69 = *(uint16_u *)v68;
                    v70 = v67 + ((int64_t)v64 << 1);
                    *(uint16_u *)v68 = *(uint16_u *)v70;
                    *(uint16_u *)v70 = v69;
                    v66 = v64;
                }
                v71 = (void *)a1->f0x60_64;
                v72 = v65 + (uint64_t)v71;
                v73 = v71 + ((int64_t)v66 << 1);
                v74 = *(uint16_u *)v73;
                *(uint16_u *)v73 = *(uint16_u *)v72;
                *(uint16_u *)v72 = v74;
                a1->f0x124_32 = a1->f0x124_32 - 1;
                v61 = a1->f0x124_32;
            continue_b8:
                v62 = v61;
            } while ((int32_t)v61 > v3);
        }
        if (v5 <= (int32_t)v61) {
            if (v5 >= (int32_t)v61) {
                a1->f0x1b8_32 = 0;
                return;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Removing new active particles to get particles back in sync") /* likely */;
            v75 = a1->f0x124_32;
            if (v5 < v75) {
                v76 = (uint32_t)v75;
                do {
                    sub_140adff20(a1, (uint32_t)(v76 - 1));
                    v77 = a1->f0x124_32;
                    v76 = (uint32_t)v77;
                } while (v5 < v77);
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Removing PSet particles to get particles back in sync") /* likely */;
            v78 = v5;
            while (v78 > (int32_t)a1->f0x124_32) {
                v79 = (struct s_140ae77f0_34 *)a1->f0x1e8_64;
                v80 = v78 - 1;
                VCALL(v79, 3)(v79, (uint32_t)v80, 1) /* likely */;
                v78 = v80;
            }
        }
    }
    a1->f0x1b8_32 = 0;
    return;
}
