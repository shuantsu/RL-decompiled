/* class_142010360::class_142010360 @ 0x1413c0580
 * name: class_142010360::class_142010360 (vtable); C name class_142010360__ctor
 * 395 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c05ad class_14200c6a0::class_14200c6a0
 *   0x1413c05e8 class_14200fb08::class_14200fb08
 *   0x1413c05f4 sub_14137c4f0
 *   0x1413c0667 sub_14135f680
 *   0x1413c0675 sub_14135f700
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010360 g_142010360 stored
 *   0x142010378 g_142010378 stored
 * constructor candidate of class_142010360 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010360__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c0580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c0580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0580_2) == 40, "");

struct s_1413c0580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413c0580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0580_1) == 72, "");

struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x350_16, f0x360_64, f0x368_32, f0x36c_32, f0x370_64, f0x378_64, f0x380_32, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, … (25 in all) */

struct s_1413c0580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0580_32) == 64, "");

struct s_1413c0580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0580_33) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c0580 class_142010360__ctor (395 bytes)
// likely: the result (heuristic)
struct class_142010360 *class_142010360__ctor(struct class_142010360 *this, struct s_1413c0580_1 *a2, struct s_1413c0580_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_1413c0580_33 *v3;
    uint32_t v4;
    struct s_1413c0580_32 *v5;
    struct s_14135f700_0 *v6;

    class_14200c6a0__ctor((struct class_14200c6a0 *)this, a3, 0x20001);
    this->vt = (void *)&g_142010360;
    this->f0x20_64 = (uint64_t)&g_142010378;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    class_14200fb08__ctor((struct class_14200fb08 *)((uint64_t)this + 80), 0, *(uint64_u *)(a2->f0x40_64 + 56), 0, 0);
    sub_14137c4f0((void *)this + 720);
    this->f0x350_16 = 0;
    this->f0x360_64 = 0;
    v1 = (void *)this + 968;
    v2 = 2;
    do {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        *(uint64_u *)(v1 + 16) = 0;
        v1 = v1 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = 0;
    v3 = (struct s_1413c0580_33 *)a3->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x18_32;
    }
    this->f0x28_32 = v4;
    v5 = (struct s_1413c0580_32 *)a2->f0x40_64;
    if (v5 != NULL) {
        sub_14135f680(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x38_64 = a2->f0x40_64;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x3c0_64 = 0;
    this->f0x368_32 = a4;
    this->f0x3b8_32 = 0;
    this->f0x36c_32 = 0;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x418_64 = 0;
    this->f0x370_64 = 0;
    this->f0x410_32 = 0;
    return this;
}
