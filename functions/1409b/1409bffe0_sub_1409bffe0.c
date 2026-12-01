/* sub_1409bffe0 @ 0x1409bffe0
 * 133 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c0012 sub_140574680
 *   0x1409c002e (indirect)
 *   0x1409c004b sub_1409aa640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409bffe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a91d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409bffe0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1409bffe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bffe0_2) == 16, "");

struct s_1409aa640_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bffe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bffe0_32) == 152, "");

// 0x1409bffe0 sub_1409bffe0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1409bffe0(struct s_1409aa640_0 *a1, struct s_140574680_0 *a2, struct s_1409bffe0_2 *a3)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x0_64 + 184;
    v2 = *(ptr_u *)(a3->f0x8_64 + 144);
    v3 = *(uint64_u *)sub_140574680(a2);
    shadow_2 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 208)(v4, v3) /* likely */;
    }
    sub_1409aa640(a1, &shadow_2, v2 + 424, a3, v1);
    return;
}
