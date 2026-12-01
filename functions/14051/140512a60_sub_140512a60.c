/* sub_140512a60 @ 0x140512a60
 * 152 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140512a87 sub_140a8fd30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ea8 g_1422c3ea8 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i64@rax sub_140512a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140512a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0x12d_8, f0x160_32 */

struct s_140512a60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512a60_0) == 8, "");

// 0x140512a60 sub_140512a60 (152 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140512a60_0 *sub_140512a60(struct s_140512a60_0 *a1, struct class_141c1cd08 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    bool v3;

    a1->f0x0_32 = a2->f0x160_32;
    a1->f0x4_32 = a2->f0x12d_8;
    v1 = sub_140a8fd30(&g_142505eb0, 57);
    v2 = a1->f0x4_32;
    v3 = v2 != 7;
    if (v3 || *(uint64_u *)v1 != 0) {
        if (v2 != 8) {
            if (v3) {
                v4 = v2;
            } else {
                v5 = *(uint32_u *)&g_1422c2a40;
                if (((v5 & 0xfffffff9) != 0 || v5 == 2) && *(uint32_u *)&g_1422c2a40 - 8 >= 5) {
                    a1->f0x4_32 = 0;
                    v4 = 0;
                } else {
                    v4 = v2;
                }
            }
        } else if (*(uint32_u *)&g_1422c3ea8 != 0) {
            v4 = v2;
        } else {
            a1->f0x4_32 = 0;
            v4 = 0;
        }
    } else {
        a1->f0x4_32 = 0;
        v4 = 0;
    }
    if (*(uint32_u *)&g_1422c2a40 == 6 && v4 != 7) {
        a1->f0x4_32 = 0;
    }
    return a1;
}
