/* sub_1410ca5e0 @ 0x1410ca5e0
 * 27 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410ca5e0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ca110_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410ca5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca5e0_0) == 16, "");

// 0x1410ca5e0 sub_1410ca5e0 (27 bytes)
void sub_1410ca5e0(struct s_1410ca5e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    memset(v1, 0, a1->f0x0_32 << 2) /* likely */; return;
}
