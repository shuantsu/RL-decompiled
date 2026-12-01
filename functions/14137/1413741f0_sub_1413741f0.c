/* sub_1413741f0 @ 0x1413741f0
 * 113 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137423b sub_141375e80
 *   0x141374249 memcpy (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_1413741f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1413741f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413741f0_0) == 48, "");

// 0x1413741f0 sub_1413741f0 (113 bytes)
// likely: the result (heuristic)
struct s_1413741f0_0 *sub_1413741f0(struct s_1413741f0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    a1->f0x18_64 = 512;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2 != NULL ? a2 : (void *)&g_141f45ceb;
    a1->f0x10_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x28_64 = a3;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(v1 + v2) != 0);
    sub_141375e80(a1, v2);
    memcpy(a1->f0x0_64, v1, v2) /* likely */;
    return a1;
}
