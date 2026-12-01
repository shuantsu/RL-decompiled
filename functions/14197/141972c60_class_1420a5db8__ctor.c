/* class_1420a5db8::class_1420a5db8 @ 0x141972c60
 * name: class_1420a5db8::class_1420a5db8 (vtable); C name class_1420a5db8__ctor
 * 222 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a5db8 g_1420a5db8 stored
 * constructor candidate of class_1420a5db8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5db8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141972c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972c60_1) == 107, "");

struct class_1420a5db8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_8, f0x69_8, f0x6a_8 */

// 0x141972c60 class_1420a5db8__ctor (222 bytes)
// likely: the result (heuristic)
struct class_1420a5db8 *class_1420a5db8__ctor(struct class_1420a5db8 *this, struct s_141972c60_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v3, *v6, *v7, *v9;

    this->vt = (void *)&g_1420a5db8;
    v1 = (uint64_t)a2 - (uint64_t)this;
    v2 = (void *)a2 + 8;
    v3 = (void *)this + 16;
    v4 = 4;
    for (;;) {
        *(uint32_u *)(v3 - 8) = *(uint32_u *)v2;
        v5 = v1 + (uint64_t)v3;
        *(uint32_u *)(v3 - 4) = *(uint32_u *)(v5 - 4);
        *(uint32_u *)v3 = *(uint32_u *)v5;
        if (v4 != 1) {
            v2 = v2 + 12;
            v3 = v3 + 12;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    v6 = (void *)a2 + 56;
    v7 = (void *)this + 64;
    v8 = (uint32_t)(v4 + 1);
    do {
        *(uint32_u *)(v7 - 8) = *(uint32_u *)v6;
        v9 = v7 + v1;
        *(uint32_u *)(v7 - 4) = *(uint32_u *)(v9 - 4);
        *(uint32_u *)v7 = *(uint32_u *)v9;
        v6 = v6 + 12;
        v7 = v7 + 12;
        v8 = v8 - 1;
    } while (v8 != 0);
    this->f0x50_32 = a2->f0x50_32;
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x60_64 = a2->f0x60_64;
    this->f0x68_8 = a2->f0x68_8;
    this->f0x69_8 = a2->f0x69_8;
    this->f0x6a_8 = a2->f0x6a_8;
    return this;
}
