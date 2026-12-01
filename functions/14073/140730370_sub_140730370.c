/* sub_140730370 @ 0x140730370
 * 1103 bytes, 65 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407303b1 sub_14094d270
 *   0x140730496 sub_14094c290
 *   0x1407304ba sub_1405b0210
 *   0x1407304d5 sub_1407307c0
 *   0x140730544 sub_14072ca60
 *   0x140730603 (indirect)
 *   0x14073068a sub_140730370
 *   0x1407306d8 sub_1405e1590
 *   0x140730763 sub_1405aebb0
 *   0x140730779 (indirect)
 * structure: 29 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140730370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140730370_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[33];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[22];
            uint64_t f0xe0_64; /* struct s_140730370_34 * */
            uint8_t _pad_0xe8[16];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[207];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[8];
            uint64_t f0x1e0_64; /* pointer */
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[104];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730370_1) == 508, "");

struct s_140730370_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730370_2) == 12, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140730370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730370_32) == 156, "");

struct s_140730370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730370_33) == 484, "");

struct s_140730370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730370_34) == 156, "");

// 0x140730370 sub_140730370 (1103 bytes)
// likely: the result (heuristic)
int32_t sub_140730370(struct s_14094c290_0 *a1, struct s_140730370_1 *a2, struct s_140730370_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v9, v11, v12, v14, v15, v16, v18, v19, v21, v29, v33, v40;
    float v2, v3, v4, v5, v6, v7, v22, v23, v24, v25, v26, v27, v37, v38, v42, v43;
    uint64_t v8, v10, v20, v32, v34;
    struct s_140737860_0 *v13;
    struct s_1405b0210_1 *v17;
    uint8_t v28;
    bool v30;
    void *v31;
    int32_t v35, v39;
    struct s_140730370_32 *v36;
    struct s_140730370_34 *v41;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    v1 = a4;
    if ((a2->f0xf8_8 & 1) != 0 || (a2->f0xfc_32 & 0x40000) == 0) {
        if ((uint32_t)sub_14094d270(a1) != 0) {
            return 0;
        }
        a1 = (struct s_14094c290_0 *)shadow_0;
    }
    if (a4 == 0) {
        shadow_1 = (uint64_t)&a2->f0xfc_32;
    } else {
        v2 = a2->f0x90_f32;
        v3 = a3->f0x0_f32;
        if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
            v4 = a2->f0x94_f32;
            v5 = a3->f0x4_f32;
            if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
                v6 = a2->f0x98_f32;
                v7 = a3->f0x8_f32;
                if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7)) {
                    return 1;
                }
            }
        }
        shadow_1 = (uint64_t)&a2->f0xfc_32;
    }
    v8 = a2->f0x90_64;
    local_90 = a2->f0x98_32;
    v9 = a3->f0x8_32;
    *(uint64_u *)local_98 = v8;
    v10 = a3->f0x0_64;
    local_a0 = v9;
    v11 = a5;
    *(uint64_u *)local_a8 = v10;
    if (v11 != 0) {
        v12 = v11;
        v13 = (struct s_140737860_0 *)shadow_0;
        v14 = 1;
    } else {
        v15 = a2->f0xfc_32;
        if (!((v15 >> 27) & 1)) {
            if (!((v15 >> 25) & 1)) {
                v12 = a5;
                v13 = (struct s_140737860_0 *)shadow_0;
                v14 = 1;
                goto L_b24;
            }
            if ((uint32_t)sub_14094c290(a1) == 3) {
                v12 = a5;
                v13 = (struct s_140737860_0 *)shadow_0;
                v14 = 1;
                goto L_b24;
            }
        }
        v16 = (*(uint32_u *)shadow_1 >> 28) & 1;
        v17 = (struct s_1405b0210_1 *)sub_1405b0210(a2, &local_78);
        v13 = (struct s_140737860_0 *)shadow_0;
        v18 = (uint32_t)sub_1407307c0(v13, v17, local_a8, v16, a2);
        if (v18 == 0) {
            v14 = v18;
            goto L_b28;
        }
        v12 = a5;
        v14 = v18;
    }
