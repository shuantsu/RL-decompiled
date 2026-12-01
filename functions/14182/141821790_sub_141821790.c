/* sub_141821790 @ 0x141821790
 * 23 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141821790(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821790_0) == 64, "");

// 0x141821790 sub_141821790 (23 bytes)
void sub_141821790(struct s_141821790_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x3c_32 = a2;
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 33)(v1, a2) /* likely */; return;
}
