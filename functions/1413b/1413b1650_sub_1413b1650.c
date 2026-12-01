/* sub_1413b1650 @ 0x1413b1650
 * 119 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b1666 sub_14135f700
 *   0x1413b1674 sub_14135f720
 *   0x1413b169a (indirect)
 *   0x1413b16b9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b1650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413b1650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b1650_0) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b1650 sub_1413b1650 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1413b1650(struct s_1413b1650_0 *a1)
{
    struct s_14135f700_0 *v1;
    struct s_14135f720_0 *v2;
    void *v3, *v4, *v6, *v7, *v8, *v10;
    uint32_t v5, v9;

    v1 = (struct s_14135f700_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f720_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    v3 = (void *)(a1->f0x18_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return;
}
