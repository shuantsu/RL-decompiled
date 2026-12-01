/* sub_1413b4fb0 @ 0x1413b4fb0
 * 123 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4fd4 sub_1413b3f00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b4fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4fb0_0) == 104, "");

// 0x1413b4fb0 sub_1413b4fb0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_1413b4fb0(struct s_1413b4fb0_0 *a1)
{
    uint8_t v1, v2, v3, v4, v6;
    uint32_t v5;

    v1 = a1->f0x29_8;
    if (v1 != 0) {
        v2 = a1->f0x28_8;
        v3 = v1 - 1;
        a1->f0x29_8 = v3;
        v4 = v3 & 0x1f;
        a1->f0x28_8 = (shl8(1, v4) - 1) & v2;
        return lshr32((uint32_t)v2, v4);
    }
    a1->f0x29_8 = v1;
    if ((int32_t)(a1->f0x50_32 - a1->f0x4c_32) <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v5 = a1->f0x4c_32;
    v6 = *(uint8_t *)(v5 + a1->f0x60_64);
    a1->f0x4c_32 = v5 + 1;
    a1->f0x29_8 = 7;
    a1->f0x28_8 = v6 & 0x7f;
    return (uint32_t)v6 >> 7;
}
