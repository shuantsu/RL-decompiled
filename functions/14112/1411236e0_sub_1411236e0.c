/* sub_1411236e0 @ 0x1411236e0
 * 187 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112376a (indirect)
 *   0x141123780 sub_141124330
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_1411236e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411236e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411236e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411236e0_32 * */
    uint64_t f0x10_64; /* struct s_1411236e0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411236e0_0) == 44, "");

struct s_1411236e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411236e0_32) == 16, "");

// 0x1411236e0 sub_1411236e0 (187 bytes)
// likely: the result (heuristic)
uint64_t sub_1411236e0(struct s_1411236e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_1411236e0_32 *v5, *v6;

    v1 = a1->f0x20_64;
    v2 = (a2 + 15) & 0xfffffffffffffff0;
    v3 = a1->f0x8_64;
    v4 = (uint32_t)-(int32_t)(v1 != 0) & 0x10;
    if (v4 + v3 + v2 <= a1->f0x18_64 + a1->f0x0_64) {
        v5 = (struct s_1411236e0_32 *)(v3 + v2);
        a1->f0x8_64 = (uint64_t)v5;
        if (v1 != 0) {
            v5->f0x0_64 = v2;
            v5->f0x8_64 = 0;
            a1->f0x8_64 = a1->f0x8_64 + v4;
            v5 = (struct s_1411236e0_32 *)a1->f0x8_64;
        }
        v6 = (struct s_1411236e0_32 *)a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v6 <= (uint64_t)v5 ? (uint64_t)v5 : (uint64_t)v6;
        return v3;
    }
    if (a3 != 0 || a1->f0x28_32 == a3) {
        return 0;
    }
    v7 = ((fn_t)*(uint64_u *)&g_142398520)(v2, a3 + 16, v3, a1) /* likely */;
    if (v7 == 0) {
        sub_141124330(v2);
    }
    return v7;
}
