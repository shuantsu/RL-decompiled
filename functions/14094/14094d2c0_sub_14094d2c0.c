/* sub_14094d2c0 @ 0x14094d2c0
 * 84 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094d2f1 sub_140948600
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ceecf8 g_141ceecf8 stored
 *   0x1423c1738 g_1423c1738 read 4
 * interface:
 *   signature: i32@rax sub_14094d2c0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094d2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094d2c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d2c0_0) == 144, "");

struct s_14094d2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d2c0_32) == 108, "");

// 0x14094d2c0 sub_14094d2c0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_14094d2c0(struct s_14094d2c0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_14094d2c0_32 *v1;
    uint64_t local_48;
    uint64_t local_10;

    v1 = (struct s_14094d2c0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_32 != 0) {
        local_48 = (uint64_t)&g_141ceecf8;
        local_10 = (uint64_t)&local_48;
        if ((uint32_t)sub_140948600(a1, &local_48, r8, r9) /* likely */ != 0 && *(uint32_u *)&g_1423c1738 == 0) {
            return 1;
        }
    }
    return 0;
}
