/* sub_14140ea30 @ 0x14140ea30
 * 84 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ea4c sub_1413b3ef0
 *   0x14140ea6f sub_1413b5370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14140ea30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14140ea30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ea30_0) == 104, "");

// 0x14140ea30 sub_14140ea30 (84 bytes)
// likely: the result (heuristic)
int32_t sub_14140ea30(struct s_14140ea30_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    uint8_t v4;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3ef0(a1);
    }
    v2 = a1->f0x4c_32;
    v3 = v2 + 1;
    v4 = *(uint8_t *)(v2 + a1->f0x60_64);
    v5 = a1->f0x54_32 - a1->f0x50_32 - 1;
    a1->f0x4c_32 = v3;
    sub_1413b5370(a1, v3 + v5);
    return (uint32_t)v4 >> 7;
}
