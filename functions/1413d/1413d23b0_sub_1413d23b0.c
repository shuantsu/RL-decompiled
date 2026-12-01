/* sub_1413d23b0 @ 0x1413d23b0
 * 43 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413d23b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d23b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d23b0_0) == 188, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4344_32 */

// 0x1413d23b0 sub_1413d23b0 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1413d23b0(struct s_1413d23b0_0 *a1, struct class_14200cf98 *a2)
{
    uint32_t v1;

    v1 = a1->f0xb8_32;
    if (((uint8_t)(v1 >> 21) & 1) != 0) {
        if ((((uint8_t)(a2->f0x4344_32 >> 3) ^ (uint8_t)(v1 >> 23)) & 1) == 0) {
            return 1;
        }
    }
    return 0;
}
