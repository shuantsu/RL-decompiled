/* sub_140555230 @ 0x140555230
 * 525 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140555271 (indirect)
 *   0x1405552ab sub_1409c0100
 *   0x1405552c7 sub_140a9d7d0
 *   0x1405552ef sub_1405778a0
 *   0x140555346 (indirect)
 *   0x140555359 sub_1405778a0
 *   0x1405553a9 (indirect)
 *   0x1405553bf sub_1405778a0
 *   0x14055540f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140555230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140555230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555230_0) == 298, "");

struct s_140555230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140555230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555230_1) == 24, "");

struct s_140555230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555230_32) == 60, "");

// 0x140555230 sub_140555230 (525 bytes)
// likely: that there is no result (heuristic)
void sub_140555230(struct s_140555230_0 *a1, struct s_140555230_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_140555230_32 *v1;
    uint32_t v2, v3, v7, v10, v13;
    uint64_t v4;
    uint8_t v5;
    uint16_t v6, v9, v12;
    void *v8, *v11, *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t stack_arg_1[8]; // in the caller's frame: entry sp + 48
    uint8_t stack_arg_2[8]; // in the caller's frame: entry sp + 56

    v1 = (struct s_140555230_32 *)a2->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a3, 0)(a3) /* likely */;
    local_58 = (uint64_t)a3;
    local_50 = v4;
    local_48 = v3;
    local_44 = v2;
    local_40 = (uint64_t)a2;
    local_38 = 1;
    sub_1409c0100((void *)a1 + 352, a1, &local_58, 0);
    sub_140a9d7d0((void *)a1 + 304, a2, a1, 1, 0);
    v5 = a1->f0x20_8 & 1;
    a5 = as_u32(as_f32(a5) * 0.25f);
    if (v5 == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x11c_16;
    v7 = v6 > 3 ? 4 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v7, &a5, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v9 = a1->f0x122_16;
    v10 = v9 > 3 ? 4 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 134)(v11, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v10, stack_arg_1, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x128_16;
    v13 = v12 > 3 ? 4 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v13, stack_arg_2, 0xffffffff) /* likely */;
    }
    return;
}
