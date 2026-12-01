/* sub_140660220 @ 0x140660220
 * 73 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140660249 sub_1405c7d10
 *   0x14066025f sub_1405c7d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140660220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140660220_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c7d10_2; /* likely: accessed elsewhere (types.h) */

struct s_140660220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140660220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660220_0) == 648, "");

struct s_140660220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660220_32) == 232, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

// 0x140660220 sub_140660220 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140660220(struct s_140660220_0 *a1, struct s_1405c7d10_2 *a2, uint32_t a3)
{
    struct s_140660220_32 *v1;

    if (a3 != 0) {
        v1 = (struct s_140660220_32 *)a1->f0x280_64;
        if (v1 != NULL) {
            sub_1405c7d10((void *)a1 + 784, v1->f0xe0_64, a2);
            return;
        }
    }
    sub_1405c7d10((void *)a1 + 784, 0, a2);
    return;
}
