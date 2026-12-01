/* sub_1417ba270 @ 0x1417ba270
 * 522 bytes, 4 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ba2cc sub_141771df0
 *   0x1417ba2e0 sub_14177ace0
 *   0x1417ba2ed sub_14178c850
 *   0x1417ba31c sub_1417f3fd0
 *   0x1417ba39f sub_1417b1700
 *   0x1417ba3b1 sub_14177ad10
 *   0x1417ba3c5 sub_14177ace0
 *   0x1417ba418 sub_1417bbef0
 *   0x1417ba454 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417ba270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417ba270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba270_0) == 28, "");

struct s_1417ba270_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba270_1) == 24, "");

struct s_1417ba270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba270_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417ba270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba270_33) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417ba270 sub_1417ba270 (522 bytes)
// likely: the result (heuristic)
int8_t sub_1417ba270(struct s_1417ba270_0 *a1, struct s_1417ba270_1 *a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_1417ba270_32 *v2;
    struct s_1417ba270_33 *v4;
    uint64_t v5, v9, v10, v12;
    uint128_t v6, v7;
    uint32_t v8, v11, v14, v15;
    uint8_t v13;
    uint8_t local_d08[3024];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_fc;
    uint32_t local_f4;
    uint8_t local_f0[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    v2 = (struct s_1417ba270_32 *)a6;
    v3 = (void *)a1 + 12;
    sub_14177ace0(sub_141771df0(v3, &local_138, a1), &local_120, 0.5f);
    v4 = (struct s_1417ba270_33 *)sub_14178c850((void *)a2 + 12, &local_138);
    local_108 = v4->f0x0_64;
    v5 = a2->f0xc_64;
    local_100 = v4->f0x8_32;
    local_f4 = a2->f0x14_32;
    local_fc = v5;
    sub_1417f3fd0((void *)a2 + 24, &local_98);
    v6 = local_88;
    local_d8 = local_98;
    v7 = local_78;
    local_c8 = v6;
    *(uint128_u *)local_a8 = local_68;
    v8 = a2->f0x4_32;
    local_b8 = v7;
    *(uint32_u *)local_a8 = a2->f0x0_32;
    *(uint32_u *)&local_a8[8] = a2->f0x8_32;
    *(uint32_u *)&local_a8[4] = v8;
    v9 = sub_1417b1700(&local_108, &local_d8, &local_120, local_d08, a3);
    sub_14177ace0(sub_14177ad10(a1, &local_120, v3), &local_138, 0.5f);
    v10 = local_138;
    v11 = a1->f0x18_32;
    local_118 = local_130;
    local_120 = v10;
    v12 = sub_1417bbef0((uint32_t)v9, local_d08, &local_120, v11, a3, a4, local_f0, &local_138, &local_128, local_110);
    if ((uint8_t)v12 == 0) {
        *(float_u *)v1 = a4;
        v13 = 0;
    } else {
        v14 = local_130;
        v15 = local_128;
        v2->f0x0_64 = local_138;
        v2->f0x8_32 = v14;
        *(uint32_u *)v1 = v15;
        v13 = 1;
    }
    return v13;
}
