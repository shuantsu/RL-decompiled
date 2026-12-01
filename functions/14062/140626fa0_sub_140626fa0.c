/* sub_140626fa0 @ 0x140626fa0
 * 43 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140626fa0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32 */

struct s_140626fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fa0_32) == 84, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x398_8 */

// 0x140626fa0 sub_140626fa0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140626fa0(struct class_141e48388 *a1)
{
    struct class_141e483c8 *v1;

    v1 = (struct class_141e483c8 *)a1->f0x8_64;
    a1->f0x28_32 = *(uint32_u *)(a1->f0x10_64 + 80);
    if (v1->f0x398_8 == 5) {
        a1->f0x28_32 = 0x41200000;
    }
    return;
}
