/* sub_1405cde30 @ 0x1405cde30
 * 311 bytes, 3 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cdea0 (indirect)
 *   0x1405cded2 (indirect)
 *   0x1405cdefd (indirect)
 *   0x1405cdf2a (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1405cde30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cde30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1405cde30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cde30_0) == 48, "");

struct s_1405cde30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cde30_32) == 348, "");

// 0x1405cde30 sub_1405cde30 (311 bytes)
// likely: that there is no result (heuristic)
void sub_1405cde30(struct s_1405cde30_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7;
    int32_t v2, v8;
    uint32_t v4;
    uint128_t local_68;
    uint32_t local_58;
    uint128_t local_54;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_68 = u128(0x3f80000000000000, 0x3f80000000000000);
    shadow_1 = 0;
    v1 = (void *)a1 + 56;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 153)(v3, *(uint64_u *)v1, 0) /* likely */;
        v4 = *(uint32_u *)(a1->f0x28_64 + 344);
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 93)(v5, 0, 0, 0.0, v4, v4, 0x3f800000) /* likely */;
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 176)(v6, 1, &local_68, 0, 0, 0, 0) /* likely */;
        local_54 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        local_40 = 0;
        local_58 = v2;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 63)(v7, *(uint64_u *)v1, 1, &local_58) /* likely */;
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < 6);
    return;
}
