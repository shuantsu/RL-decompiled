/* sub_1412b43e0 @ 0x1412b43e0
 * 677 bytes, 1 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b43fa __chkstk
 *   0x1412b4454 sub_1412f4bc0
 *   0x1412b4467 sub_1412f6320
 *   0x1412b4480 sub_1412f5d00
 *   0x1412b4498 sub_1412f6110
 *   0x1412b44aa sub_1412f5d00
 *   0x1412b44bc sub_1412f5d00
 *   0x1412b44ca sub_1412f5e50
 *   0x1412b44d5 sub_1412f5120
 *   0x1412b44f0 sub_1412f5e50
 *   0x1412b44f8 sub_1412f5610
 *   0x1412b450a sub_1412b3c50
 *   0x1412b4541 sub_1412f6320
 *   0x1412b454f sub_1412f6320
 *   0x1412b4561 sub_1412f4b00
 *   0x1412b4570 sub_1412f4b00
 *   0x1412b457d sub_1412f6320
 *   0x1412b4590 sub_1412f5d00
 *   0x1412b45a1 sub_1412f5d00
 *   0x1412b45ac sub_1412f6320
 *   0x1412b45ba sub_1412f4b00
 *   0x1412b45cb sub_1412f5d00
 *   0x1412b45dd sub_1412f5e50
 *   0x1412b45ed sub_1412f5e50
 *   0x1412b45fd sub_1412f5e50
 *   0x1412b460e sub_1412f5e50
 *   0x1412b461d sub_14000b700
 *   0x1412b462c sub_14000b700
 *   0x1412b463a sub_14000b700
 *   0x1412b4648 sub_14000b700
 *   0x1412b4656 sub_14000b700
 *   0x1412b4665 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141fc2a50 g_141fc2a50 arg
 *   0x141fc2a90 g_141fc2a90 arg
 * interface:
 *   signature: i32@rax sub_1412b43e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b43e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b43e0_1) == 57, "");

struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412b43e0 sub_1412b43e0 (677 bytes)
// likely: the result (heuristic)
int32_t sub_1412b43e0(struct s_1412f5e50_1 *a1, struct s_1412b43e0_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;
    void *v4, *v8, *v9;
    uint64_t v5, v6, v7;
    uint32_t v10, v11;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_50;

    __chkstk();
    v1 = a2->f0x38_8;
    v2 = *(uint128_u *)((void *)a2 + 16);
    local_88 = *(uint128_u *)a2;
    v3 = *(uint128_u *)((void *)a2 + 32);
    v4 = (void *)a1 + 64;
    local_78 = v2;
    local_50 = v1 & 0x7f;
    v5 = a2->f0x30_64;
    local_68 = v3;
    local_58 = v5;
    v6 = sub_1412f4bc0(v4, &local_88, 1, 0);
    v7 = local_50;
    sub_1412f6320(a1, v4);
    v8 = (void *)a1 + 128;
    sub_1412f5d00(v8, &g_141fc2a90, a1);
    v9 = (void *)a1 + 192;
    sub_1412f6110(v9, a1, 0x98a9);
    sub_1412f5d00(v9, &g_141fc2a50, v9);
    sub_1412f5d00(v9, &g_141fc2a90, v9);
    sub_1412f5e50(a1, v8, v9);
    v10 = (uint32_t)v6 & ((uint32_t)sub_1412f5120(v9, a1) & -((uint32_t)(v7 - 1) >> 31));
    sub_1412f5e50(a1, v9, v8);
    v11 = (((((uint32_t)v1 & 0x80) - 1) >> 31) - 1) ^ (uint32_t)sub_1412f5610(a1);
    sub_1412b3c50(a1, v11);
    *(uint64_u *)v8 = 1;
    *(uint64_u *)(v8 + 8) = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    *(uint128_u *)((void *)a1 + 176) = 0;
    sub_1412f6320(local_c8, a1);
    sub_1412f6320(local_188, v4);
    sub_1412f4b00(local_108, local_c8, local_188);
    sub_1412f4b00(v9, v4, a1);
    sub_1412f6320(local_148, v9);
    sub_1412f5d00(local_148, local_148, local_108);
    sub_1412f5d00(v9, local_188, local_c8);
    sub_1412f6320(a1, v8);
    sub_1412f4b00(v8, a1, a1);
    sub_1412f5d00(local_188, v8, local_108);
    sub_1412f5e50(a1, local_188, local_148);
    sub_1412f5e50(v8, v9, local_188);
    sub_1412f5e50(v4, v9, local_108);
    sub_1412f5e50(v9, local_148, local_108);
    sub_14000b700(local_188, 64);
    sub_14000b700(local_148, 64);
    sub_14000b700(local_c8, 64);
    sub_14000b700(local_108, 64);
    sub_14000b700(&local_88, 57);
    return v10;
}
