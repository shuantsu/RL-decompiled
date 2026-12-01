/* sub_141645b20 @ 0x141645b20
 * 36 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645b2d class_1420083a0::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141645b20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3677 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645b20_0) == 32, "");

struct class_1420083a0; /* likely: a class, its layout is in types.h */

// 0x141645b20 sub_141645b20 (36 bytes)
// likely: the result (heuristic)
int8_t sub_141645b20(struct s_141645b20_0 *a1)
{
    struct class_1420083a0 *v1;

    v1 = (struct class_1420083a0 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)class_1420083a0__vf1(v1) == 0) {
            return 1;
        }
    }
    return 0;
}
