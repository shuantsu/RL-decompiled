/* sub_140ab5980 @ 0x140ab5980
 * 669 bytes, 5 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab59d1 (indirect)
 *   0x140ab5a09 sub_1409c0100
 *   0x140ab5b8e sub_1405778a0
 *   0x140ab5bdf (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140ab5980(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140ab5980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[814];
    uint16_t f0x396_16;
    uint16_t f0x398_16;
    uint16_t f0x39a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5980_0) == 924, "");

struct s_140ab5980_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab5980_32 * */
    uint8_t _pad_0x18[648];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5980_3) == 684, "");

struct s_140ab5980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5980_32) == 60, "");

// 0x140ab5980 sub_140ab5980 (669 bytes)
// likely: the result (heuristic)
uint64_t sub_140ab5980(struct s_140ab5980_0 *a1, uint64_t a2, void *a3, struct s_140ab5980_3 *a4)
{
    struct s_140ab5980_32 *v1;
    uint32_t v2, v3, v9, v10, v11, v22;
    uint64_t v4, v23;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v15, v17, v18, v19, v20;
    uint8_t v16;
    uint16_t v21;
    void *v24;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140ab5980_32 *)a4->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a3, 0)(a3) /* likely */;
    local_118 = v3;
    local_120 = v4;
    local_114 = v2;
    local_128 = (uint64_t)a3;
    local_110 = (uint64_t)a4;
    local_108 = 1;
    sub_1409c0100((void *)a1 + 280, a1, &local_128, 0);
    v5 = *(uint128_u *)((void *)a4 + 4864);
    v6 = *(uint128_u *)((void *)a4 + 4848);
    v7 = *(uint128_u *)((void *)a4 + 4880);
    v8 = *(uint128_u *)((void *)a4 + 4896);
    v9 = a4->f0x2a0_32;
    v10 = a4->f0x2a4_32;
    v11 = a4->f0x2a8_32;
    v12 = v_fmul32x4(0, v5);
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    v13 = v_fmul32x4(0, v8);
    v14 = v_fmul32x4(0, v7);
    v15 = v_fmul32x4(0, v6);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v12), v14), v13);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v15, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v14), v13);
    v16 = a1->f0x20_8 & 1;
    v17 = insert128(*(uint128_u *)local_c8, v9 ^ 0x80000000, 0, 32);
    v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v10 ^ 0x80000000, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), v11 ^ 0x80000000, 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v15, v12), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7)), v13);
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v6), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v8));
    if (v16 == 0) {
        sub_1405778a0(a1);
    }
    v21 = a1->f0x39a_16;
    v22 = v21 > 63 ? 64 : (uint32_t)v21;
    if (v22 == 0) {
        v23 = 64;
    } else {
        v24 = *(ptr_u *)&g_1424f43b0;
        v23 = VCALL(v24, 140)(v24, a1->f0x60_64, a1->f0x396_16, a1->f0x398_16, v22, &local_b8, 0xffffffff) /* likely */;
    }
    return v23;
}
