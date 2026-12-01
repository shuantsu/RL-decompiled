/* sub_141366470 @ 0x141366470
 * 141 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413664b9 sub_14135f700
 *   0x1413664c9 sub_1413709c0
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141366470(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141366470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366470_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141366470 sub_141366470 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141366470(struct s_141366470_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    struct s_14135f700_0 *v4;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
    }
    do {
        v4 = *(ptr_u *)(v2 + 8);
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        v5 = *(ptr_u *)v2;
        if ((void *)v5 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v5);
        }
        v2 = v2 - 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}
