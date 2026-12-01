/* sub_141762f60 @ 0x141762f60
 * 86 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141762f83 (indirect)
 *   0x141762fab sub_14176c360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141762f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762f60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762f60_0) == 32, "");

// 0x141762f60 sub_141762f60 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141762f60(struct s_141762f60_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5, v6;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, (uint64_t)a1->f0x0_32 * 12, 273) /* likely */;
    v3 = (void *)a1->f0x10_64;
    v4 = (void *)a1->f0x8_64;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    a1->f0x18_64 = v2;
    sub_14176c360(v6, v5, v4, v3, 0, v2, 1);
    return;
}
