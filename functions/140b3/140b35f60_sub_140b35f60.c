/* sub_140b35f60 @ 0x140b35f60
 * 484 bytes, 3 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b35fa9 sub_140411410
 *   0x140b35ff5 (indirect)
 *   0x140b360e9 (indirect)
 *   0x140b3610f sub_140324820
 *   0x140b36120 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141d471c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b35f60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b35f60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b35f60_3) == 684, "");

struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1c8_64, f0x1d8_64, f0x238_32 */

struct s_140b35f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b35f60_32) == 104, "");

struct s_140b35f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b35f60_33) == 308, "");

// 0x140b35f60 sub_140b35f60 (484 bytes)
// likely: that there is no result (heuristic)
void sub_140b35f60(struct class_141d471c0 *this, uint64_t a2, void *a3, struct s_140b35f60_3 *a4, uint32_t a5)
{
    struct s_140b35f60_33 *v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    uint32_t v6;
    uint8_t local_188[192];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_a0;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(ptr_u *)*(uint64_u *)(this->f0x1b0_64 + 96);
    sub_140411410(local_188);
    v2 = local_c8;
    v3 = (v2 != 0 ? 0 : (uint64_t)local_188) | v2;
    *(ptr_u *)(v3 + 128) = (void *)v1 + 240;
    local_70 = this->f0x1d8_64;
    v4 = (void *)this->f0x1c8_64;
    local_68 = VCALL(v4, 97)(v4, 0, 0) /* likely */;
    *(uint128_u *)v3 = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)(v3 + 16) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)(v3 + 32) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)(v3 + 48) = *(uint128_u *)&g_1422b4c20;
    *(uint128_u *)(v3 + 64) = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)(v3 + 80) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)(v3 + 96) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)(v3 + 112) = *(uint128_u *)&g_1422b4c20;
    *(uint32_u *)(v3 + 136) = 0;
    *(uint32_u *)(v3 + 140) = (int32_t)v1->f0x130_32 / 3;
    *(uint32_u *)(v3 + 148) = 0;
    *(uint32_u *)(v3 + 152) = v1->f0xe8_32 - 1;
    local_a0 = ((a5 & 7) << 14) | (local_a0 & 0xffbe381f);
    local_60 = 0;
    v5 = a4->f0x2a0_64;
    v6 = a4->f0x2a8_32;
    a4->f0x2a8_f32 = this->f0x238_f32 + a4->f0x2a8_f32;
    VCALL(a3, 10)(a3, local_188) /* likely */;
    a4->f0x2a0_64 = v5;
    a4->f0x2a8_32 = v6;
    local_b8 = 0;
    v7 = local_c8;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
