/* sub_1405317f0 @ 0x1405317f0
 * 135 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531822 sub_1405317f0
 *   0x14053182f sub_1417096b8
 *   0x14053185f sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405317f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405317f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405317f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405317f0_0) == 16, "");

// 0x1405317f0 sub_1405317f0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_1405317f0(struct s_1405317f0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0 & 0xfffffff0;
    do {
        v2 = (uint32_t)v1 & 7;
        v3 = *(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 24);
        if (v3 != 0) {
            sub_1405317f0(v3) /* likely */;
            sub_14038f780();
        }
        if ((uint8_t)v2 > 6) {
            v1 = (uint32_t)v1 | 8;
        } else {
            v1 = (uint32_t)v1 ^ (((uint32_t)(v1 + 1) ^ (uint32_t)v1) & 7);
        }
    } while (((uint8_t)v1 & 8) == 0);
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
