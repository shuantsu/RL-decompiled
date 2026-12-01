/* class_141ba0070::class_141ba0070 @ 0x140468200
 * name: class_141ba0070::class_141ba0070 (vtable); C name class_141ba0070__ctor
 * 85 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0070 g_141ba0070 stored
 * constructor candidate of class_141ba0070 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ba0070__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba0070; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

struct s_140468200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140468200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468200_1) == 24, "");

struct s_140468200_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468200_2) == 12, "");

struct s_140468200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468200_32) == 12, "");

// 0x140468200 class_141ba0070__ctor (85 bytes)
// likely: the result (heuristic)
struct class_141ba0070 *class_141ba0070__ctor(struct class_141ba0070 *this, struct s_140468200_1 *a2, struct s_140468200_2 *a3, void *a4)
{
    struct s_140468200_32 *v1;

    this->vt = (void *)&g_141ba0070;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    v1 = (struct s_140468200_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    this->f0x10_64 = a2->f0x8_64;
    this->f0x18_64 = a2->f0x10_64;
    this->f0x20_64 = a3->f0x0_64;
    this->f0x28_32 = a3->f0x8_32;
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)a4;
    return this;
}
