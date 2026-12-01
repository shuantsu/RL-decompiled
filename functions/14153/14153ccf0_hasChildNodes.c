/* hasChildNodes @ 0x14153ccf0
 * name: hasChildNodes (registration table, likely)
 * registered (likely) as "hasChildNodes" in the table at 0x142023c40 (8 entries)
 * 182 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153cd02 sub_1414e28c0
 *   0x14153cd12 sub_1414e28c0
 *   0x14153cd60 sub_1414e77a0
 *   0x14153cd7b class_141f1f920::vf4
 *   0x14153cd8a sub_1414e77a0
 * tail calls:
 *   sub_1415329c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 * interface:
 *   signature: void hasChildNodes(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153ccf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153ccf0_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ccf0_0) == 24, "");

struct s_14153ccf0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ccf0_32) == 9, "");

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

// 0x14153ccf0 hasChildNodes (182 bytes)
// likely: that there is no result (heuristic)
void hasChildNodes(struct s_14153ccf0_0 *a1)
{
    uint64_t v1, v2, v4, v7;
    void *v3;
    struct s_14153ccf0_32 *v5, *v8;
    struct class_141f1f920 *v6;

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 != 0) {
        v5 = (struct s_14153ccf0_32 *)a1->f0x8_64;
        sub_1414e77a0(v5);
        v5->f0x0_8 = 2;
        v5->f0x8_8 = 0;
        v6 = *(ptr_u *)(v4 + 112);
        if (v6 != NULL && v6->f0x40_8 == 1) {
            v7 = class_141f1f920__vf4(v6);
            v8 = (struct s_14153ccf0_32 *)a1->f0x8_64;
            sub_1414e77a0(v8);
            v8->f0x0_8 = 2;
            v8->f0x8_8 = v7;
        }
    }
    return;
}
