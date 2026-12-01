/* sub_14099ca10 @ 0x14099ca10
 * 175 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099ca3e sub_1408669f0
 *   0x14099ca68 (indirect)
 *   0x14099ca7c sub_1408669f0
 *   0x14099ca90 (indirect)
 *   0x14099ca9e sub_14047d910
 *   0x14099caaf sub_1405d8600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099ca10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099ca10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099ca10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_14099ca10_32 * */
    uint64_t f0x270_64;
    uint8_t _pad_0x278[320];
    uint64_t f0x3b8_64; /* struct s_1408669f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ca10_0) == 960, "");

struct s_14099ca10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64; /* struct s_14099ca10_33 * */
    uint8_t _pad_0x160[96];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ca10_32) == 452, "");

struct s_14099ca10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ca10_33) == 280, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14099ca10 sub_14099ca10 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14099ca10(struct s_14099ca10_0 *a1)
{
    struct s_14099ca10_33 *v1;
    uint64_t v2;
    struct s_14099ca10_32 *v3, *v4;
    uint8_t local_48[64];

    v1 = *(ptr_u *)(a1->f0x268_64 + 344);
    if (v1 != NULL) {
        v1->f0x114_32 = v1->f0x114_32 & 0xffffffbf;
        sub_1408669f0(a1->f0x3b8_64, v1);
        a1->f0x270_64 = 0;
    }
    v2 = a1->f0x268_64 + 448;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffff7;
    v3 = (struct s_14099ca10_32 *)a1->f0x268_64;
    VCALL(v3, 90)(v3, 0) /* likely */;
    sub_1408669f0(a1->f0x3b8_64, a1->f0x268_64);
    v4 = (struct s_14099ca10_32 *)a1->f0x268_64;
    VCALL(v4, 88)(v4, 1) /* likely */;
    sub_14047d910(a1, local_48);
    sub_1405d8600(a1->f0x268_64, local_48) /* likely */;
    return;
}
