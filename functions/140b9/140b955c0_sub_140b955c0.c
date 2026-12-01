/* sub_140b955c0 @ 0x140b955c0
 * 458 bytes, 6 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95691 (indirect)
 *   0x140b956cf sub_140375a70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d60e88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b955c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x110_64, f0x13c_32, f0x140_64 */

struct s_140b955c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b955c0_1) == 304, "");

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_64 */

struct s_140b955c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b955c0_32) == 76, "");

struct s_140b955c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b955c0_33) == 40, "");

struct s_140b955c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b955c0_34) == 448, "");

struct s_140b955c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b955c0_35) == 88, "");

// 0x140b955c0 sub_140b955c0 (458 bytes)
// likely: the result (heuristic)
int32_t sub_140b955c0(struct class_141d60e88 *this, struct s_140b955c0_1 *a2, uint32_t a3)
{
    struct s_140b955c0_32 *v1;
    uint32_t v2, v10, v11;
    uint64_t v3, v4, v5;
    void *v6, *v7, *v8, *v9;

    v1 = *(ptr_u *)(this->f0x110_64 + 168);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0xc0_64;
    v4 = (v3 == 0 ? (uint64_t)a2 : 0) | v3;
    *(uint32_u *)(v4 + 140) = v2;
    *(uint64_u *)(v4 + 128) = *(uint64_u *)(this->f0x110_64 + 168);
    a2->f0x118_64 = *(uint64_u *)(this->f0x110_64 + 144);
    a2->f0x100_64 = 0;
    a2->f0x108_16 = 0;
    *(uint64_u *)(v4 + 168) = 0;
    *(uint16_u *)(v4 + 176) = 0;
    a2->f0xf8_64 = *(uint64_u *)(this->f0x140_64 + 32);
    v5 = *(uint64_u *)this->f0x140_64;
    if (v5 == 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        v5 = VCALL(v6, 97)(v6, 0, 0, v1) /* likely */;
    }
    a2->f0x120_64 = v5;
    *(uint128_u *)v4 = *(uint128_u *)((void *)this + 32);
    v7 = (void *)this + 48;
    *(uint128_u *)(v4 + 16) = *(uint128_u *)v7;
    v8 = (void *)this + 64;
    *(uint128_u *)(v4 + 32) = *(uint128_u *)v8;
    v9 = (void *)this + 80;
    *(uint128_u *)(v4 + 48) = *(uint128_u *)v9;
    *(uint128_u *)(v4 + 64) = sub_140375a70(0, *(uint128_u *)v7, *(uint128_u *)v8, *(uint128_u *)v9);
    *(uint128_u *)(v4 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v4 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v4 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v4 + 136) = 0;
    *(uint32_u *)(v4 + 148) = 0;
    *(uint32_u *)(v4 + 152) = *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 160) + 84) - 1;
    a2->f0xe8_32 = a2->f0xe8_32 & 0xfffffffe;
    v10 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (a2->f0xe8_32 & 0xfffffffd);
    a2->f0xe8_32 = v10;
    v11 = ((this->f0x13c_32 & 1) << 3) ^ (v10 & 0xfffffff7);
    a2->f0x128_64 = 0;
    a2->f0xe8_32 = (((a3 & 7) << 14) ^ (v11 & 0xfffe381f)) & 0xffbfffff;
    return 1;
}
