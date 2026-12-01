/* class_14204f4d0::class_14204f4d0 @ 0x141609ca0
 * name: class_14204f4d0::class_14204f4d0 (vtable); C name class_14204f4d0__ctor
 * 124 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141609ca9 class_142027670::class_142027670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14204f4d0 g_14204f4d0 stored
 * constructor candidate of class_14204f4d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14204f4d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204f4d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141609ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141609ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609ca0_32) == 136, "");

struct s_141609ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141609ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609ca0_33) == 24, "");

struct s_141609ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141609ca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609ca0_34) == 512, "");

struct s_141609ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609ca0_35) == 92, "");

// 0x141609ca0 class_14204f4d0__ctor (124 bytes)
// likely: the result (heuristic)
struct class_14204f4d0 *class_14204f4d0__ctor(struct class_14204f4d0 *this, struct s_1416134c0_1 *a2)
{
    struct s_141609ca0_35 *v1, *v3;
    struct s_141609ca0_32 *v2;

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_14204f4d0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x58_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = (struct s_141609ca0_32 *)this->f0x28_64;
    this->f0x60_32 = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x80_64 + 16) + 504);
    this->f0x68_64 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    return this;
}
