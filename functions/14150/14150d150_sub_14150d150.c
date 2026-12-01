/* sub_14150d150 @ 0x14150d150
 * 77 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d177 sub_14150d260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021148 "Invalid local register %d, stack only has %d entries"
 * interface:
 *   signature: i64@rax sub_14150d150(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14150d150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d150_0) == 216, "");

// 0x14150d150 sub_14150d150 (77 bytes)
// likely: the result (heuristic)
void *sub_14150d150(struct s_14150d150_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = a1->f0xd0_64;
    if (v1 < v2) {
        return (void *)(((v2 - v1 - 1) << 5) + a1->f0xc8_64);
    }
    sub_14150d260(a1, "Invalid local register %d, stack only has %d entries", v1, (uint32_t)v2) /* likely */;
    return (void *)a1 + 72;
}
