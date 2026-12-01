/* class_14207a400::class_14207a400 @ 0x1417d5fc0
 * name: class_14207a400::class_14207a400 (vtable); C name class_14207a400__ctor
 * 109 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d5fd0 class_141cf49a8::class_141cf49a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a400 g_14207a400 stored
 * constructor candidate of class_14207a400 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_14207a400__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d5fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5fc0_1) == 168, "");

struct class_14207a400; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_64, f0xa0_32, f0xa4_32 */

// 0x1417d5fc0 class_14207a400__ctor (109 bytes)
// likely: the result (heuristic)
struct class_14207a400 *class_14207a400__ctor(struct class_14207a400 *this, struct s_1417d5fc0_1 *a2)
{
    class_141cf49a8__ctor_2((struct class_141cf49a8 *)this, a2);
    this->vt = (void *)&g_14207a400;
    this->f0x90_32 = a2->f0x90_32;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_64 = a2->f0x98_64;
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa4_32 = a2->f0xa4_32;
    return this;
}
