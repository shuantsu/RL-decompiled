/* class_141cadd08::vf79 @ 0x140843650
 * name: class_141cadd08::vf79 (vtable); C name class_141cadd08__vf79
 * 55 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cadd08 (slot 79, overrides class_141cad7e8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141cadd08 vtable_141cadd08 [code]
 * interface:
 *   signature: i32@rax class_141cadd08__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cadd08; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140843650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843650_32) == 760, "");

// 0x140843650 class_141cadd08__vf79 (55 bytes)
// likely: the result (heuristic)
int32_t class_141cadd08__vf79(struct class_141cadd08 *this, void *a2)
{
    struct s_140843650_32 *v1, *v3;
    int32_t v2;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x2f4_32;
    if (v2 >= 1) {
        v3 = (struct s_140843650_32 *)this->f0x68_64;
        if (v3 == NULL || (int32_t)(v2 - v1->f0x2f0_32) < (int32_t)(v3->f0x2f4_32 - v3->f0x2f0_32)) {
            this->f0x68_64 = (uint64_t)v1;
        }
    }
    return 0;
}
