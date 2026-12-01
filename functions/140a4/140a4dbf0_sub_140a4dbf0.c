/* sub_140a4dbf0 @ 0x140a4dbf0
 * 149 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4dc25 sub_140a4dbf0
 *   0x140a4dc32 sub_1417096b8
 *   0x140a4dc69 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a4dbf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4a240_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a4dbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4dbf0_0) == 1304, "");

// 0x140a4dbf0 sub_140a4dbf0 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_140a4dbf0(struct s_140a4dbf0_0 *a1)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0 & 0xfffffff0;
    do {
        v2 = (uint32_t)v1 & 7;
        v3 = *(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 1320);
        if (v3 != 0) {
            sub_140a4dbf0(v3) /* likely */;
            sub_14038f780();
        }
        if ((uint8_t)v2 > 6) {
            v1 = (uint32_t)v1 | 8;
            v4 = v2;
        } else {
            v5 = ((uint32_t)(v1 + 1) ^ (uint32_t)v1) & 7;
            v1 = (uint32_t)v1 ^ v5;
            v4 = v5;
        }
    } while (((uint8_t)v1 & 8) == 0);
    a1->f0x510_64 = 0;
    v6 = a1->f0x500_64;
    if (v6 != 0) {
        v4 = sub_140324820(v6) /* likely */;
        a1->f0x500_64 = 0;
    }
    return v4;
}
