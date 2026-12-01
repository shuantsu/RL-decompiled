/* class_142028128::class_142028128 @ 0x14154b240
 * name: class_142028128::class_142028128 (vtable); C name class_142028128__ctor
 * 116 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b250 class_142027670::class_142027670 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028128 g_142028128 stored
 * constructor candidate of class_142028128 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142028128__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154b240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154b240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b240_1) == 136, "");

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64 */

struct s_14154b240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b240_32) == 64, "");

// 0x14154b240 class_142028128__ctor (116 bytes)
// likely: the result (heuristic)
struct class_142028128 *class_142028128__ctor(struct class_142028128 *this, struct s_14154b240_1 *a2)
{
    uint64_t v1;

    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142028128;
    v1 = *(uint64_u *)(a2->f0x80_64 + 56);
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = v1;
    this->f0x98_64 = 0;
    this->f0xa0_64 = v1;
    return this;
}
