/* class_142028cf0::class_142028cf0 @ 0x14154bad0
 * name: class_142028cf0::class_142028cf0 (vtable); C name class_142028cf0__ctor
 * 174 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154bae0 class_142027670::class_142027670 (2)
 *   0x14154bb44 (indirect)
 *   0x14154bb57 sub_1413c5580
 *   0x14154bb6b sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028cf0 g_142028cf0 stored
 * constructor candidate of class_142028cf0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142028cf0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154bad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_1) == 8, "");

struct class_142028cf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_32 */

struct s_14154bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154bad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_32) == 136, "");

struct s_14154bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154bad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_33) == 24, "");

struct s_14154bad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14154bad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_34) == 512, "");

struct s_14154bad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_35) == 92, "");

struct s_14154bad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_36) == 28, "");

struct s_14154bad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bad0_37) == 28, "");

// 0x14154bad0 class_142028cf0__ctor (174 bytes)
// likely: the result (heuristic)
struct class_142028cf0 *class_142028cf0__ctor(struct class_142028cf0 *this, struct s_14154bad0_1 *a2)
{
    struct s_14154bad0_35 *v1, *v3;
    void *v2;
    struct s_14154bad0_36 *v4, *v5;
    uint32_t v6, v8;
    struct s_14154bad0_37 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142028cf0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    v2 = (void *)v1 + 64;
    this->f0x40_64 = (uint64_t)v2;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x48_64 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    this->f0x50_32 = 0;
    v4 = *(ptr_u *)VCALL(a2, 4)(a2, &shadow_0, v2) /* likely */;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_14154bad0_36 *)this->f0x48_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_14154bad0_37 *)shadow_0;
    this->f0x48_64 = (uint64_t)v4;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return this;
}
