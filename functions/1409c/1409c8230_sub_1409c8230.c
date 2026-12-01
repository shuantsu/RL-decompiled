/* sub_1409c8230 @ 0x1409c8230
 * 212 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8252 sub_140324820
 *   0x1409c8271 sub_140324820
 *   0x1409c8290 sub_140324820
 *   0x1409c82af sub_140324820
 *   0x1409c82bf sub_1402d35a0
 *   0x1409c82c8 sub_1402d35a0
 *   0x1409c82da sub_140324820
 *   0x1409c82f0 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c8230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c8230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409c8230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8230_0) == 264, "");

// 0x1409c8230 sub_1409c8230 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1409c8230(struct s_1409c8230_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x100_64 = 0;
    v1 = a1->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xf8_64 = 0;
    }
    a1->f0xe8_64 = 0;
    v2 = a1->f0xe0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xe0_64 = 0;
    }
    a1->f0xd8_64 = 0;
    v3 = a1->f0xd0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0xd0_64 = 0;
    }
    a1->f0xb0_64 = 0;
    v4 = a1->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0xa8_64 = 0;
    }
    sub_1402d35a0((void *)a1 + 104);
    sub_1402d35a0((void *)a1 + 88);
    a1->f0x50_64 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0x38_64 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
