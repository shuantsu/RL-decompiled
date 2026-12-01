/* sub_1413c7e80 @ 0x1413c7e80
 * 119 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7e9a sub_1413797e0
 *   0x1413c7eb5 sub_1413c5e50
 *   0x1413c7eca sub_1413c5c90
 *   0x1413c7ee2 sub_1413791d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425306c0 g_1425306c0 arg
 * interface:
 *   signature: i64@rax sub_1413c7e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1413c7e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7e80_0) == 48, "");

struct s_1413c7e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7e80_32) == 12, "");

// 0x1413c7e80 sub_1413c7e80 (119 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7e80(struct s_1413c7e80_0 *a1, void *a2)
{
    struct s_1413c7e80_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_1413c7e80_32 *)sub_1413797e0(a1, 0x10000);
    v2 = (void *)v1 + 64;
    if (a2 == NULL) {
        sub_1413c5c90(v2, 8);
        v1->f0xa_16 = v1->f0xa_16 & 0xdfff;
        v3 = 0xdfff;
    } else {
        sub_1413c5e50(v2, &g_1425306c0, a2);
        v1->f0xa_16 = v1->f0xa_16 | 0x2000;
        v3 = 8192;
    }
    if (a1->f0x28_64 == 0) {
        v3 = sub_1413791d0(a1);
    }
    return v3;
}
