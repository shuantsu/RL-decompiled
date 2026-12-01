/* sub_1415e7330 @ 0x1415e7330
 * 286 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e738a sub_141625540
 *   0x1415e73b8 sub_141625540
 *   0x1415e73d9 sub_1416253e0
 *   0x1415e7408 (indirect)
 *   0x1415e7426 sub_1416229e0
 *   0x1415e7436 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535430 g_142535430 read 8
 *   0x142535438 g_142535438 read 4
 * interface:
 *   signature: void sub_1415e7330(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e7330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_2) == 24, "");

struct s_1415e7330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e7330_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_1) == 177, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e7330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415e7330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_32) == 512, "");

struct s_1415e7330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_33) == 92, "");

struct s_1415e7330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_34) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e7330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7330_35) == 28, "");

// 0x1415e7330 sub_1415e7330 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1415e7330(uint64_t a1, struct s_1415e7330_1 *a2, struct s_1415e7330_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v7;
    struct s_141625540_0 *v2;
    struct s_1415e7330_32 *v3;
    struct s_1415e7330_33 *v4;
    uint32_t v5, v9;
    uint8_t v6;
    struct s_1415e7330_35 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint8_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (struct s_141625540_0 *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    v3 = (struct s_1415e7330_32 *)a2->f0x10_64;
    v4 = (struct s_1415e7330_33 *)v3->f0x1f8_64;
    local_28 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    v5 = a5;
    local_20 = 0;
    if (v5 != 0) {
        sub_141625540(v2, shadow_1, &local_20, /*out rax*/ &v3);
    }
    v6 = a2->f0xb0_8;
    local_18 = 0;
    if (v6 == 0 && a5 >= 2) {
        sub_141625540((void *)v2 + 32, shadow_1, &local_18, /*out rax*/ &v3);
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 0;
    local_10 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v7 = sub_1416253e0((void *)v2 + 64);
        local_10 = v7;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535430)(*(int32_u *)&g_142535438 + v1, &local_28, local_20, local_18, (uint8_t)v7) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        sub_1416229e0(local_30, &local_28);
    }
    v8 = (struct s_1415e7330_35 *)local_28;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
