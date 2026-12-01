/* class_141cfa1f8::class_141cfa1f8 @ 0x1417d6230
 * name: class_141cfa1f8::class_141cfa1f8 (vtable); C name class_141cfa1f8__ctor
 * 191 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6240 class_141cf49a8::class_141cf49a8 (2)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfa1f8 g_141cfa1f8 stored
 * constructor candidate of class_141cfa1f8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cfa1f8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6230_1) == 196, "");

struct class_141cfa1f8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_32 */

// 0x1417d6230 class_141cfa1f8__ctor (191 bytes)
// likely: the result (heuristic)
struct class_141cfa1f8 *class_141cfa1f8__ctor(struct class_141cfa1f8 *this, struct s_1417d6230_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    class_141cf49a8__ctor_2((struct class_141cf49a8 *)this, a2);
    this->vt = (void *)&g_141cfa1f8;
    v1 = (void *)a2 + 144;
    v2 = (void *)this + 152;
    v3 = 2;
    do {
        *(uint32_u *)(v2 - 8) = *(uint32_u *)v1;
        v4 = (uint64_t)a2 - (uint64_t)this + (uint64_t)v2;
        *(uint32_u *)(v2 - 4) = *(uint32_u *)(v4 - 4);
        *(uint32_u *)v2 = *(uint32_u *)v4;
        v1 = v1 + 12;
        v2 = v2 + 12;
        v3 = v3 - 1;
    } while (v3 != 0);
    this->f0xa8_32 = a2->f0xa8_32;
    this->f0xac_32 = a2->f0xac_32;
    this->f0xb0_32 = a2->f0xb0_32;
    this->f0xb4_32 = a2->f0xb4_32;
    this->f0xb8_64 = a2->f0xb8_64;
    this->f0xc0_32 = a2->f0xc0_32;
    return this;
}
