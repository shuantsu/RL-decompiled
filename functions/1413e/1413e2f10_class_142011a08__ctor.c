/* class_142011a08::class_142011a08 @ 0x1413e2f10
 * name: class_142011a08::class_142011a08 (vtable); C name class_142011a08__ctor
 * 314 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e2f4d sub_14135f680
 *   0x1413e2fd3 (indirect)
 *   0x1413e2fe6 class_14200cb80::class_14200cb80 (2)
 *   0x1413e3009 sub_1413792e0
 *   0x1413e3021 sub_1413793c0
 *   0x1413e302d sub_1413e39a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 *   0x142011a08 g_142011a08 stored
 * constructor candidate of class_142011a08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011a08__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x84_64, f0x8c_64, … (23 in all) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e2f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2f10_1) == 8, "");

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413e2f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2f10_32) == 16, "");

// 0x1413e2f10 class_142011a08__ctor (314 bytes)
// likely: the result (heuristic)
struct class_142011a08 *class_142011a08__ctor(struct class_142011a08 *this, struct s_1413e2f10_1 *a2, struct s_14135f680_0 *a3)
{
    struct s_1413e2f10_1 *v1;
    void *v2;
    struct class_14200cbd0 *v3;
    struct s_1413e2f10_32 *v4, *v5;
    uint64_t v6;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_142011a08;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x84_64 = 0;
    this->f0x8c_64 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_64 = 0;
    this->f0xa4_64 = 0;
    this->f0xac_64 = 0;
    this->f0xb4_32 = 0x3f800000;
    this->f0xb8_8 = 0;
    v1 = (struct s_1413e2f10_1 *)this->f0x28_64;
    this->f0xcc_8 = 1;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    v2 = (void *)v1->f0x0_64;
    v3 = (struct class_14200cbd0 *)VCALL(v2, 10)(v2, 160, 0) /* likely */;
    if (v3 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v3, 2);
        v3->vt = (void *)&g_14200cbd0;
        v3->f0x98_64 = 0;
        v3->f0x90_64 = 0;
    }
    v4 = (struct s_1413e2f10_32 *)sub_1413792e0(v1, v3);
    v5 = (struct s_1413e2f10_32 *)this->f0x20_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
        v5->f0x8_64 = v6 - 1;
        if (v6 == 1) {
            sub_1413793c0(v5);
        }
    }
    this->f0x20_64 = (uint64_t)v4;
    sub_1413e39a0(this);
    return this;
}
