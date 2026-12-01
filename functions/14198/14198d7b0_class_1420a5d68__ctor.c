/* class_1420a5d68::class_1420a5d68 @ 0x14198d7b0
 * name: class_1420a5d68::class_1420a5d68 (vtable); C name class_1420a5d68__ctor
 * 35 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a5d68 g_1420a5d68 stored
 * constructor candidate of class_1420a5d68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5d68__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198d7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198d7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d7b0_1) == 16, "");

struct class_1420a5d68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32 */

struct s_14198d7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14198d7b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d7b0_32) == 88, "");

struct s_14198d7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d7b0_33) == 364, "");

// 0x14198d7b0 class_1420a5d68__ctor (35 bytes)
// likely: the result (heuristic)
struct class_1420a5d68 *class_1420a5d68__ctor(struct class_1420a5d68 *this, struct s_14198d7b0_1 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_1420a5d68;
    this->f0x20_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + 80) + 360);
    return this;
}
