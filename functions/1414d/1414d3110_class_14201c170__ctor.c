/* class_14201c170::class_14201c170 @ 0x1414d3110
 * name: class_14201c170::class_14201c170 (vtable); C name class_14201c170__ctor
 * 412 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3160 sub_14135f680
 *   0x1414d316f (indirect)
 *   0x1414d3186 sub_14135f680
 *   0x1414d3197 sub_14135f680
 *   0x1414d320d sub_1414d41c0
 *   0x1414d323c sub_14135f720
 *   0x1414d324c sub_14138ec00
 *   0x1414d3263 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a3a0 g_14201a3a0 stored
 *   0x14201c170 g_14201c170 stored
 *   0x142022220 g_142022220 stored
 * constructor candidate of class_14201c170 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c170__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_8, f0x78_64, f0x110_32, f0x118_64, f0x120_64, f0x128_32, … (20 in all) */

struct class_141dff9f0; /* likely: a class, its layout is in types.h */

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_1414d3110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3110_1) == 32, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_14201abf0; /* likely: a class, its layout is in types.h */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1414d3110 class_14201c170__ctor (412 bytes)
// likely: the result (heuristic)
struct class_14201c170 *class_14201c170__ctor(struct class_14201c170 *this, struct s_1414d3110_1 *a2, struct class_14200cf98 *a3, struct class_141dff9f0 *a4)
{
    uint64_t v1, v3;
    void *v2, *v6;
    struct class_14201abf0 *v4;
    struct class_14200cf98 *v5;
    struct class_142022220 *v7;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14201a3a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0x18_64 = (uint64_t)a4;
    this->f0x20_8 = (uint8_t)a4->vt->vf6(a4) /* likely */;
    this->vt = (void *)&g_14201c170;
    this->f0x28_64 = 0;
    sub_14135f680(a4);
    this->f0x30_64 = (uint64_t)a4;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    v1 = a2->f0x10_64;
    v2 = (void *)this + 144;
    v3 = 6;
    do {
        *(uint64_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 - 16) = 0;
        v2 = v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    this->f0x130_64 = v1;
    this->f0x110_32 = 1;
    this->f0x118_64 = 0;
    this->f0x128_32 = 1;
    this->f0x120_64 = 1;
    sub_1414d41c0((void *)this + 312, a2->f0x18_64);
    this->f0x628_64 = 0;
    this->f0x630_64 = 0;
    this->f0x638_64 = 0;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x48_64 = 0;
    this->f0x78_64 = 0;
    v4 = (struct class_14201abf0 *)this->f0x50_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    this->f0x50_64 = 0;
    sub_14138ec00(this->f0x10_64, this);
    v5 = (struct class_14200cf98 *)this->f0x10_64;
    v6 = (void *)v5->f0x40_64;
    v7 = (struct class_142022220 *)VCALL(v6, 10)(v6, 32, 0) /* likely */;
    if (v7 == NULL) {
        v5->f0x38_64 = 0;
    } else {
        v7->f0x8_64 = (uint64_t)v5;
        v7->f0x10_64 = (uint64_t)&v7->f0x10_64;
        v7->f0x18_64 = (uint64_t)&v7->f0x10_64;
        v7->vt = (void *)&g_142022220;
        v5->f0x38_64 = (uint64_t)v7;
    }
    return this;
}
