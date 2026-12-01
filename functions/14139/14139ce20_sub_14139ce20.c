/* sub_14139ce20 @ 0x14139ce20
 * 186 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ce46 sub_1413741b0
 *   0x14139ce53 sub_141374610
 *   0x14139ce6d sub_14139d5b0
 *   0x14139ce8e sub_141373e20
 *   0x14139cec1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139ce20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14139ce20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ce20_0) == 16, "");

// 0x14139ce20 sub_14139ce20 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14139ce20(struct s_14139ce20_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6;
    uint32_t v5;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    sub_1413741b0(&local_18);
    sub_141374610(&local_18, a2);
    v1 = a1->f0x8_64 + 1;
    local_10 = a3;
    local_c = a4;
    sub_14139d5b0(a1, a1, v1);
    v2 = (void *)(a1->f0x0_64 - 16 + (a1->f0x8_64 << 4));
    if (v2 != NULL) {
        sub_141373e20(v2, &local_18);
        *(uint32_u *)(v2 + 8) = local_10;
        *(uint32_u *)(v2 + 12) = local_c;
    }
    v3 = (void *)(local_18 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return;
}
