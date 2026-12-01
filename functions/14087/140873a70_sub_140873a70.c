/* sub_140873a70 @ 0x140873a70
 * 55 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140873a70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140873a70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140873a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873a70_0) == 252, "");

// 0x140873a70 sub_140873a70 (55 bytes)
void sub_140873a70(struct s_140873a70_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 < 0 || a2 >= (int32_t)a1->f0xf8_32) {
        return;
    }
    v1 = ((int64_t)a2 << 6) + a1->f0xf0_64 + 16;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
    v2 = (void *)a1->f0x68_64;
    VCALL(v2, 107)(v2, a1, 0) /* likely */; return;
}
