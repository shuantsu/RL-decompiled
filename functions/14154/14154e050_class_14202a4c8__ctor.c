/* class_14202a4c8::class_14202a4c8 @ 0x14154e050
 * name: class_14202a4c8::class_14202a4c8 (vtable); C name class_14202a4c8__ctor
 * 150 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e060 class_142054f48::class_142054f48
 *   0x14154e07d (indirect)
 *   0x14154e0d3 sub_141658de0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a4c8 g_14202a4c8 stored
 * constructor candidate of class_14202a4c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a4c8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154e050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e050_1) == 8, "");

struct class_14202a4c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14154e050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154e050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e050_32) == 136, "");

struct s_14154e050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e050_33) == 280, "");

// 0x14154e050 class_14202a4c8__ctor (150 bytes)
// likely: the result (heuristic)
struct class_14202a4c8 *class_14202a4c8__ctor(struct class_14202a4c8 *this, struct s_14154e050_1 *a2)
{
    struct s_14154e050_32 *v1;
    struct s_14154e050_33 *v2;
    uint64_t v3, v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_142054f48__ctor((struct class_142054f48 *)this, a2);
    this->vt = (void *)&g_14202a4c8;
    if (*(uint8_t *)VCALL(a2, 9)(a2, shadow_0, this) /* likely */ == 0) {
        return this;
    }
    v1 = (struct s_14154e050_32 *)this->f0x28_64;
    v2 = (struct s_14154e050_33 *)v1->f0x80_64;
    if (v2->f0xf8_64 != 0) {
        v3 = v2->f0xf8_64 - 1;
        v4 = *(uint64_u *)(*(uint64_u *)(v2->f0x110_64 + (v3 >> 6 << 3)) + (uint64_t)((uint32_t)v3 & 0x3f) * 136 + 8);
    } else {
        v4 = 0;
    }
    sub_141658de0(v1, v4, (void *)v2 + 144);
    return this;
}
