/* sub_1404698b0 @ 0x1404698b0
 * 170 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404698d4 (indirect)
 *   0x1404698ef (indirect)
 *   0x14046991f (indirect)
 *   0x140469949 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404698b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404698b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404698b0_0) == 84, "");

// 0x1404698b0 sub_1404698b0 (170 bytes)
// likely: the result (heuristic)
struct s_1404698b0_0 *sub_1404698b0(struct s_1404698b0_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x18_32 == 0) {
        shadow_0 = *(uint8_t *)a2;
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    } else {
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
        *(uint8_t *)a2 = shadow_0;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 4, 4) /* likely */;
        return a1;
    }
    v1 = a2 + 7;
    v2 = 3;
    do {
        VCALL(a1, 1)(a1, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return a1;
}
