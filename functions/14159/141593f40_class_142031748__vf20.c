/* class_142031748::vf20 @ 0x141593f40
 * name: class_142031748::vf20 (vtable); C name class_142031748__vf20
 * 213 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593f85 sub_1413bb9c0
 *   0x141593fb7 (indirect)
 *   0x141593fc6 sub_14135f720
 *   0x141593fe2 sub_141622910
 *   0x141593fee (indirect)
 *   0x141593ff7 sub_141653ce0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142031748 (slot 20, overrides sub_140278ce0) [likely]
 * vtable slots:
 *   slot 20 of 0x142031748 vtable_142031748 [code]
 * interface:
 *   signature: i64@rax class_142031748__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142031748; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64 */

struct s_141593f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141593f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593f40_32) == 136, "");

struct s_141593f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141593f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593f40_33) == 736, "");

struct s_141593f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141593f40_35 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593f40_34) == 32, "");

struct s_141593f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593f40_35) == 80, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141593f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593f40_36) == 110, "");

// 0x141593f40 class_142031748__vf20 (213 bytes)
// likely: the result (heuristic)
uint64_t class_142031748__vf20(struct class_142031748 *this)
{
    struct s_141593f40_32 *v1, *v6;
    struct s_141593f40_34 *v2;
    void *v3;
    struct s_141593f40_36 *v4, *v5;
    uint8_t local_28[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_64 != 0) {
        return this->f0x60_64;
    }
    v1 = (struct s_141593f40_32 *)this->f0x28_64;
    shadow_0 = 0x10004;
    v2 = *(ptr_u *)(v1->f0x80_64 + 728);
    sub_1413bb9c0(*(uint64_u *)(v2->f0x10_64 + 72), local_28, &shadow_0);
    v3 = (void *)v2->f0x18_64;
    shadow_0 = 0x10001;
    v4 = (struct s_141593f40_36 *)VCALL(v3, 4)(v3, v2->f0x10_64, local_28, 0, &shadow_0, 1) /* likely */;
    v5 = (struct s_141593f40_36 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    this->f0x60_64 = (uint64_t)v4;
    if (v4 != NULL) {
        v4 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    }
    sub_141622910(v4, this);
    v6 = (struct s_141593f40_32 *)this->f0x28_64;
    sub_141653ce0(v4, VCALL(v6, 8)(v6) /* likely */);
    return this->f0x60_64;
}
