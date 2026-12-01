/* class_142051fa8::class_142051fa8 @ 0x141612b40
 * name: class_142051fa8::class_142051fa8 (vtable); C name class_142051fa8__ctor
 * 184 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612b75 (indirect)
 *   0x141612bdd sub_1413ca850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051fa8 g_142051fa8 stored
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * constructor candidate of class_142051fa8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051fa8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_8 */

struct s_141612b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141612b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612b40_1) == 40, "");

struct s_141612b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141612b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612b40_32) == 80, "");

struct s_141612b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612b40_33) == 432, "");

struct s_141612b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612b40_34) == 56, "");

// 0x141612b40 class_142051fa8__ctor (184 bytes)
// likely: the result (heuristic)
struct class_142051fa8 *class_142051fa8__ctor(struct class_142051fa8 *this, struct s_141612b40_1 *a2)
{
    struct s_141612b40_32 *v1;
    struct s_141612b40_33 *v2;
    uint64_t v3, v4;

    this->vt = (void *)&g_142051fa8;
    this->f0x8_64 = 0;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = 0;
    v1 = (struct s_141612b40_32 *)a2->f0x20_64;
    VCALL(v1, 4)(v1) /* likely */;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 72);
    if (v2->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        v3 = v2->f0x1a8_64;
    } else {
        v4 = v2->f0xf8_64 - 1;
        v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x110_64 + (v4 >> 6 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 136 + 40) + 48);
    }
    this->f0x28_64 = v3;
    this->f0x30_8 = 0;
    sub_1413ca850(a2, this);
    this->f0x10_64 = 0;
    return this;
}
