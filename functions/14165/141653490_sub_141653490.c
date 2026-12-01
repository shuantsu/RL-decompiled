/* sub_141653490 @ 0x141653490
 * 57 bytes, 4 blocks, 14 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141650330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141653490(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141650330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141650330_0; /* likely: accessed elsewhere (types.h) */

struct s_141653490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653490_32) == 36, "");

// 0x141653490 sub_141653490 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141653490(struct s_141650330_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = *(uint64_u *)a2 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = *(uint64_u *)a2 + 32;
    v3 = *(uint32_u *)v2 & 0x70000000;
    if (v3 == 0x50000000 || v3 == 0) {
        return;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xdfffffff;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x50000000;
    sub_141650330(a1, *(uint64_u *)a2); return;
}
