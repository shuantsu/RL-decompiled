/* sub_141814840 @ 0x141814840
 * 130 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814859 sub_14180e310
 *   0x141814880 sub_1418c9360
 *   0x14181488f sub_14180e6c0
 *   0x1418148a8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141814840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814840_0) == 480, "");

struct s_14180e310_1; /* likely: accessed elsewhere (types.h) */

struct s_14180e6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141814840 sub_141814840 (130 bytes)
// likely: the result (heuristic)
struct s_14180e6c0_1 *sub_141814840(struct s_141814840_0 *a1, struct s_14180e310_1 *a2)
{
    void *v1, *v3;
    struct s_14180e6c0_1 *v2;

    v1 = (void *)a1 + 376;
    v2 = (struct s_14180e6c0_1 *)sub_14180e310(v1, a2);
    if (v2 != NULL) {
        sub_1418c9360((void *)a1 + 584, v2);
        v3 = (void *)sub_14180e6c0(v1, v2);
        VCALL(v3, 150)(v3, a1->f0x1d8_64 + 1112) /* likely */;
        return v2;
    }
    return v2;
}
