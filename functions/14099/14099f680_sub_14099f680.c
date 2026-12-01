/* sub_14099f680 @ 0x14099f680
 * 848 bytes, 23 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099f6bc sub_14098d600
 *   0x14099f707 (indirect)
 *   0x14099f722 (indirect)
 *   0x14099f735 (indirect)
 *   0x14099f75b (indirect)
 *   0x14099f776 (indirect)
 *   0x14099f789 (indirect)
 *   0x14099f7aa (indirect)
 *   0x14099f7c3 (indirect)
 *   0x14099f7e4 (indirect)
 *   0x14099f877 (indirect)
 *   0x14099f885 sub_140983f60
 *   0x14099f897 sub_140983f60
 *   0x14099f8bb (indirect)
 *   0x14099f924 sub_14036f8c0
 *   0x14099f94d (indirect)
 *   0x14099f976 (indirect)
 *   0x14099f98f (indirect)
 *   0x14099f9a3 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141cfa1e0 g_141cfa1e0 stored
 * interface:
 *   signature: void sub_14099f680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14099f680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint32_t f0xd8_32;
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[28];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f680_0) == 264, "");

struct s_14099f680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14099f680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f680_32) == 16, "");

struct s_14099f680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f680_33) == 152, "");

// 0x14099f680 sub_14099f680 (848 bytes)
// likely: that there is no result (heuristic)
void sub_14099f680(struct s_14099f680_0 *a1, void *a2, uint64_t a3, struct s_140983f60_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v5, *v8, *v9, *v11;
    uint64_t v2;
    uint128_t v4, v6, v15;
    bool v7;
    struct s_14099f680_32 *v10;
    float v12, v13;
    uint32_t v14;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x90_64 == 0) {
        return;
    }
    sub_14098d600(a1);
    a1->f0xa0_64 = (uint64_t)a2;
    a1->f0xa8_64 = a3;
    v1 = (void *)a5;
    a1->f0xb0_64 = (uint64_t)v1;
    v2 = a6;
    a1->f0xb8_64 = v2;
    a1->f0xd4_32 = 0x7f7fc99e;
    if (a2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)VCALL(a2, 141)(a2, a3) /* likely */;
        if (v3 != NULL) {
            if ((uint8_t)VCALL(v3, 29)(v3) /* likely */ != 0) {
                v4 = VCALL(v3, 46)(v3) /* likely */;
                a1->f0xd4_f32 = f32_min_x86(a1->f0xd4_f32, as_f32((uint32_t)v4));
            }
        }
    }
    if (v1 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)VCALL(v1, 141)(v1, v2) /* likely */;
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 29)(v5) /* likely */ != 0) {
                v6 = VCALL(v5, 46)(v5) /* likely */;
                a1->f0xd4_f32 = f32_min_x86(a1->f0xd4_f32, as_f32((uint32_t)v6));
            }
        }
    }
    v7 = v3 == NULL;
    if (!v7) {
        if ((uint8_t)VCALL(v3, 29)(v3) /* likely */ != 0) {
            v8 = *(ptr_u *)v3;
            v9 = v3;
            goto L_b16;
        }
    }
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v5, 29)(v5) /* likely */ == 0) {
        return;
    }
    if (v3 != NULL) {
        v8 = *(ptr_u *)v3;
        v9 = v3;
    } else {
        v8 = *(ptr_u *)v5;
        v9 = v5;
    }
L_b16:
    v10 = (struct s_14099f680_32 *)((fn_t)*(uint64_u *)(v8 + 8))(v9) /* likely */;
    local_b0 = 0;
    local_b8 = (uint64_t)&g_141cfa1e0;
    local_a8 = 0;
    local_98 = 0;
    local_84 = 0;
    local_88 = 0;
    local_78 = 0;
    local_7c = 0;
    local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    v11 = (void *)VCALL(v10, 11)(v10, &local_b8) /* likely */;
    sub_140983f60(local_c8, a4);
    sub_140983f60(local_d8, a7);
    VCALL(v11, 6)(v11, v3, local_c8, v5, local_d8) /* likely */;
    a1->f0xc8_64 = (uint64_t)v11;
    a1->f0xc0_32 = *(uint32_u *)(v10->f0x8_64 + 148);
    a1->f0xd0_32 = 0;
    v12 = a1->f0xdc_f32;
    if ((a1->f0xc4_8 & 2) != 0) {
        v12 = f32_min_x86(v12, a1->f0xe0_f32 * a1->f0xd4_f32);
    }
    shadow_0 = 0x3f800000;
    v13 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 232, 0.0f, &shadow_0, 0)) * v12;
    VCALL(v11, 7)(v11, 0.0, 0.0, 0, 0, v13) /* likely */;
    v14 = a1->f0x104_32;
    v15 = a1->f0x100_32;
    VCALL(v11, 9)(v11, v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, v14, v14) /* likely */;
    if (!v7) {
        VCALL(v3, 87)(v3, 0.39999998f) /* likely */;
    }
    if (v5 != NULL) {
        VCALL(v5, 87)(v5, 0.39999998f) /* likely */;
    }
    return;
}
