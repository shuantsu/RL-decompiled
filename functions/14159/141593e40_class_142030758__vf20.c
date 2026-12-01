/* class_142030758::vf20 @ 0x141593e40
 * name: class_142030758::vf20 (vtable); C name class_142030758__vf20
 * 243 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593e88 (indirect)
 *   0x141593eb5 class_142053880::class_142053880
 *   0x141593ecb sub_14135f720
 *   0x141593eef sub_141622910
 *   0x141593efb (indirect)
 *   0x141593f04 sub_141653ce0
 *   0x141593f10 sub_1416202c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142030758 (slot 20, overrides sub_140278ce0) [likely]
 * vtable slots:
 *   slot 20 of 0x142030758 vtable_142030758 [code]
 * interface:
 *   signature: i64@rax class_142030758__vf20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142030758; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64 */

struct s_141593e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141593e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593e40_32) == 136, "");

struct s_141593e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141593e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593e40_33) == 736, "");

struct s_141593e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141593e40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593e40_34) == 24, "");

struct s_141593e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593e40_35) == 80, "");

struct class_142053880; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141622910_0; /* likely: accessed elsewhere (types.h) */

// 0x141593e40 class_142030758__vf20 (243 bytes)
// likely: the result (heuristic)
struct class_142053880 *class_142030758__vf20(struct class_142030758 *this)
{
    struct s_141593e40_34 *v1;
    void *v2;
    struct class_142053880 *v3;
    struct class_142053880 *v4, *v6;
    struct s_141593e40_35 *v5;
    struct s_141622910_0 *v7;
    struct s_141593e40_32 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_64 != 0) {
        return (struct class_142053880 *)this->f0x60_64;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 728);
    v2 = *(ptr_u *)(v1->f0x10_64 + 64);
    v3 = (struct class_142053880 *)VCALL(v2, 10)(v2, 352, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_141593e40_35 *)v1->f0x10_64;
        shadow_0 = 0x40000;
        v4 = (struct class_142053880 *)class_142053880__ctor(v3, v1, v5->f0x48_64, 0, &shadow_0);
    }
    v6 = (struct class_142053880 *)this->f0x60_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    this->f0x60_64 = (uint64_t)v4;
    if (v4 == NULL) {
        v7 = NULL;
    } else {
        v7 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    }
    sub_141622910(v7, this);
    v8 = (struct s_141593e40_32 *)this->f0x28_64;
    sub_141653ce0(v7, VCALL(v8, 8)(v8) /* likely */);
    sub_1416202c0(v1, this->f0x60_64);
    return (struct class_142053880 *)this->f0x60_64;
}
