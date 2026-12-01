/* sub_14158c2e0 @ 0x14158c2e0
 * 309 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158c301 NaN
 *   0x14158c309 NaN
 *   0x14158c345 sub_1416257c0
 *   0x14158c374 sub_1416257c0
 *   0x14158c395 sub_1416253e0
 *   0x14158c3c6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531df0 g_142531df0 read 8
 *   0x142531df8 g_142531df8 read 4
 * interface:
 *   signature: void sub_14158c2e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158c2e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158c2e0_2) == 24, "");

struct s_14158c2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158c2e0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14158c2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158c2e0_32) == 177, "");

// 0x14158c2e0 sub_14158c2e0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_14158c2e0(uint64_t a1, struct s_14158c2e0_1 *a2, struct s_14158c2e0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v8;
    uint128_t v2, v4, v10;
    uint32_t v5;
    struct s_1416257e0_0 *v6;
    uint8_t v7;
    void *v9;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out rax*/ &v3, /*out xmm0*/ &v4);
    v5 = a5;
    local_40 = a4;
    v6 = (struct s_1416257e0_0 *)a6;
    local_30 = v4;
    local_48 = (uint64_t)a2;
    local_38 = 0;
    if (v5 != 0) {
        sub_1416257c0(v6, shadow_1, &local_30, /*out rax*/ &v3);
    }
    v7 = a2->f0xb0_8;
    local_28 = v2;
    if (v7 == 0 && a5 >= 2) {
        sub_1416257c0((void *)v6 + 32, shadow_1, &local_28, /*out rax*/ &v3);
    }
    v8 = (v3 & 0xffffffffffffff00) | 0;
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v8 = sub_1416253e0((void *)v6 + 64);
        local_20 = v8;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531df0)(*(int32_u *)&g_142531df8 + v1, &local_38, local_30, local_28, (uint8_t)v8) /* likely */;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v9 = (void *)local_40;
        *(uint8_t *)local_58 = local_38;
        v10 = *(uint128_u *)local_58;
        *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xffffffe1) | 1;
        *(uint128_u *)(v9 + 16) = v10;
    }
    return;
}
