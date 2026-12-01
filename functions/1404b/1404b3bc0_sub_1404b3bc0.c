/* sub_1404b3bc0 @ 0x1404b3bc0
 * 61 bytes, 7 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1404b3bc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404abf20_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x160_32 */

struct s_1404b3bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3bc0_32) == 256, "");

// 0x1404b3bc0 sub_1404b3bc0 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1404b3bc0(struct class_141b8be28 *a1)
{
    struct s_1404b3bc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1404b3bc0_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = v1->f0xf8_32;
        if ((v2 & 1) == 0 && ((v2 & 8) == 0 || (v1->f0xfc_32 & 0x40000) != 0)) {
            return 0;
        }
    }
    if ((a1->f0x160_32 & 0x200) != 0) {
        return 0;
    }
    return 1;
}
