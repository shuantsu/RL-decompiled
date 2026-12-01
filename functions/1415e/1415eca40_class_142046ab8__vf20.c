/* class_142046ab8::vf20 @ 0x1415eca40
 * name: class_142046ab8::vf20 (vtable); C name class_142046ab8__vf20
 * 307 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415eca8a sub_1413bb9c0
 *   0x1415ecb0d (indirect)
 *   0x1415ecb1c sub_14135f720
 *   0x1415ecb40 sub_141622910
 *   0x1415ecb4c (indirect)
 *   0x1415ecb55 sub_141653ce0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142046ab8 (slot 20, overrides sub_140278ce0) [likely]
 * vtable slots:
 *   slot 20 of 0x142046ab8 vtable_142046ab8 [code]
 * interface:
 *   signature: i64@rax class_142046ab8__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046ab8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64 */

struct s_1415eca40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_1415eca40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_32) == 136, "");

struct s_1415eca40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[448];
    uint64_t f0x2d8_64; /* struct s_1415eca40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_33) == 736, "");

struct s_1415eca40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415eca40_35 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_34) == 32, "");

struct s_1415eca40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_35) == 80, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415eca40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415eca40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_36) == 152, "");

struct s_1415eca40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_37) == 376, "");

struct s_1415eca40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eca40_38) == 110, "");

struct s_141622910_0; /* likely: accessed elsewhere (types.h) */

// 0x1415eca40 class_142046ab8__vf20 (307 bytes)
// likely: the result (heuristic)
uint64_t class_142046ab8__vf20(struct class_142046ab8 *this)
{
    struct s_1415eca40_32 *v1, *v9;
    struct s_1415eca40_34 *v2;
    struct s_1415eca40_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_1415eca40_38 *v6, *v7;
    struct s_141622910_0 *v8;
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_64 != 0) {
        return this->f0x60_64;
    }
    v1 = (struct s_1415eca40_32 *)this->f0x28_64;
    shadow_0 = 0x10002;
    v2 = *(ptr_u *)(v1->f0x80_64 + 728);
    sub_1413bb9c0(*(uint64_u *)(v2->f0x10_64 + 72), local_28, &shadow_0);
    v3 = *(ptr_u *)(this->f0x28_64 + 128);
    if (v3->f0xf8_64 != 0) {
        v4 = v3->f0xf8_64 - 1;
        local_20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x110_64 + (v4 >> 6 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 136 + 40) + 144) + 368);
    }
    v5 = (void *)v2->f0x18_64;
    shadow_0 = 0x10002;
    v6 = (struct s_1415eca40_38 *)VCALL(v5, 4)(v5, v2->f0x10_64, local_28, 0, &shadow_0, 0) /* likely */;
    v7 = (struct s_1415eca40_38 *)this->f0x60_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    this->f0x60_64 = (uint64_t)v6;
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v8 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
    }
    sub_141622910(v8, this);
    v9 = (struct s_1415eca40_32 *)this->f0x28_64;
    sub_141653ce0(v8, VCALL(v9, 8)(v9) /* likely */);
    return this->f0x60_64;
}
