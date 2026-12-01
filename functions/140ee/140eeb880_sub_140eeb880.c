/* sub_140eeb880 @ 0x140eeb880
 * 634 bytes, 14 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb94a sub_140398300
 *   0x140eeba0b sub_1409ce440
 *   0x140eeba33 sub_1402d2e70
 *   0x140eebab6 sub_1409ce440
 *   0x140eebac9 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e8fcb0 u" %3.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140eeb880(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebe120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140eeb880_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_2) == 20, "");

struct s_140eeb880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140eeb880_32 * */
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[52];
    uint64_t f0xb0_64; /* struct s_140eeb880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_0) == 184, "");

struct s_140eeb880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_32) == 172, "");

struct s_140eeb880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_33) == 224, "");

struct s_140eeb880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409ce960_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_34) == 160, "");

struct s_1409ce960_0; /* likely: accessed elsewhere (types.h) */

struct s_140eeb880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb880_35) == 224, "");

// 0x140eeb880 sub_140eeb880 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140eeb880(struct s_140eeb880_0 *a1, uint128_t a2, struct s_140eeb880_2 *a3, uint128_t a4)
{
    struct s_140eeb880_32 *v1;
    float v2, v3, v4;
    bool v5, v7;
    uint32_t v6, v8, v9, v12, v13;
    uint64_t v10, v11, v14;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    *(uint16_u *)&shadow_3[1] = 0x40ff;
    *(uint8_t *)shadow_3 = 64;
    *(uint8_t *)&shadow_3[3] = 255;
    *(uint16_u *)&shadow_0[1] = 0xffff;
    *(uint8_t *)shadow_0 = 64;
    *(uint8_t *)&shadow_0[3] = 255;
    *(uint16_u *)&shadow_2[1] = 0xff40;
    *(uint8_t *)shadow_2 = 64;
    *(uint8_t *)&shadow_2[3] = 255;
    v1 = (struct s_140eeb880_32 *)a1->f0x60_64;
    v2 = as_f32((uint32_t)(insert128(a4, as_u32(as_f32((uint32_t)a4) - v1->f0xa8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v3 = v1->f0xa4_f32;
    v4 = v1->f0xa0_f32;
    if (!(v4 > v3)) {
        if (!(v4 >= v2)) {
            v5 = !(v2 >= v3);
            v6 = v5 ? *(uint32_u *)shadow_0 : *(uint32_u *)shadow_2;
        } else {
            v6 = *(uint32_u *)shadow_3;
        }
    } else if (!(v2 >= v4)) {
        v7 = !(v3 >= v2);
        v6 = v7 ? *(uint32_u *)shadow_0 : *(uint32_u *)shadow_2;
    } else {
        v6 = *(uint32_u *)shadow_3;
    }
    *(uint32_u *)shadow_3 = v6;
    sub_140398300(&local_c8, u" %3.2f", (double)as_f32((uint32_t)a4)) /* likely */;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    v8 = a1->f0x70_32;
    v9 = a1->f0x6c_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 216);
    if (a3->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a3->f0x0_64;
    }
    sub_1409ce440(*(uint64_u *)(a1->f0xb0_64 + 152), a1->f0x78_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x10_32)), a2, v11, v10, (void *)a3 + 20, v9, v8, 0, 0, 2, 1, 0, 0x3f800000, &local_a8);
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    v12 = a1->f0x70_32;
    v13 = a1->f0x6c_32;
    sub_1402d2e70(local_b8, shadow_3);
    sub_1409ce440(*(uint64_u *)(a1->f0xb0_64 + 152), a1->f0x78_32, a2, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 216), local_b8, v13, v12, 0, 0, 2, 1, 0, 0x3f800000, &local_a8);
    *(uint64_u *)local_c0 = 0;
    v14 = local_c8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
