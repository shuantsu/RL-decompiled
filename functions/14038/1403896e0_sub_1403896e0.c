/* sub_1403896e0 @ 0x1403896e0
 * 380 bytes, 12 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403897b1 (indirect)
 *   0x1403897ec (indirect)
 *   0x1403897fd (indirect)
 *   0x14038980e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403896e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140389680_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403896e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403896e0_1) == 28, "");

struct s_1403896e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403896e0_0) == 12, "");

// 0x1403896e0 sub_1403896e0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_1403896e0(struct s_1403896e0_0 *a1, struct s_1403896e0_1 *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2, v11, v13, v14, v15, v16, v17, v18, v20, v21;
    uint64_t v12, v19;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a5;
    v2 = (a2->f0xc_32 & 0x7fffffff) < 7 ? (uint32_t)20 : 22;
    v3 = -v1;
    v4 = v3 < 0 ? v1 : v3;
    v5 = -a4;
    v6 = v5 < 0 ? a4 : v5;
    v7 = -a3;
    v8 = v7 < 0 ? a3 : v7;
    v9 = v8 >= v6 ? v8 : v6;
    v10 = v9 >= v4 ? v9 : v4;
    v11 = v10 + 1;
    if (v10 != -1) {
        v12 = v10 == -1 ? (uint64_t)v11 : (uint64_t)(31 - clz32(v11));
        v13 = 31 - (uint32_t)v12;
    } else {
        v13 = 32;
        v12 = v11;
    }
    if (v10 != 0) {
        v14 = 31 - (uint32_t)(v10 == 0 ? v12 : (uint64_t)(31 - clz32((uint32_t)v10)));
    } else {
        v14 = 32;
    }
    v15 = (32 - v14) & ~((int32_t)(v13 << 26) >> 31);
    if (v15 != 0) {
        v16 = v15 < v2 ? v15 : v2;
    } else {
        v16 = 1;
    }
    a5 = v16 - 1;
    VCALL(a2, 4)(a2, &a5, v2) /* likely */;
    v17 = a5;
    v18 = (uint32_t)1 << ((uint8_t)(v17 + 1) & 0x1f);
    v19 = (uint32_t)1 << ((uint8_t)(v17 + 2) & 0x1f);
    shadow_2 = v18 + a3;
    shadow_3 = v18 + a4;
    shadow_1 = v18 + v1;
    VCALL(a2, 4)(a2, &shadow_2, v19) /* likely */;
    VCALL(a2, 4)(a2, &shadow_3, v19) /* likely */;
    VCALL(a2, 4)(a2, &shadow_1, v19) /* likely */;
    if (a2->f0x18_32 != 0) {
        v20 = shadow_3 - v18;
        a1->f0x0_32 = v_sitof32x4((uint128_t)(shadow_2 - v18));
        v21 = shadow_1 - v18;
        a1->f0x4_32 = v_sitof32x4((uint128_t)v20);
        a1->f0x8_32 = v_sitof32x4((uint128_t)v21);
    }
    return;
}
