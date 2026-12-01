/* sub_140b2a5f0 @ 0x140b2a5f0
 * 538 bytes, 3 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2a629 (indirect)
 *   0x140b2a63e sub_140b0ef10
 *   0x140b2a7d3 sub_140556be0
 *   0x140b2a7e2 (indirect)
 *   0x140b2a7ec __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d471c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b2a5f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1d0_64, f0x1d8_64 */

struct class_141d47170; /* likely: a class, its layout is in types.h */

struct s_140b2a5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a5f0_32) == 104, "");

struct s_140b2a5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[79];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a5f0_33) == 236, "");

struct class_141d50780; /* likely: a class, its layout is in types.h */

// 0x140b2a5f0 sub_140b2a5f0 (538 bytes)
// likely: that there is no result (heuristic)
void sub_140b2a5f0(struct class_141d471c0 *this, uint32_t a2)
{
    struct class_141d47170 *v1;
    struct s_140b2a5f0_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5;
    struct class_141d50780 *v6, *v7;
    uint8_t local_bd;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct class_141d47170 *)this->f0x1d0_64;
    v1->vt->vf6(v1) /* likely */;
    v2 = *(ptr_u *)*(uint64_u *)(this->f0x1b0_64 + 96);
    sub_140b0ef10(local_b8);
    v3 = v2->f0x98_8;
    *(ptr_u *)local_a8 = (void *)v2 + 88;
    *(uint8_t *)&local_a8[11] = local_bd;
    *(uint8_t *)&local_a8[9] = v3;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint8_t *)&local_a8[8] = 0;
    *(uint8_t *)&local_a8[10] = 3;
    *(uint8_t *)&local_98[9] = v2->f0x48_8;
    *(uint8_t *)&local_98[11] = local_bd;
    *(ptr_u *)local_98 = v2;
    *(uint8_t *)&local_98[8] = 0;
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    *(uint8_t *)&local_88[9] = v2->f0x48_8;
    *(uint8_t *)&local_88[11] = local_bd;
    *(ptr_u *)local_88 = v2;
    *(uint8_t *)&local_88[8] = 4;
    *(uint8_t *)&local_88[10] = 5;
    *(uint32_u *)&local_88[12] = 0;
    v4 = v2->f0x50_32;
    *(uint8_t *)&local_78[9] = v2->f0x48_8;
    *(uint8_t *)&local_78[11] = local_bd;
    *(ptr_u *)local_78 = v2;
    *(uint8_t *)&local_78[8] = 8;
    *(uint32_u *)&local_78[12] = 0;
    *(uint8_t *)&local_78[10] = 11;
    if (v4 != 0) {
        *(uint8_t *)&local_78[10] = 2;
    }
    v5 = this->f0x1d0_64;
    *(uint8_t *)&local_68[11] = local_bd;
    *(uint8_t *)&local_58[11] = local_bd;
    *(uint8_t *)&local_48[11] = local_bd;
    *(uint8_t *)&local_38[11] = local_bd;
    *(uint8_t *)&local_28[11] = local_bd;
    *(uint64_u *)local_68 = v5;
    *(uint64_u *)local_58 = v5;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)local_28 = v5;
    v6 = (struct class_141d50780 *)this->f0x1d8_64;
    *(uint16_u *)&local_68[8] = 0x4000;
    *(uint8_t *)&local_68[10] = 3;
    *(uint32_u *)&local_68[12] = 1;
    *(uint16_u *)&local_58[8] = 0x400c;
    *(uint8_t *)&local_58[10] = 3;
    *(uint32_u *)&local_58[12] = 1;
    *(uint16_u *)&local_48[8] = 0x4018;
    *(uint8_t *)&local_48[10] = 3;
    *(uint32_u *)&local_48[12] = 1;
    *(uint16_u *)&local_38[8] = 0x4024;
    *(uint8_t *)&local_38[10] = 3;
    *(uint32_u *)&local_38[12] = 1;
    *(uint16_u *)&local_28[8] = 0x4030;
    *(uint8_t *)&local_28[10] = 4;
    *(uint32_u *)&local_28[12] = 1;
    *(uint32_u *)&local_b8[8] = v2->f0xe8_32;
    *(uint32_u *)&local_b8[12] = a2;
    *(uint128_u *)((void *)v6 + 632) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v6 + 648) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v6 + 664) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v6 + 680) = *(uint128_u *)local_88;
    *(uint128_u *)((void *)v6 + 696) = *(uint128_u *)local_78;
    *(uint128_u *)((void *)v6 + 712) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v6 + 728) = *(uint128_u *)local_58;
    *(uint128_u *)((void *)v6 + 744) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v6 + 760) = *(uint128_u *)local_38;
    *(uint128_u *)((void *)v6 + 776) = *(uint128_u *)local_28;
    sub_140556be0(v6);
    v7 = (struct class_141d50780 *)this->f0x1d8_64;
    v7->vt->vf6(v7) /* likely */;
    return;
}
