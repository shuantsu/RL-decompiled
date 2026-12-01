/* sub_141488990 @ 0x141488990
 * 364 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414889a3 sub_1413ed770
 *   0x1414889cb sub_140cd92e0
 *   0x141488a07 (indirect)
 *   0x141488ab5 sub_141486810
 *   0x141488ada (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141488990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141488990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488990_32) == 16, "");

struct s_141488990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488990_33) == 16, "");

struct s_141488990_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488990_34) == 20, "");

// 0x141488990 sub_141488990 (364 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141488990(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v9;
    void *v2, *v10, *v12;
    struct s_141488990_33 *v5, *v8;
    struct s_141488990_34 *v11;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1413ed770(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 75;
    shadow_3 = 0;
    v3 = VCALL(v2, 14)(v2, a2, (v1 << 5) + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 32;
        *(uint64_u *)(v4 + shadow_3 - 16) = 0xfffffffffffffffe;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)a1;
    if (v5 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v6 = 0;
    v7 = v5->f0x8_64 + 1;
    do {
        v8 = *(ptr_u *)a1;
        v9 = (uint64_t)v8 + v6 + 16;
        if (*(uint64_u *)v9 != -2) {
            v10 = (void *)v8 + 32 + v6;
            v11 = *(ptr_u *)v10;
            sub_141486810(&shadow_3, a2, v10, ((uint64_t)v11->f0x10_16 << 1) ^ v11->f0x12_16 ^ v11->f0xe_16 ^ v11->f0xc_16 ^ v11->f0xa_16 ^ v11->f0x8_16 ^ (v11->f0x0_64 >> 6) ^ v11->f0x0_64) /* likely */;
            *(uint64_u *)v9 = 0xfffffffffffffffe;
        }
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
