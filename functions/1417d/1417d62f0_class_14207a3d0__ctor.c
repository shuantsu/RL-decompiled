/* class_14207a3d0::class_14207a3d0 @ 0x1417d62f0
 * name: class_14207a3d0::class_14207a3d0 (vtable); C name class_14207a3d0__ctor
 * 179 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6300 class_141cf49a8::class_141cf49a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a3d0 g_14207a3d0 stored
 * constructor candidate of class_14207a3d0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_14207a3d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d62f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d62f0_1) == 208, "");

struct class_14207a3d0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_32, f0xb4_64, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

// 0x1417d62f0 class_14207a3d0__ctor (179 bytes)
// likely: the result (heuristic)
struct class_14207a3d0 *class_14207a3d0__ctor(struct class_14207a3d0 *this, struct s_1417d62f0_1 *a2)
{
    class_141cf49a8__ctor_2((struct class_141cf49a8 *)this, a2);
    this->vt = (void *)&g_14207a3d0;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)a2 + 144);
    this->f0xa0_64 = a2->f0xa0_64;
    this->f0xa8_64 = a2->f0xa8_64;
    this->f0xb0_32 = a2->f0xb0_32;
    this->f0xb4_64 = a2->f0xb4_64;
    this->f0xbc_32 = a2->f0xbc_32;
    this->f0xc0_32 = a2->f0xc0_32;
    this->f0xc4_32 = a2->f0xc4_32;
    this->f0xc8_32 = a2->f0xc8_32;
    this->f0xcc_32 = a2->f0xcc_32;
    return this;
}
