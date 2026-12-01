/* sub_1415d1160 @ 0x1415d1160
 * 168 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d11bb sub_1415c8b10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415d1160(i64 a0@rcx, i64 a1@rdx (unused, likely), v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d1160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1160_0) == 112, "");

// 0x1415d1160 sub_1415d1160 (168 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1415d1160(struct s_1415d1160_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x50_64;
    local_48 = a1->f0x40_64;
    local_30 = a1->f0x60_64;
    v2 = a1->f0x58_64;
    local_40 = v1;
    v3 = a1->f0x48_64;
    local_20 = v2;
    v4 = a1->f0x68_64;
    local_28 = v3;
    local_10 = v4;
    local_38 = 0;
    local_18 = 0;
    sub_1415c8b10(&local_48, a3) /* likely */;
    v5 = local_28;
    a1->f0x40_64 = local_48;
    v6 = local_40;
    a1->f0x48_64 = v5;
    v7 = local_20;
    a1->f0x50_64 = v6;
    v8 = local_30;
    a1->f0x58_64 = v7;
    v9 = local_10;
    a1->f0x60_64 = v8;
    a1->f0x68_64 = v9;
    return;
}
