/* class_142082ee0::class_142082ee0 @ 0x14181e350
 * name: class_142082ee0::class_142082ee0 (vtable); C name class_142082ee0__ctor
 * 442 bytes, 10 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe5d0, unwind sub_1419fe5dc, unwind sub_1419fe5ec, unwind sub_1419fe5fc, unwind sub_1419fe60c, unwind sub_1419fe61f
 * calls:
 *   0x14181e396 class_142076bf0::class_142076bf0
 *   0x14181e400 sub_14177bdd0
 *   0x14181e48d sub_14181f450
 *   0x14181e4c4 sub_141753c30
 *   0x14181e4e1 sub_1417a77e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142082e80 g_142082e80 stored
 *   0x142082ee0 g_142082ee0 stored
 *   0x142082f48 g_142082f48 stored
 * constructor candidate of class_142082ee0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142082ee0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x80_64, … (25 in all) */

struct class_1420822e8; /* likely: a class, its layout is in types.h */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_14181e350_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e350_1) == 48, "");

struct s_14181f450_1; /* likely: accessed elsewhere (types.h) */

// 0x14181e350 class_142082ee0__ctor (442 bytes)
// likely: the result; the types of 2 variables (heuristic)
struct class_142082ee0 *class_142082ee0__ctor(struct class_142082ee0 *this, struct s_14181e350_1 *a2, struct class_14207a490 *a3, struct class_1420822e8 *a4)
{
    struct class_14207a490 *v1;
    struct class_1420822e8 *v2, *v4;
    uint32_t v3, v5;
    uint64_t v6, v7;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142082e80;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142082ee0;
    this->f0x10_64 = (uint64_t)&g_142082f48;
    this->f0x28_32 = a2->f0x0_32;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xffffffff;
    this->f0x4c_32 = 0x7f7fffff;
    this->f0x50_32 = 0x7f7fffff;
    this->f0x54_32 = 0x7f7fffff;
    this->f0x58_32 = 0xff7fffff;
    this->f0x5c_32 = 0xff7fffff;
    this->f0x60_32 = 0xff7fffff;
    sub_14177bdd0((void *)this + 104);
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    this->f0x99_8 = a4 != NULL;
    this->f0xa0_64 = (uint64_t)a3;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    v1 = (struct class_14207a490 *)this->f0xa0_64;
    this->f0x20_64 = v1->f0x28_64;
    this->f0x18_64 = v1->f0x20_64;
    if ((uint32_t)((a2->f0x10_64 - a2->f0x8_64) >> 3) == 0) {
        v2 = a4;
    } else {
        v3 = 0;
        v4 = a4;
        do {
            sub_14181f450(this, *(uint64_u *)(a2->f0x8_64 + ((uint64_t)v3 << 3)), __noarg, v4) /* likely */;
            v5 = v3 + 1;
            v3 = v5;
            v4 = (struct class_1420822e8 *)__clobbered_r9;
        } while (v3 < (uint32_t)((a2->f0x10_64 - a2->f0x8_64) >> 3));
        v2 = (struct class_1420822e8 *)__clobbered_r9;
    }
    if (a4 != NULL) {
        v6 = this->f0xb0_64;
        if (this->f0xb8_64 <= v6) {
            sub_141753c30((void *)this + 168, (uint32_t)(((int64_t)(v6 - this->f0xa8_64) >> 3 << 1) + 2));
            v2 = (struct class_1420822e8 *)__clobbered_r9;
        }
        *(ptr_u *)this->f0xb0_64 = a4;
        this->f0xb0_64 = this->f0xb0_64 + 8;
    }
    v7 = a2->f0x20_64;
    if (v7 != 0) {
        sub_1417a77e0(this, v7, __noarg, v2) /* likely */;
    }
    this->f0x8_64 = a2->f0x28_64;
    return this;
}
