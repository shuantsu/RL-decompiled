/* class_1420549c8::class_1420549c8 @ 0x141613530
 * name: class_1420549c8::class_1420549c8 (vtable); C name class_1420549c8__ctor
 * 190 bytes, 13 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420549c8 g_1420549c8 stored
 * constructor candidate of class_1420549c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420549c8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x6c_8, f0x6d_8 */

struct s_141613530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141613530_32 * */
    uint64_t f0x18_64; /* struct s_141613530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613530_1) == 32, "");

struct s_141613530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613530_32) == 36, "");

// 0x141613530 class_1420549c8__ctor (190 bytes)
// likely: the result (heuristic)
struct class_1420549c8 *class_1420549c8__ctor(struct class_1420549c8 *this, struct s_141613530_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141613530_32 *v4;
    void *v5;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420549c8;
    this->f0x8_32 = 1;
    this->f0x10_32 = a2->f0x0_32;
    this->f0x18_64 = a2->f0x8_64;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)&a2->f0x10_64;
    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            if (v2 == 10) {
                v3 = a2->f0x10_64 + 24;
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            } else if (v2 >= 11) {
                if (v2 < 16) {
                    v4 = (struct s_141613530_32 *)a2->f0x10_64;
                } else {
                    if (v2 > 17) goto L_1416135b5;
                    v4 = (struct s_141613530_32 *)a2->f0x18_64;
                }
                if (v4 != NULL) {
                    v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
        } else {
            v5 = (void *)a2->f0x8_64;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
    }
L_1416135b5:
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = (uint64_t)a3 * 1000;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 1;
    this->f0x6d_8 = a4;
    return this;
}
