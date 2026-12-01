/* sub_141285870 @ 0x141285870
 * 216 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128587d __chkstk
 *   0x141285891 sub_1411f30a0
 *   0x1412858c8 sub_1403e9b40
 *   0x1412858d2 sub_140278d80
 *   0x1412858e1 sub_140278d80
 *   0x1412858ec sub_140278d80
 *   0x14128590d sub_1412d1960
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141285870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141285870_32) == 8, "");

struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x141285870 sub_141285870 (216 bytes)
// likely: the result (heuristic)
int32_t sub_141285870(struct s_140278d80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    __chkstk();
    v1 = *(int32_u *)(sub_1411f30a0(a1) + 4);
    if (a4 >= v1) {
        v2 = a3;
        do {
            v3 = sub_1403e9b40(a1);
            v4 = sub_140278d80(a1) + 256;
            v5 = sub_140278d80(a1);
            sub_1412d1960(v2, v2 + (a2 - (uint64_t)a3), sub_140278d80(a1), v5 + 128, v4, (uint32_t)v3);
            v2 = v2 + v1;
        } while ((uint64_t)v2 - (uint64_t)a3 <= a4 - v1);
    }
    return 1;
}
