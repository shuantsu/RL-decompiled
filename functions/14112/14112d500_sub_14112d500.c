/* sub_14112d500 @ 0x14112d500
 * 273 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112d5e8 (indirect)
 *   0x14112d5f9 sub_141124330
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_14112d500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112d500_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14112d500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d500_0) == 16, "");

struct s_14112d500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14112d500_32 * */
    uint64_t f0x10_64; /* struct s_14112d500_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d500_1) == 40, "");

struct s_14112d500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d500_32) == 16, "");

// 0x14112d500 sub_14112d500 (273 bytes)
// likely: that there is no result (heuristic)
void sub_14112d500(struct s_14112d500_0 *a1, struct s_14112d500_1 *a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    struct s_14112d500_32 *v7, *v8;

    v1 = a4;
    v2 = a3 << 1;
    if (a2 != NULL) {
        v3 = a2->f0x8_64;
        v4 = (v2 + 15 + v1) & 0xfffffffffffffff0;
        v5 = (uint32_t)-(int32_t)(a2->f0x20_64 != 0) & 0x10;
        if (v5 + v3 + v4 > a2->f0x18_64 + a2->f0x0_64) {
            a1->f0x8_64 = 0;
        } else {
            v6 = a2->f0x20_64;
            v7 = (struct s_14112d500_32 *)(v3 + v4);
            a2->f0x8_64 = (uint64_t)v7;
            if (v6 != 0) {
                v7->f0x0_64 = v4;
                v7->f0x8_64 = 0;
                a2->f0x8_64 = a2->f0x8_64 + v5;
                v7 = (struct s_14112d500_32 *)a2->f0x8_64;
            }
            v8 = (struct s_14112d500_32 *)a2->f0x10_64;
            a2->f0x10_64 = (uint64_t)v8 <= (uint64_t)v7 ? (uint64_t)v7 : (uint64_t)v8;
            a1->f0x8_64 = v3;
            if (v3 != 0) {
                if (a4 == 0) {
                    a1->f0x0_64 = v3;
                    return;
                }
                a1->f0x0_64 = (a4 - 1 + v3) & -a4;
                return;
            }
        }
    }
    v9 = ((fn_t)*(uint64_u *)&g_142398520)(v2, a4 != 0 ? v1 : 16) /* likely */;
    if (v9 == 0) {
        sub_141124330(v2);
    }
    a1->f0x0_64 = v9;
    return;
}
