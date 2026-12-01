/* sub_140a194c0 @ 0x140a194c0
 * 578 bytes, 11 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7400
 * calls:
 *   0x140a1951d (indirect)
 *   0x140a19529 (indirect)
 *   0x140a19531 sub_14038f5c0
 *   0x140a1954a class_141d23ee8::class_141d23ee8
 *   0x140a19560 (indirect)
 *   0x140a1961a sub_140375a70
 *   0x140a1966b sub_140417690
 *   0x140a196bf (indirect)
 *   0x140a196d6 sub_140324820
 *   0x140a196e3 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140a194c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417690_0; /* likely: accessed elsewhere (types.h) */

struct s_140a194c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a194c0_33 * */
    uint64_t f0x8_64; /* struct s_140a194c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a194c0_0) == 16, "");

struct s_140a194c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a194c0_32) == 68, "");

struct s_140a194c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a194c0_33) == 68, "");

struct class_141d23ee8; /* likely: a class, its layout is in types.h */

// 0x140a194c0 sub_140a194c0 (578 bytes)
// likely: the result (heuristic)
uint64_t sub_140a194c0(struct s_140a194c0_0 *a1, void *a2, struct s_140417690_0 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140a194c0_32 *v1;
    struct s_140a194c0_33 *v2;
    struct class_141d23ee8 *v3;
    struct class_141d23ee8 *v4;
    uint64_t v5, v11;
    void *v6, *v7, *v8;
    uint128_t v9;
    uint32_t v10;
    uint8_t local_1c8[32];
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint64_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;

    v1 = (struct s_140a194c0_32 *)a1->f0x8_64;
    if ((int32_t)v1->f0x40_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1c8;
    }
    v2 = (struct s_140a194c0_33 *)a1->f0x0_64;
    if ((int32_t)v2->f0x40_32 < 1) {
        return (uint64_t)v2;
    }
    VCALL(a2, 3)(a2, v1) /* likely */;
    VCALL(a2, 3)(a2, a1->f0x0_64) /* likely */;
    v3 = (struct class_141d23ee8 *)sub_14038f5c0(808) /* likely */;
    local_1a8 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141d23ee8 *)class_141d23ee8__ctor(v3, a1->f0x8_64);
    }
    VCALL(a2, 3)(a2, v4) /* likely */;
    local_d8 = 0;
    *(uint64_u *)local_b8 = 0;
    local_b0 = (local_b0 & 0xff83c008) | 0x20008;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_70 = 0;
    local_68 = 255;
    local_60 = 0;
    *(uint32_u *)local_c8 = 1;
    *(uint32_u *)&local_c8[4] = 1;
    *(uint64_u *)local_10c = 0;
    local_f8 = 0;
    v5 = a1->f0x0_64;
    local_118 = v5 == 0 ? 0 : v5 + 8;
    if (v4 == NULL) {
        local_80 = 0;
    } else {
        local_80 = (uint64_t)v4 + 8;
    }
    local_78 = (uint64_t)a4;
    local_198 = *(uint128_u *)a3;
    v6 = (void *)a3 + 16;
    local_188 = *(uint128_u *)v6;
    v7 = (void *)a3 + 32;
    local_178 = *(uint128_u *)v7;
    v8 = (void *)a3 + 48;
    local_168 = *(uint128_u *)v8;
    local_158 = sub_140375a70(0, *(uint128_u *)v6, *(uint128_u *)v7, *(uint128_u *)v8);
    local_148 = __clobbered_xmm1;
    local_138 = __clobbered_xmm2;
    local_128 = __clobbered_xmm3;
    local_110 = 0;
    *(uint32_u *)local_10c = *(int32_u *)(a1->f0x0_64 + 64) / 3;
    local_104 = 0;
    local_100 = *(uint32_u *)(a1->f0x8_64 + 64) - 1;
    *(uint32_u *)local_b8 = a6;
    v9 = sub_140417690(a3);
    v10 = (((0.0f > as_f32((uint32_t)v9) ? (uint32_t)2 : 0) | (local_b0 & 0xfffe3819)) & 0xffbfffff) | ((((a5 & 7) << 12) | (a7 & 1)) << 2);
    local_b0 = v10;
    local_70 = 0;
    v2 = (struct s_140a194c0_33 *)VCALL(a2, 10)(a2, &local_198, v10) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    *(uint64_u *)local_c8 = 0;
    v11 = local_d8;
    if (v11 != 0) {
        v2 = (struct s_140a194c0_33 *)sub_140324820(v11) /* likely */;
    }
    return (uint64_t)v2;
}
