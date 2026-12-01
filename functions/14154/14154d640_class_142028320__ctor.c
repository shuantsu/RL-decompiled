/* class_142028320::class_142028320 @ 0x14154d640
 * name: class_142028320::class_142028320 (vtable); C name class_142028320__ctor
 * 115 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154d650 class_142027670::class_142027670 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028320 g_142028320 stored
 * constructor candidate of class_142028320 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142028320__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154d640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154d640_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_1) == 136, "");

struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64 */

struct s_14154d640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154d640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_32) == 136, "");

struct s_14154d640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154d640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_33) == 24, "");

struct s_14154d640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14154d640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_34) == 512, "");

struct s_14154d640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_35) == 92, "");

struct s_14154d640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_14154d640_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_36) == 440, "");

struct s_14154d640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d640_37) == 36, "");

// 0x14154d640 class_142028320__ctor (115 bytes)
// likely: the result (heuristic)
struct class_142028320 *class_142028320__ctor(struct class_142028320 *this, struct s_14154d640_1 *a2)
{
    struct s_14154d640_35 *v1;
    struct s_14154d640_37 *v2;

    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142028320;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x40_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = *(ptr_u *)(a2->f0x80_64 + 432);
    this->f0x48_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    return this;
}
