/* sub_140848ee0 @ 0x140848ee0
 * 613 bytes, 3 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140848f4d sub_140847850
 *   0x140848f67 sub_140847850
 *   0x140848fd5 sub_1405c9980
 *   0x140848fe1 (indirect)
 *   0x140849038 sub_1405b0210
 *   0x1408490da sub_14073d160
 *   0x14084911c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140848ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140848ee0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64; /* struct s_140848ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_3) == 840, "");

struct s_140848ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140848ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_1) == 648, "");

struct s_140848ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_140848ee0_36 * */
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[56];
    uint64_t f0x388_64; /* struct s_140848ee0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_0) == 912, "");

struct s_140848ee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64; /* struct s_140848ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_2) == 840, "");

struct s_140848ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140848ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_32) == 1096, "");

struct s_140848ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_33) == 608, "");

struct s_140848ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_34) == 608, "");

struct s_140848ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_35) == 608, "");

struct s_140848ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848ee0_36) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140848ee0 sub_140848ee0 (613 bytes)
// likely: that there is no result (heuristic)
void sub_140848ee0(struct s_140848ee0_0 *a1, struct s_140848ee0_1 *a2, struct s_140848ee0_2 *a3, struct s_140848ee0_3 *a4, uint64_t a5)
{
    uint64_t v1, v12, v16, v17;
    struct s_140848ee0_33 *v2;
    int32_t v3, v4;
    struct s_140848ee0_34 *v5;
    struct s_140848ee0_35 *v6;
    struct s_140848ee0_32 *v7;
    struct s_140848ee0_36 *v8;
    float v9, v10, v11, v13, v15;
    struct s_140737860_0 *v14;
    void *v18;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    a1->f0x388_64 = (uint64_t)a2;
    v2 = *(ptr_u *)(a2->f0x280_64 + 1088);
    v3 = f32_to_i32_trunc(v2->f0x258_f32);
    v4 = f32_to_i32_trunc(v2->f0x25c_f32);
    sub_140847850(a1, a1, a3, (uint32_t)v3, v4, v1);
    sub_140847850(a1, a1, a4, (uint32_t)v3, v4, v1);
    a1->f0x34c_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x280_64 + 1088) + 600);
    a1->f0x348_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x280_64 + 1088) + 604);
    v5 = (struct s_140848ee0_34 *)a4->f0x340_64;
    v6 = (struct s_140848ee0_35 *)a3->f0x340_64;
    sub_1405c9980(a1, f32_max_x86(v6->f0x25c_f32, v5->f0x25c_f32), f32_max_x86(v6->f0x258_f32, v5->f0x258_f32));
    VCALL(a1, 221)(a1) /* likely */;
    v7 = (struct s_140848ee0_32 *)a2->f0x280_64;
    *(uint64_u *)&local_98[16] = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    local_78 = 0;
    local_68 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    sub_1405b0210(v7, &local_b8);
    v8 = (struct s_140848ee0_36 *)a1->f0x340_64;
    v9 = as_f32(local_b8);
    local_b0 = 0x3f800000;
    v10 = v8->f0x25c_f32;
    if (v9 > v10) {
        local_b4 = as_u32(v10);
        local_b8 = as_u32(v10);
    }
    v11 = v8->f0x258_f32 * 4.0f;
    v12 = a2->f0x280_64;
    v13 = a1->f0x94_f32 - 0.0f;
    v14 = *(ptr_u *)&g_1424ffc98;
    *(float_u *)local_c8 = a1->f0x90_f32 - 0.0f;
    v15 = a1->f0x98_f32 - v11;
    *(float_u *)&local_c8[4] = v13;
    local_c0 = as_u32(v15);
    sub_14073d160(v14, local_a8, v12, local_c8, (void *)a1 + 144, 8415, &local_b8, 0);
    v16 = *(uint64_u *)&local_98[12];
    v17 = *(uint64_u *)&local_a8[8];
    local_c0 = *(uint32_u *)&local_98[20];
    v18 = (void *)a1->f0x0_64;
    shadow_0 = 0;
    *(uint64_u *)local_c8 = v16;
    VTCALL(v18, 108)(a1, v17, local_c8, 1, 0, 0) /* likely */;
    return;
}
