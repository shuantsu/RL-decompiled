/* sub_1413cdb50 @ 0x1413cdb50
 * 234 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cdc02 sub_1413cc2a0
 *   0x1413cdc0f sub_1413797e0
 *   0x1413cdc29 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a0ff0 g_1423a0ff0 addr
 * interface:
 *   signature: void sub_1413cdb50(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cdb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdb50_0) == 80, "");

// 0x1413cdb50 sub_1413cdb50 (234 bytes)
// likely: that there is no result (heuristic)
void sub_1413cdb50(struct s_1413cdb50_0 *a1, double a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint128_t v4;
    uint8_t local_38[16];

    if ((as_u64(a2) & 0x7ff0000000000000) == 0x7ff0000000000000 && (as_u64(a2) & 0xfffffffffffff) != 0) {
        return;
    }
    v1 = a1->f0x48_64;
    if (v1 == 0) {
        v2 = (void *)&g_1423a0ff0;
    } else {
        v3 = v1 & 0xfffffffffffff000;
        v2 = (void *)(*(uint64_u *)(*(uint64_u *)(v3 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v3 - 56) / 56) << 3) + 40) + 80);
    }
    v4 = *(uint128_u *)(v2 + 16);
    *(uint128_u *)local_38 = *(uint128_u *)v2;
    *(float_u *)&local_38[12] = (float)(a2 / 100.0);
    v5 = sub_1413797e0(sub_1413cc2a0(a1), 2);
    *(uint128_u *)(v5 + 80) = *(uint128_u *)local_38;
    *(uint128_u *)(v5 + 96) = v4;
    VCALL(a1, 53)(a1, 0) /* likely */;
    return;
}
