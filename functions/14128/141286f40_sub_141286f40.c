/* sub_141286f40 @ 0x141286f40
 * 135 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141286f54 __chkstk
 *   0x141286f68 sub_1411f30a0
 *   0x141286f87 sub_140278d80
 *   0x141286f96 sub_1412d2d70
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141286f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141286f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286f40_32) == 8, "");

struct s_1412d3630_1; /* likely: accessed elsewhere (types.h) */

// 0x141286f40 sub_141286f40 (135 bytes)
// likely: the result (heuristic)
int32_t sub_141286f40(struct s_140278d80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    v1 = *(int32_u *)(sub_1411f30a0(a1) + 4);
    if (a4 >= v1) {
        v2 = a3;
        do {
            sub_1412d2d70(v2, v2 + (a2 - (uint64_t)a3), sub_140278d80(a1));
            v2 = v2 + v1;
        } while ((uint64_t)v2 - (uint64_t)a3 <= a4 - v1);
    }
    return 1;
}
