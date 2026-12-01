/* sub_14148d5a0 @ 0x14148d5a0
 * 73 bytes, 9 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14148d5a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x20_64 */

struct s_14148d5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14148d5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d5a0_32) == 32, "");

struct s_14148d5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d5a0_33) == 28, "");

// 0x14148d5a0 sub_14148d5a0 (73 bytes)
// likely: the result (heuristic)
int8_t sub_14148d5a0(struct class_142016588 *this)
{
    struct class_142016550 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct s_14148d5a0_32 *v5;

    v1 = (struct class_142016550 *)this->f0x10_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x20_64;
    v4 = 0;
    do {
        if ((uint32_t)v4 >= v3) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)(v1->f0x18_64 + (v4 << 3));
        }
        if ((*(uint16_u *)(v5->f0x18_64 + 26) & 0x600) != 0) {
            return 1;
        }
        v6 = (uint32_t)v4 + 1;
        v4 = v6;
    } while (v6 < v2);
    return 0;
}
