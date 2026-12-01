/* sub_14163aa80 @ 0x14163aa80
 * 52 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163aa9c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163aa80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141628140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14163aa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163aa80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aa80_0) == 32, "");

struct s_14163aa80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14163aa80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aa80_32) == 64, "");

struct s_14163aa80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aa80_33) == 110, "");

// 0x14163aa80 sub_14163aa80 (52 bytes)
// likely: the result (heuristic)
void *sub_14163aa80(struct s_14163aa80_0 *a1)
{
    struct s_14163aa80_33 *v1;
    void *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = VCALL(v2, 1)(v2) /* likely */;
        if (v3 != 0) {
            return (void *)(v3 - 56);
        }
    }
    return NULL;
}
