/* sub_1413f0bc0 @ 0x1413f0bc0
 * 167 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0bf3 (indirect)
 *   0x1413f0c12 (indirect)
 *   0x1413f0c51 (indirect)
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f0bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f0bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0bc0_0) == 16, "");

// 0x1413f0bc0 sub_1413f0bc0 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f0bc0(struct s_1413f0bc0_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2, v7;
    uint32_t v3;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = VCALL(v1, 12)(v1, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL || *(uint32_u *)v4 != v3) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
        a1->f0x8_64 = 0;
        v6 = *(ptr_u *)&g_14251f348;
        v7 = VCALL(v6, 10)(v6, (uint64_t)(v3 + 1) << 2, 0) /* likely */;
        a1->f0x8_64 = v7;
        *(uint32_u *)v7 = v3;
    }
    return memcpy(a1->f0x8_64 + 4, a2 + 4, (uint64_t)v3 << 2) /* likely */;
}
