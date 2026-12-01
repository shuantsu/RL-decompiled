/* sub_1407838e0 @ 0x1407838e0
 * 148 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407838e9 sub_1407909d0
 *   0x140783917 sub_1407889e0
 *   0x14078394d sub_140788670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407838e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1407838e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[156];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407838e0_0) == 272, "");

// 0x1407838e0 sub_1407838e0 (148 bytes)
// likely: the result (heuristic)
int32_t sub_1407838e0(struct s_1407838e0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_1407909d0(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x10c_32;
    local_18 = a1->f0x104_64;
    local_10 = v2;
    if (sub_1407889e0(0) != 0) {
        shadow_1 = 0;
        shadow_2 = 0;
        v3 = sub_140788670(&local_18, -1.0f, &shadow_1, &shadow_2, 0);
        v4 = (uint32_t)v3 != 0 ? shadow_1 : 0;
    } else {
        v4 = 0;
    }
    a1->f0x60_64 = v4;
    return v4 != 0;
}
