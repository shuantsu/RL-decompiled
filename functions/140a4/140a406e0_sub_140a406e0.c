/* sub_140a406e0 @ 0x140a406e0
 * 399 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a40718 (indirect)
 *   0x140a40762 sub_1409c0100
 *   0x140a4077c (indirect)
 *   0x140a40784 sub_140506bf0
 *   0x140a40795 (indirect)
 *   0x140a4080d sub_1405778a0
 *   0x140a40856 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a406e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c0100_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140a406e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[664];
    uint16_t f0x3b8_16;
    uint16_t f0x3ba_16;
    uint16_t f0x3bc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a406e0_0) == 958, "");

struct s_140a406e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a406e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a406e0_32) == 24, "");

struct s_140a406e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a406e0_33) == 60, "");

// 0x140a406e0 sub_140a406e0 (399 bytes)
// likely: that there is no result (heuristic)
void sub_140a406e0(struct s_140a406e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140a406e0_32 *v1;
    void *v2, *v6, *v9, *v15;
    struct s_140a406e0_33 *v3, *v10;
    uint32_t v4, v5, v8, v14;
    uint64_t v7, v12;
    uint128_t v11;
    uint16_t v13;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_30;

    v1 = (struct s_140a406e0_32 *)a5;
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, a1, a2, v1) /* likely */;
    }
    v3 = (struct s_140a406e0_33 *)v1->f0x10_64;
    v4 = v3->f0x38_32;
    v5 = v3->f0x30_32;
    local_50 = a4;
    local_58 = a3;
    local_38 = 1;
    local_48 = v5;
    local_44 = v4;
    local_40 = (uint64_t)v1;
    sub_1409c0100((void *)a1 + 320, a1, &local_58, 0);
    if (a1->f0x3bc_16 == 0) {
        return;
    }
    v6 = (void *)local_50;
    v7 = VCALL(v6, 60)(v6) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v7) == 0) {
        v8 = 0;
    } else {
        v9 = (void *)local_50;
        if ((uint32_t)VCALL(v9, 61)(v9) /* likely */ != 2) {
            v8 = 1;
        } else {
            v8 = 0;
        }
    }
    v10 = (struct s_140a406e0_33 *)v1->f0x10_64;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_68 = v10->f0x20_32 & 4;
    v11 = *(uint128_u *)local_68;
    if ((uint64_t)(v11 | v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (a6 != 0 && v8 != 0)) {
        local_30 = u128(0x3f800000, 0x3f8000003f800000);
        v12 = (uint64_t)&local_30;
    } else {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0x3f80000000000000;
        v12 = (uint64_t)local_68;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v13 = a1->f0x3bc_16;
    v14 = v13 > 15 ? 16 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 134)(v15, a1->f0x60_64, a1->f0x3b8_16, a1->f0x3ba_16, v14, v12, 0xffffffff) /* likely */;
    }
    return;
}
