/* sub_140828f00 @ 0x140828f00
 * 79 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140828f23 sub_1405b7540
 *   0x140828f2f sub_1405bb2d0
 *   0x140828f3d sub_1403378d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d40 g_1424f7d40 read|write 8
 * interface:
 *   signature: void sub_140828f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140805990_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140828f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_140828f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828f00_0) == 424, "");

struct s_140828f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828f00_32) == 704, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140828f00 sub_140828f00 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140828f00(struct s_140828f00_0 *a1)
{
    struct s_1403378d0_0 *v1;

    if (a1->f0x1a0_64 == 0) {
        v1 = *(ptr_u *)&g_1424f7d40;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
            sub_1405bb2d0();
            v1 = *(ptr_u *)&g_1424f7d40;
        }
        sub_1403378d0(v1, 0);
    }
    return;
}
