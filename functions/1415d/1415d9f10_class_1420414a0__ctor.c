/* class_1420414a0::class_1420414a0 @ 0x1415d9f10
 * name: class_1420414a0::class_1420414a0 (vtable); C name class_1420414a0__ctor
 * 127 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d9f1d class_142037010::class_142037010
 *   0x1415d9f5a sub_141621380
 *   0x1415d9f6a sub_14135f680
 *   0x1415d9f78 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420414a0 g_1420414a0 stored
 * constructor candidate of class_1420414a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420414a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420414a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_32 */

struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415d9f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d9f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d9f10_32) == 136, "");

struct s_1415d9f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141621380_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d9f10_33) == 736, "");

struct s_141621380_0; /* likely: accessed elsewhere (types.h) */

struct class_142054a18; /* likely: a class, its layout is in types.h */

// 0x1415d9f10 class_1420414a0__ctor (127 bytes)
// likely: the result (heuristic)
struct class_1420414a0 *class_1420414a0__ctor(struct class_1420414a0 *this, struct s_1415abc90_1 *a2)
{
    struct class_142054a18 *v1, *v2;

    class_142037010__ctor((struct class_142037010 *)this, a2);
    this->vt = (void *)&g_1420414a0;
    this->f0x58_64 = 0;
    this->f0x60_32 = (this->f0x60_32 & 0xffffffe3) | 3;
    v1 = (struct class_142054a18 *)sub_141621380(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 728), 1, 0, this);
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct class_142054a18 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x58_64 = (uint64_t)v1;
    return this;
}
