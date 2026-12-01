/* sub_140f7be80 @ 0x140f7be80
 * 101 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7bea1 (indirect)
 *   0x140f7bec3 sub_140f7bfb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7be80(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9c8d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f7be80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7be80_0) == 48, "");

// 0x140f7be80 sub_140f7be80 (101 bytes)
void sub_140f7be80(struct s_140f7be80_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        a1->f0x28_64 = 0;
        return;
    }
    v2 = a1->f0x20_64;
    v3 = (void *)a1->f0x0_64;
    if (v3 == NULL) {
        sub_140f7bfb0();
        a1->f0x28_64 = 0;
        return;
    }
    VCALL(v3, 2)(v3, v1, v2) /* likely */;
    a1->f0x28_64 = 0;
    return;
}
