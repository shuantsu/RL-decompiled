/* sub_141857a40 @ 0x141857a40
 * 35 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141857a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141857a40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[1];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857a40_1) == 64, "");

// 0x141857a40 sub_141857a40 (35 bytes)
// likely: the result (heuristic)
uint64_t sub_141857a40(void *a1, struct s_141857a40_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2->f0x3c_16 != 0xffff) {
        v1 = a2->f0x3f_8;
        v2 = *(ptr_u *)(a1 + (v1 << 3) + 8);
        if (v2 != NULL) {
            return VCALL(v2, 3)(v2, a2) /* likely */;
        }
    } else {
        v1 = 0xffff;
    }
    return (v1 & 0xffffffffffffff00) | 0;
}