L_b24:
    if (a4 == 0 && v12 == 0 && (a2->f0x100_8 & 2) == 0) {
        v19 = a2->f0xa4_32;
        local_88 = a2->f0x9c_64;
        v20 = *(uint64_u *)local_a8;
        local_80 = v19;
        v21 = local_a0;
        local_78 = v20;
        local_70 = v21;
        v14 = (uint32_t)sub_14072ca60(v13, a2, &local_78, &local_88, 0) /* likely */ == 0;
    }
L_b28:
    v22 = *(float_u *)local_98;
    v23 = a2->f0x90_f32;
    v24 = as_f32(local_90);
    v25 = *(float_u *)&local_98[4];
    if (!f32_unordered(v22, v23) && !f32_lessgreater(v22, v23)) {
        v26 = a2->f0x94_f32;
        if (!f32_unordered(v25, v26) && !f32_lessgreater(v25, v26)) {
            v27 = a2->f0x98_f32;
            if (!f32_unordered(v24, v27) && !f32_lessgreater(v24, v27)) goto L_1407305ab;
        }
    }
    if (a4 == 0) {
        if ((a2->f0xfc_32 & 0x4000000) == 0) {
            return v14;
        }
        v28 = a2->f0xc9_8;
        if (v28 != 9 && v28 != 7 && (a2->f0x100_8 & 4) == 0) {
            return v14;
        }
    }
L_1407305ab:
    v29 = a6;
    v30 = v14 == 0;
    if (!v30) {
        if (a4 == 0) {
            a2->f0x100_32 = a2->f0x100_32 | 0x400;
            if (v29 == 0) {
                v31 = (void *)a2->f0x0_64;
                shadow_1 = 0;
                *(uint64_u *)local_98 = 0;
                local_90 = 0x3f800000;
                VTCALL(v31, 108)(a2, 0, local_98, 1, 0, 0) /* likely */;
            }
            if ((int32_t)a2->f0x1e8_32 >= 1) {
                v32 = shadow_0;
                v33 = a5;
                v34 = 0;
                v35 = 0;
                do {
                    v36 = *(ptr_u *)(v34 + a2->f0x1e0_64);
                    if (v36 != NULL) {
                        v37 = as_f32(local_a0) + v36->f0x98_f32 - v24;
                        v38 = *(float_u *)local_a8 + v36->f0x90_f32 - v22;
                        *(float_u *)&local_98[4] = *(float_u *)&local_a8[4] + v36->f0x94_f32 - v25;
                        local_90 = as_u32(v37);
                        *(float_u *)local_98 = v38;
                        sub_140730370(v32, v36, local_98, 0, v33, 1) /* likely */;
                    }
                    v39 = v35 + 1;
                    v34 = v34 + 8;
                    v35 = v39;
                } while (v35 < (int32_t)a2->f0x1e8_32);
                v1 = shadow_3;
            }
        }
        v40 = local_a0;
        a2->f0x90_64 = *(uint64_u *)local_a8;
        a2->f0x98_32 = v40;
    }
    if (v1 == 0) {
        sub_1405e1590(a2, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
        if (v29 != 0) {
            v41 = (struct s_140730370_34 *)a2->f0xe0_64;
            if (v41 != NULL && (a2->f0xfc_32 & 0x800) == 0 && a2->f0xc9_8 != 7 && a2->f0x1d0_64 == 0) {
                v42 = a2->f0x94_f32 - v41->f0x94_f32;
                v43 = a2->f0x98_f32 - v41->f0x98_f32;
                a2->f0x1f0_f32 = a2->f0x90_f32 - v41->f0x90_f32;
                a2->f0x1f4_f32 = v42;
                a2->f0x1f8_f32 = v43;
            }
        }
        if ((a2->f0xfc_32 & 0x4000000) != 0) {
            sub_1405aebb0(a2);
        }
    }
    if (v30) {
        return v14;
    }
    VCALL(a2, 115)(a2, v1, 0) /* likely */;
    return v14;
}
