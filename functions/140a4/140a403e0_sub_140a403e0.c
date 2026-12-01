/* sub_140a403e0 @ 0x140a403e0
 * 378 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a40418 (indirect)
 *   0x140a40461 sub_1409c0100
 *   0x140a4047b (indirect)
 *   0x140a40483 sub_140506bf0
 *   0x140a40494 (indirect)
 *   0x140a404f8 sub_1405778a0
 *   0x140a40541 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a403e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c0100_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140a403e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[784];
    uint16_t f0x430_16;
    uint16_t f0x432_16;
    uint16_t f0x434_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a403e0_0) == 1078, "");

struct s_140a403e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a403e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a403e0_32) == 24, "");

struct s_140a403e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a403e0_33) == 60, "");

// 0x140a403e0 sub_140a403e0 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140a403e0(struct s_140a403e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140a403e0_32 *v1;
    void *v2, *v6, *v8, *v14;
    struct s_140a403e0_33 *v3, *v9;
    uint32_t v4, v5, v13;
    uint64_t v7, v11;
    uint128_t v10;
    uint16_t v12;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_30;

    v1 = (struct s_140a403e0_32 *)a5;
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, a1, a2, v1) /* likely */;
    }
    v3 = (struct s_140a403e0_33 *)v1->f0x10_64;
    v4 = v3->f0x38_32;
    v5 = v3->f0x30_32;
    local_50 = a4;
    local_48 = v5;
    local_44 = v4;
    local_58 = a3;
    local_40 = (uint64_t)v1;
    local_38 = 1;
    sub_1409c0100((void *)a1 + 440, a1, &local_58, 0);
    if (a1->f0x434_16 == 0) {
        return;
    }
    v6 = (void *)local_50;
    v7 = VCALL(v6, 60)(v6) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v7) != 0) {
        v8 = (void *)local_50;
        VCALL(v8, 61)(v8) /* likely */;
    }
    v9 = (struct s_140a403e0_33 *)v1->f0x10_64;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_68 = v9->f0x20_32 & 4;
    v10 = *(uint128_u *)local_68;
    if ((uint64_t)(v10 | v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        local_30 = u128(0x3f80000000000000, 0x0);
        v11 = (uint64_t)&local_30;
    } else {
        *(uint64_u *)local_68 = 0x3f8000003f800000;
        *(uint64_u *)&local_68[8] = 0x3f800000;
        v11 = (uint64_t)local_68;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x434_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x430_16, a1->f0x432_16, v13, v11, 0xffffffff) /* likely */;
    }
    return;
}
