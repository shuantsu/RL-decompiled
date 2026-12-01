/* sub_141645420 @ 0x141645420
 * 107 bytes, 8 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141645420(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141645420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645420_32) == 48, "");

struct s_141645420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645420_33) == 48, "");

struct s_141645420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141645420_35 * */
    uint64_t f0x200_64; /* struct s_141645420_35 * */
    uint64_t f0x208_64; /* struct s_141645420_35 * */
    uint64_t f0x210_64; /* struct s_141645420_35 * */
    uint64_t f0x218_64; /* struct s_141645420_35 * */
    uint8_t _pad_0x220[88];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645420_34) == 640, "");

struct s_141645420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645420_35) == 208, "");

// 0x141645420 sub_141645420 (107 bytes)
// likely: the result (heuristic)
int8_t sub_141645420(struct class_142051ec8 *this, uint64_t a2)
{
    struct s_141645420_34 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
    if (a2 == *(uint64_u *)(v1->f0x208_64 + 200)) {
        return 1;
    }
    if (a2 == *(uint64_u *)(v1->f0x210_64 + 200)) {
        return 1;
    }
    if (a2 == *(uint64_u *)(v1->f0x200_64 + 200)) {
        return 1;
    }
    if (a2 != *(uint64_u *)(v1->f0x1f8_64 + 200) && a2 != v1->f0x278_64) {
        if (a2 != *(uint64_u *)(v1->f0x218_64 + 200)) {
            return 0;
        }
    }
    return 1;
}
