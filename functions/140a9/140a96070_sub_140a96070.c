/* sub_140a96070 @ 0x140a96070
 * 904 bytes, 40 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a960d3 sub_140a64460
 *   0x140a96111 sub_1402d86e0
 *   0x140a961b9 sub_140a8bf00
 *   0x140a961dc sub_140a545d0
 *   0x140a961e7 sub_140a69120
 *   0x140a9627f sub_140a8a3f0
 *   0x140a962b2 sub_1402d86e0
 *   0x140a96307 sub_1402d86e0
 *   0x140a96391 sub_140a53970
 *   0x140a963ad sub_1402d86e0
 *   0x140a963d6 sub_140a8ca00
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a96070(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a96070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_2) == 76, "");

struct s_140a96070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a96070_32 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_0) == 164, "");

struct s_140a96070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_32) == 24036, "");

struct s_140a96070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_33) == 28, "");

struct s_140a96070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_34) == 338, "");

struct s_140a96070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_35) == 28, "");

struct s_140a96070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_36) == 337, "");

struct s_140a96070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96070_37) == 56, "");

// 0x140a96070 sub_140a96070 (904 bytes)
// likely: that there is no result (heuristic)
void sub_140a96070(struct s_140a96070_0 *a1, uint32_t a2, struct s_140a96070_2 *a3)
{
    int32_t v1, v4, v15, v19, v23, v24, v28, v29;
    void *v2, *v18, *v20;
    struct s_140a96070_32 *v3;
    uint32_t v5, v17, v22;
    uint64_t v6, v12, v13, v16, v21, v25;
    struct s_140a96070_34 *v7;
    uint8_t v8;
    float v9, v10, v11, v14;
    struct s_140a96070_36 *v26;
    uint128_t v27;
    struct s_140a96070_37 *v30;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_3 = 0;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v1 = 0;
        do {
            v2 = (void *)((int64_t)v1 * 5248 + a1->f0x98_64);
            sub_140a64460(v2 + 1392, 3);
            v3 = (struct s_140a96070_32 *)a1->f0x0_64;
            local_98 = (uint64_t)v3 + 0x5db8;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)v3 + 0x5dc8;
            local_80 = 0xffffffff;
            local_7c = 0;
            local_78 = 0;
            if (v3->f0x5de0_32 == 0) {
                v4 = 0;
            } else {
                sub_1402d86e0(&local_90);
                v4 = local_7c;
            }
            v5 = shadow_1;
            for (;;) {
                if (v4 < 0) break;
                if (v4 >= *(int32_u *)(local_88 + 24)) break;
                v6 = *(uint64_u *)local_98 + (int64_t)v4 * 80;
                v7 = *(ptr_u *)v6;
                v8 = v7->f0x150_8;
                if ((v8 != 3 && ((v8 - 5) & 0xfd) != 0) || v7->f0x151_8 != 0) goto continue_b25;
                v9 = *(float_u *)(v6 + 48);
                if (1e-5f > v9 * v9) {
                    v10 = *(float_u *)(v6 + 52);
                    if (1e-5f > v10 * v10) {
                        v11 = *(float_u *)(v6 + 56);
                        if (1e-5f > v11 * v11) goto continue_b25;
                    }
                }
                shadow_0 = 0x7f7fffff;
                v12 = sub_140a8bf00(a1, v2, v7, v5, &shadow_0);
                shadow_2 = 0x7f7fffff;
                v13 = sub_140a545d0(a1, v2, v7, v5, &shadow_2);
                if ((uint32_t)sub_140a69120((void *)a1 + 8) != 0 && ((uint32_t)v12 != 0 || (uint32_t)v13 != 0)) {
                    v14 = f32_min_x86(as_f32(shadow_0), as_f32(shadow_2));
                    v15 = a3->f0x48_32;
                    if (v15 != 0) {
                        v16 = a3->f0x40_64;
                        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)a3 + 56 : 0) | v16) + (((int32_t)v7->f0xf8_32 & ((int64_t)v15 - 1)) << 2));
                        v18 = (void *)a3->f0x0_64;
                        v19 = v17;
                        while (v19 != -1) {
                            v20 = v18 + (int64_t)v19 * 24;
                            if (*(uint64_u *)v20 != (uint64_t)v7) goto continue_140a96260;
                            v21 = v20 == NULL ? 0 : (uint64_t)v20 + 8;
                            if (v21 == 0) break;
                            *(float_u *)v21 = f32_min_x86(*(float_u *)v21, v14);
                            goto continue_b25;
                        continue_140a96260:
                            v22 = *(uint32_u *)(v20 + 16);
                            v19 = v22;
                        }
                    }
                    local_b0 = (uint64_t)v7;
                    local_a8 = as_u32(v14);
                    sub_140a8a3f0(a3, local_b8, &local_b0, 0);
                }
            continue_b25:
                local_80 = local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v4 = local_7c;
            }
            v23 = shadow_3 + 1;
            shadow_3 = v23;
            v1 = v23;
        } while (v1 < (int32_t)a1->f0xa0_32);
    }
    local_98 = (uint64_t)a3;
    local_90 = 0;
    local_8c = 1;
    local_88 = (uint64_t)a3 + 16;
    local_80 = 0xffffffff;
    local_7c = 0;
    local_78 = 0;
    if (a3->f0x28_32 == 0) {
        v24 = 0;
    } else {
        sub_1402d86e0(&local_90);
        v24 = local_7c;
    }
    local_70 = (uint64_t)a3;
    local_68 = (uint64_t)a3;
    *(uint64_u *)local_60 = 0;
    for (;;) {
        if (v24 < 0) break;
        if (v24 >= *(int32_u *)(local_88 + 24)) break;
        v25 = *(uint64_u *)local_98 + (int64_t)v24 * 24;
        v26 = *(ptr_u *)v25;
        v27 = *(uint32_u *)(v25 + 8);
        if ((int32_t)a1->f0xa0_32 < 1) goto continue_b35;
        v28 = 0;
        do {
            sub_140a53970((int64_t)v28 * 5248 + (a1->f0x98_64 + 1392), v26->f0xf8_32, v27, v26->f0x150_8 == 3);
            v29 = v28 + 1;
            v28 = v29;
        } while (v28 < (int32_t)a1->f0xa0_32);
    continue_b35:
        local_80 = local_80 & ~local_8c;
        sub_1402d86e0(&local_90);
        v24 = local_7c;
    }
    if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
        v30 = (struct s_140a96070_37 *)local_68;
        sub_140a8ca00(v30, v30->f0x8_32 - v30->f0x34_32, 1);
    }
    return;
}
