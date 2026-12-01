/* sub_14065eb00 @ 0x14065eb00
 * 62 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065eb33 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14065eb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065eb00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065eb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eb00_0) == 648, "");

struct s_14065eb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eb00_1) == 12, "");

// 0x14065eb00 sub_14065eb00 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_14065eb00(struct s_14065eb00_0 *a1, struct s_14065eb00_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1->f0x280_64;
    if (v1 != NULL) {
        v2 = a2->f0x0_64;
        local_10 = a2->f0x8_32;
        v3 = *(ptr_u *)v1;
        local_18 = v2;
        return VTCALL(v3, 223)(v1, &local_18, 0) /* likely */;
    }
    return 0;
}
