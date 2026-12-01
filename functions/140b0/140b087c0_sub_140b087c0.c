/* sub_140b087c0 @ 0x140b087c0
 * 943 bytes, 52 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b08816 (indirect)
 *   0x140b08838 (indirect)
 *   0x140b0887b (indirect)
 *   0x140b08897 (indirect)
 *   0x140b088c7 sub_140ada270
 *   0x140b088dc sub_140ada270
 *   0x140b088f4 sub_140ada230
 *   0x140b08906 sub_140ada230
 *   0x140b08a4d sub_140978fa0
 * structure: 25 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfe0 g_1422fbfe0 addr
 *   0x1422fbff0 g_1422fbff0 addr
 * interface:
 *   signature: void sub_140b087c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b087c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_0) == 196, "");

struct s_140b087c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_32) == 8, "");

struct s_140b087c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b087c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_33) == 16, "");

struct s_140b087c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b087c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_34) == 16, "");

struct s_140b087c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b087c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_35) == 16, "");

struct s_140b087c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b087c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_36) == 16, "");

struct s_140b087c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b087c0_37) == 24, "");

// 0x140b087c0 sub_140b087c0 (943 bytes)
// likely: that there is no result (heuristic)
void sub_140b087c0(struct s_140b087c0_0 *a1)
{
    struct s_140b087c0_32 *v1, *v5;
    struct s_140b087c0_33 *v2;
    uint32_t v3, v7, v9, v18, v20, v21, v26, v27, v28;
    struct s_140b087c0_34 *v4;
    struct s_140b087c0_35 *v6;
    struct s_140b087c0_36 *v8;
    int32_t v10, v13, v38;
    uint64_t v11, v12, v14, v15, v22, v24;
    void *v16, *v17;
    int64_t v19;
    struct s_140b087c0_37 *v23;
    float v25, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x98_32 == 0) {
        return;
    }
    if (a1->f0xc0_32 != 0) {
        v1 = *(ptr_u *)a1->f0xb8_64;
        v2 = (struct s_140b087c0_33 *)VCALL(v1, 1)(v1) /* likely */;
        while (v2 != NULL) {
            if ((void *)v2 == &g_1422fbff0) {
                v3 = (uint32_t)sub_140ada270(v1, &local_88);
                goto L_b11;
            }
            v2 = (struct s_140b087c0_33 *)v2->f0x8_64;
        }
        v4 = (struct s_140b087c0_34 *)VCALL(v1, 1)(v1) /* likely */;
        while (v4 != NULL) {
            if ((void *)v4 == &g_1422fbfe0) {
                v3 = (uint32_t)sub_140ada270(v1, &local_88);
                goto L_b11;
            }
            v4 = (struct s_140b087c0_34 *)v4->f0x8_64;
        }
    }
    v3 = 0;
L_b11:
    if (a1->f0xc0_32 != 0) {
        v5 = *(ptr_u *)a1->f0xb8_64;
        v6 = (struct s_140b087c0_35 *)VCALL(v5, 1)(v5) /* likely */;
        while (v6 != NULL) {
            if ((void *)v6 == &g_1422fbff0) {
                v7 = (uint32_t)sub_140ada230(v5, &local_58);
                goto L_b20;
            }
            v6 = (struct s_140b087c0_35 *)v6->f0x8_64;
        }
        v8 = (struct s_140b087c0_36 *)VCALL(v5, 1)(v5) /* likely */;
        while (v8 != NULL) {
            if ((void *)v8 == &g_1422fbfe0) {
                v7 = (uint32_t)sub_140ada230(v5, &local_58);
                goto L_b20;
            }
            v8 = (struct s_140b087c0_36 *)v8->f0x8_64;
        }
    }
    v7 = 0;
L_b20:
    if (v3 != 0 || v7 != 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    v10 = a1->f0x5c_32;
    shadow_0 = v9;
    a1->f0x60_32 = v10;
    if (v10 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = a1->f0x48_64 + v11;
        v15 = v12 + a1->f0x88_64;
        *(uint64_u *)v15 = v14;
        v16 = (void *)(v15 + 12);
        *(uint32_u *)v16 = 0;
        v17 = (void *)(v14 + 28);
        v18 = *(uint32_u *)v17;
        if (v18 == 0) {
            v19 = v18;
        } else {
            v20 = 0;
            do {
                v21 = *(uint32_u *)(v14 + 24) + v20;
                v22 = a1->f0x18_64 + ((int64_t)*(int32_u *)(a1->f0x10_64 + (uint64_t)v21 * 36 + 28) << 4);
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    v24 = (int32_t)(*(uint16_u *)(v22 + 8) * v23->f0x8_32) + v23->f0x10_64;
                    v25 = *(float_u *)(v24 + 12);
                    *(uint32_u *)v24 = v21;
                    *(float_u *)v16 = v25 + *(float_u *)v16;
                }
                *(uint16_u *)(v22 + 10) = v21;
                v26 = v20 + 1;
                v27 = *(uint32_u *)v17;
                v20 = v26;
            } while (v20 < v27);
            v19 = v27;
            v9 = shadow_0;
        }
        *(float_u *)v16 = *(float_u *)v16 / (float)v19;
        if (v9 == 0) {
            *(uint32_u *)(v15 + 8) = 0;
            v28 = 1;
        } else {
            v29 = (*(float_u *)(v14 + 16) + *(float_u *)(v14 + 4)) * 0.5f;
            local_78 = as_u32((*(float_u *)(v14 + 12) + *(float_u *)v14) * 0.5f);
            v30 = *(float_u *)(v14 + 20) + *(float_u *)(v14 + 8);
            local_74 = as_u32(v29);
            local_70 = as_u32(v30 * 0.5f);
            sub_140978fa0(&local_68, &local_78);
            v31 = as_f32(local_60);
            v32 = as_f32(local_64);
            v33 = as_f32(local_68);
            if (v3 == 0) {
                v34 = 0.0f;
            } else {
                v35 = as_f32(local_88) - v33;
                v36 = as_f32(local_84) - v32;
                if (a1->f0x9c_32 == 0) {
                    v37 = as_f32(local_80) - v31;
                } else {
                    v37 = 0.0f;
                }
                v34 = v35 * v35 + v36 * v36 + v37 * v37;
            }
            *(float_u *)(v15 + 8) = v34;
            if (v7 == 0) {
                v28 = 1;
                v9 = shadow_0;
            } else {
                v28 = 0.0f > as_f32(local_54) * v32 + v33 * as_f32(local_58) + as_f32(local_50) * v31 - as_f32(local_4c);
                v9 = shadow_0;
            }
        }
        *(uint32_u *)(v15 + 16) = v28;
        v38 = v13 + 1;
        v11 = v11 + 36;
        v12 = v12 + 24;
        v13 = v38;
    } while (v13 < (int32_t)a1->f0x5c_32);
    return;
}
