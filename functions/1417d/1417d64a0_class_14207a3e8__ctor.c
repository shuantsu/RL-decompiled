/* class_14207a3e8::class_14207a3e8 @ 0x1417d64a0
 * name: class_14207a3e8::class_14207a3e8 (vtable); C name class_14207a3e8__ctor
 * 259 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d64b0 class_141cf49a8::class_141cf49a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a3e8 g_14207a3e8 stored
 * constructor candidate of class_14207a3e8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_14207a3e8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d64a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d64a0_1) == 240, "");

struct class_14207a3e8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xb0_64, f0xb8_64, f0xc0_32, f0xc4_64, f0xcc_32, f0xd0_64, f0xd8_32, f0xdc_64, f0xe4_32, f0xe8_32, f0xec_32 */

// 0x1417d64a0 class_14207a3e8__ctor (259 bytes)
// likely: the result (heuristic)
struct class_14207a3e8 *class_14207a3e8__ctor(struct class_14207a3e8 *this, struct s_1417d64a0_1 *a2)
{
    class_141cf49a8__ctor_2((struct class_141cf49a8 *)this, a2);
    this->vt = (void *)&g_14207a3e8;
    this->f0x90_32 = a2->f0x90_32;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_32 = a2->f0x9c_32;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)((void *)a2 + 160);
    this->f0xb0_64 = a2->f0xb0_64;
    this->f0xb8_64 = a2->f0xb8_64;
    this->f0xc0_32 = a2->f0xc0_32;
    this->f0xc4_64 = a2->f0xc4_64;
    this->f0xcc_32 = a2->f0xcc_32;
    this->f0xd0_64 = a2->f0xd0_64;
    this->f0xd8_32 = a2->f0xd8_32;
    this->f0xdc_64 = a2->f0xdc_64;
    this->f0xe4_32 = a2->f0xe4_32;
    this->f0xe8_32 = a2->f0xe8_32;
    this->f0xec_32 = a2->f0xec_32;
    return this;
}
