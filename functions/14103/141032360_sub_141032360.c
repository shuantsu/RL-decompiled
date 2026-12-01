/* sub_141032360 @ 0x141032360
 * 122 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103237c sub_140fa6210
 *   0x1410323aa memmove (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141032360(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141032360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032360_0) == 16, "");

// 0x141032360 sub_141032360 (122 bytes)
// likely: the result (heuristic)
void *sub_141032360(struct s_141032360_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x8_32;
    if (v1 >= a1->f0xc_32) {
        if ((uint8_t)sub_140fa6210(a1) == 0) {
            return NULL;
        }
    }
    if (v1 >= a1->f0xc_32) {
        return NULL;
    }
    v2 = a1->f0x8_32;
    v3 = (uint64_t)a2 << 4;
    v4 = a1->f0x0_64 + v3;
    if (a2 < v2) {
        memmove(v4 + 16, v4, (v2 - a2) << 4) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return (void *)(a1->f0x0_64 + v3);
}
