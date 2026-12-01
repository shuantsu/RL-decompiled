/* sub_141384840 @ 0x141384840
 * 137 bytes, 5 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413c6f80
 *   sub_1413c6f80
 *   sub_1413c6f80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141384840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_141384840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384840_32) == 160, "");

// 0x141384840 sub_141384840 (137 bytes)
// likely: the result (heuristic)
int8_t sub_141384840(struct s_1413c6f80_0 *a1, struct s_1413c6f80_2 *a2)
{
    uint64_t v1, v3;
    struct s_141384840_32 *v2;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40);
    v3 = v2->f0x90_64;
    if (v3 == 0) {
        return sub_1413c6f80(a1, v3, a2);
    }
    if (((uint8_t)v3 & 1) == 0) {
        return sub_1413c6f80(a1, (uint64_t)(v2->f0x98_64 != 0) + 1, a2);
    }
    return sub_1413c6f80(a1, *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8), a2);
}
