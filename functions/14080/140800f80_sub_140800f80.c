/* sub_140800f80 @ 0x140800f80
 * 52 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140800fa9 sub_140815070
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140800f80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140800f80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140800f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800f80_0) == 48, "");

struct s_140800f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800f80_32) == 448, "");

// 0x140800f80 sub_140800f80 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140800f80(struct s_140800f80_0 *a1)
{
    struct s_140800f80_32 *v1;

    if (a1->f0x28_64 != 0) {
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1 != NULL) {
            if (v1->f0x1b8_64 != 0) {
                sub_140815070(__noarg, a1);
            }
        }
    }
    return;
}
