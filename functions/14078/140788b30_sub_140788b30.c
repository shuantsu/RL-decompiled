/* sub_140788b30 @ 0x140788b30
 * 798 bytes, 46 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140788b90 sub_140324c10
 *   0x140788be7 sub_1403ae8f0
 *   0x140788c02 sub_1407ceaa0
 *   0x140788c5f sub_1402e5da0
 *   0x140788ce1 sub_1405b79a0
 *   0x140788ced sub_1405bb570
 *   0x140788d44 sub_1407ceaa0
 *   0x140788db2 sub_1402d7bd0
 *   0x140788dd3 sub_140324c10
 *   0x140788e11 sub_140785750
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * interface:
 *   signature: i32@rax sub_140788b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140788b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140788b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_0) == 104, "");

struct s_140788b30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_3) == 16, "");

struct s_140788b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_2) == 12, "");

struct s_140788b30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_1) == 12, "");

struct s_140788b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_32) == 700, "");

struct s_140788b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140788b30_34 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_33) == 173, "");

struct s_140788b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140788b30_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_34) == 1044, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140788b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140788b30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_35) == 136, "");

struct s_140788b30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788b30_36) == 28, "");

// 0x140788b30 sub_140788b30 (798 bytes)
// likely: the result (heuristic)
int32_t sub_140788b30(struct s_140788b30_0 *a1, struct s_140788b30_1 *a2, struct s_140788b30_2 *a3, struct s_140788b30_3 *a4)
{
    int32_t v1, v13, v22, v23, v24;
    uint64_t v2, v15, v25, v26;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12;
    struct s_140788b30_32 *v6;
    void *v14, *v18;
    struct s_140788b30_33 *v16;
    struct s_140788b30_34 *v17;
    struct s_140788b30_35 *v19;
    struct s_140788b30_36 *v20;
    uint128_t v21;
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[32];

    v1 = a4->f0xc_32;
    a4->f0x8_32 = 0;
    if (v1 <= -1) {
        a4->f0xc_32 = 0;
        v2 = a4->f0x0_64;
        if (v2 != 0) {
            a4->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = (struct s_140788b30_32 *)a1->f0x60_64;
    v7 = v3 + a3->f0x0_f32;
    v8 = v4 + a3->f0x4_f32;
    v9 = v5 + a3->f0x8_f32;
    v10 = v3 - a3->f0x0_f32;
    v11 = v4 - a3->f0x4_f32;
    v12 = v5 - a3->f0x8_f32;
    if (v6 != NULL) {
        if ((uint32_t)sub_1403ae8f0(v6) != 0) {
            sub_1407ceaa0(v6, local_b8, 1);
            if (!(*(float_u *)local_b8 > v7) && !(v10 > *(float_u *)&local_b8[12])) {
                if (!(*(float_u *)&local_b8[4] > v8)) {
                    if (!(v11 > *(float_u *)local_a8)) {
                        if (!(*(float_u *)&local_b8[8] > v9)) {
                            if (!(v12 > *(float_u *)&local_a8[4])) {
                                sub_1402e5da0(a4, (void *)a1 + 96);
                                v13 = v6->f0x2b8_32;
                                if (v13 < 1) {
                                    return 1;
                                }
                                v14 = (void *)v6->f0x2b0_64;
                                v15 = v13;
                                do {
                                    v16 = *(ptr_u *)v14;
                                    if (v16 == NULL) goto continue_b38;
                                    if ((v16->f0xac_8 & 0x10) != 0) goto continue_b38;
                                    v17 = (struct s_140788b30_34 *)v16->f0x80_64;
                                    if (v17 == NULL || (v17->f0xf8_8 & 0x10) != 0 || (v17->f0x10_64 & 0x2000000000000000) != 0) goto continue_b38;
                                    if (*(uint64_u *)&g_1424f7d70 == 0) {
                                        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                        sub_1405bb570();
                                    }
                                    v18 = *(ptr_u *)&g_1424f7d70;
                                    if (v18 != NULL) {
                                        v19 = (struct s_140788b30_35 *)v17->f0x50_64;
                                        if (v19 == NULL) goto continue_b38;
                                        while (v19 != v18) {
                                            v19 = (struct s_140788b30_35 *)v19->f0x80_64;
                                            if (v19 == NULL) goto continue_b38;
                                        }
                                    }
                                    if ((v17->f0x410_32 & 0x2000) != 0) goto continue_b38;
                                    v20 = (struct s_140788b30_36 *)sub_1407ceaa0(v17, local_98, 1);
                                    v21 = *(uint128_u *)v20;
                                    *(uint128_u *)local_b8 = v21;
                                    *(uint64_u *)local_a8 = v20->f0x10_64;
                                    local_a0 = v20->f0x18_32;
                                    if (as_f32((uint32_t)v21) > v7) goto continue_b38;
                                    if (v10 > as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7))) goto continue_b38;
                                    if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5)) > v8 || v11 > *(float_u *)local_a8) goto continue_b38;
                                    if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 2, 2, 6, 6)) > v9 || v12 > *(float_u *)&local_a8[4]) goto continue_b38;
                                    v22 = a4->f0x8_32;
                                    v23 = a4->f0xc_32;
                                    v24 = v22 + 1;
                                    a4->f0x8_32 = v24;
                                    if (v24 > v23) {
                                        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
                                        a4->f0xc_32 = v25;
                                        v26 = a4->f0x0_64;
                                        if (v26 != 0 || (int32_t)v25 >= 1) {
                                            a4->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                                        }
                                    }
                                    *(ptr_u *)(a4->f0x0_64 + ((int64_t)v22 << 3)) = v17;
                                continue_b38:
                                    v14 = v14 + 8;
                                    v15 = v15 - 1;
                                } while (v15 != 0);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a4->f0x8_32 == 0) {
        sub_140785750(a2, a3, a4, 0);
    }
    return 0;
}
