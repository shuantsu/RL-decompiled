/* sub_1413a4d10 @ 0x1413a4d10
 * 589 bytes, 25 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4d3d sub_14135f680
 *   0x1413a4d4e sub_14135f700
 *   0x1413a4d69 (indirect)
 *   0x1413a4d9b (indirect)
 *   0x1413a4e16 (indirect)
 *   0x1413a4e33 (indirect)
 *   0x1413a4e65 (indirect)
 *   0x1413a4e73 class_142014f60::class_142014f60
 *   0x1413a4e84 sub_14135f700
 *   0x1413a4ec4 (indirect)
 *   0x1413a4ed6 sub_1413a46c0
 *   0x1413a4eee (indirect)
 *   0x1413a4f07 sub_14139f760
 *   0x1413a4f1c (indirect)
 *   0x1413a4f24 (indirect)
 *   0x1413a4f36 (indirect)
 *   0x1413a4f3f sub_1413a5090
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ea70 g_14200ea70 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413a4d10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4d10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[80];
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4d10_3) == 456, "");

struct s_1413a4d10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4d10_2) == 8, "");

struct s_1413a4d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_1413a4d10_0 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* struct s_1413a4d10_32 * */
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* struct s_1413a4d10_3 * */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4d10_0) == 192, "");

struct class_142014f60; /* likely: a class, its layout is in types.h */

struct s_1413a4d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413a4d10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4d10_32) == 96, "");

struct s_1413a5090_1; /* likely: accessed elsewhere (types.h) */

// 0x1413a4d10 sub_1413a4d10 (589 bytes)
// likely: that there is no result (heuristic)
void sub_1413a4d10(struct s_1413a4d10_0 *a1, uint32_t a2, struct s_1413a4d10_2 *a3, struct s_1413a4d10_3 *a4)
{
    struct s_1413a4d10_3 *v1, *v3;
    void *v2, *v4, *v6, *v13, *v14, *v15, *v19, *v20, *v21, *v22;
    uint64_t v5, v7, v8, v9, v10, v11;
    uint32_t v12;
    struct class_142014f60 *v16;
    struct s_1413a4d10_32 *v17, *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v1 = (struct s_1413a4d10_3 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0xb0_64 = (uint64_t)a4;
    v2 = (void *)a1->f0xb8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    *(uint128_u *)local_48 = 0;
    a1->f0xb8_64 = 0;
    v3 = (struct s_1413a4d10_3 *)a1->f0xb0_64;
    *(uint128_u *)local_38 = 0;
    v4 = (void *)v3->f0x150_64;
    VCALL(v4, 2)(v4, local_48) /* likely */;
    v5 = v3->f0x1a8_64;
    v6 = (void *)(v5 != 0 ? v5 : *(uint64_u *)local_48);
    v7 = *(uint64_u *)&local_48[8];
    *(ptr_u *)local_48 = v6;
    v8 = v3->f0x1b0_64;
    *(uint64_u *)&local_48[8] = v8 != 0 ? v8 : v7;
    v9 = v3->f0x1b8_64;
    *(uint64_u *)local_38 = v9 != 0 ? v9 : *(uint64_u *)local_38;
    v10 = v3->f0x1c0_64;
    v11 = *(uint64_u *)&local_38[8];
    a1->f0x38_32 = a2;
    v12 = a3->f0x4_32;
    *(uint64_u *)&local_38[8] = v10 != 0 ? v10 : v11;
    a1->f0x3c_32 = a3->f0x0_32;
    a1->f0x40_32 = v12;
    v13 = (void *)a1->f0x98_64;
    if (v13 != NULL) {
        VCALL(v13, 2)(v13, v6) /* likely */;
        v6 = *(ptr_u *)local_48;
    }
    a1->f0x98_64 = 0;
    v14 = (void *)a1->f0xa0_64;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14, v6) /* likely */;
        v6 = *(ptr_u *)local_48;
    }
    a1->f0xa0_64 = 0;
    if (a1->f0x50_64 == 0) {
        v15 = *(ptr_u *)&g_14251f348;
        shadow_1 = 2;
        v16 = (struct class_142014f60 *)VCALL(v15, 14)(v15, a1, 264, &shadow_1) /* likely */;
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v17 = (struct s_1413a4d10_32 *)class_142014f60__ctor(v16, a4);
        }
        v18 = (struct s_1413a4d10_32 *)a1->f0x50_64;
        if (v18 != NULL) {
            sub_14135f700(v18);
        }
        a1->f0x50_64 = (uint64_t)v17;
        a1->f0x28_64 = v17->f0x58_64;
        a1->f0x30_64 = (uint64_t)v17 + 48;
        *(ptr_u *)(v17->f0x58_64 + 48) = a1;
        v17->f0x58_64 = (uint64_t)a1;
        v6 = *(ptr_u *)local_48;
    }
    v19 = (void *)a1->f0xa8_64;
    if (v19 != NULL) {
        if ((uint32_t)VCALL(v19, 3)(v19, v6) /* likely */ == 6) {
            v20 = (void *)a1->f0xa8_64;
            sub_1413a5090(a1, VCALL(v20, 9)(v20) /* likely */);
        }
    } else {
        if (v6 != NULL) {
            if ((uint8_t)VCALL(v6, 7)(v6) /* likely */ != 0) {
                sub_1413a46c0(a1, *(uint64_u *)&local_48[8], *(uint64_u *)local_48);
                return;
            }
        }
        v21 = (void *)a1->f0x0_64;
        local_58 = (uint64_t)&g_14200ea30;
        VTCALL(v21, 1)(a1) /* likely */;
        local_50 = (uint64_t)a1;
        local_58 = (uint64_t)&g_14200ea70;
        sub_14139f760(a1, &local_58) /* likely */;
        v22 = (void *)local_50;
        local_58 = (uint64_t)&g_14200ea30;
        if (v22 != NULL) {
            VCALL(v22, 2)(v22) /* likely */;
        }
    }
    return;
}
