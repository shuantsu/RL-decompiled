/* sub_1416004a0 @ 0x1416004a0
 * 333 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416004ef sub_1413c5580
 *   0x14160051e sub_1416040f0
 *   0x14160053f sub_1416253e0
 *   0x141600576 sub_141626760
 *   0x1416005b1 (indirect)
 *   0x1416005bc sub_14154ed40
 *   0x1416005ca sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535a50 g_142535a50 read 8
 *   0x142535a58 g_142535a58 read 4
 * interface:
 *   signature: void sub_1416004a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416004a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416004a0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416004a0_1) == 177, "");

struct s_1416004a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416004a0_2) == 24, "");

struct s_1416004a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1416004a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416004a0_32) == 512, "");

struct s_1416004a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416004a0_33) == 92, "");

// 0x1416004a0 sub_1416004a0 (333 bytes)
// likely: that there is no result (heuristic)
void sub_1416004a0(uint64_t a1, struct s_1416004a0_1 *a2, struct s_1416004a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1416004a0_32 *v1;
    uint64_t v2, v7, v8;
    struct s_1416004a0_33 *v3;
    void *v4, *v6;
    uint32_t v5, v9, v10;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1416004a0_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    local_70 = 0;
    local_68 = 0;
    v3 = (struct s_1416004a0_33 *)v1->f0x1f8_64;
    v4 = (void *)v3 + 64;
    local_60 = 0;
    local_78 = (uint64_t)v4;
    v5 = v3->f0x58_32;
    v3->f0x58_32 = v5 + 1;
    if (v5 == -1) {
        sub_1413c5580(v4);
    }
    v6 = (void *)a6;
    sub_1416040f0(local_58, a2, a4, a5, v6, &local_78, /*out rax*/ &v7);
    v8 = (v7 & 0xffffffffffffff00) | 0;
    local_30 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v8 = sub_1416253e0(v6 + 64);
        local_30 = v8;
    }
    local_28 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 4) {
        v9 = 0;
    } else {
        sub_141626760(v6 + 96, shadow_1, &local_28);
        v9 = local_28;
        v8 = local_30;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535a50)(*(int32_u *)&g_142535a58 + v2, local_48, local_40, local_38, (uint8_t)v8, v9) /* likely */;
    }
    sub_14154ed40(local_58);
    v10 = v3->f0x58_32;
    v3->f0x58_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
