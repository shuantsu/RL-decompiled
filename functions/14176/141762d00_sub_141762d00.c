/* sub_141762d00 @ 0x141762d00
 * 56 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141762d2b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141762d00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762d00_0) == 120, "");

// 0x141762d00 sub_141762d00 (56 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141762d00(struct s_141762d00_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        v3 = (void *)VCALL(v2, 2)(v2, (uint64_t)v1 << 1, 270) /* likely */;
        a1->f0x70_64 = (uint64_t)v3;
        return v3;
    }
    return NULL;
}
