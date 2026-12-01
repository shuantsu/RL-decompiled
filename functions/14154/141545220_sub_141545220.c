/* sub_141545220 @ 0x141545220
 * 293 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141545246 NaN
 *   0x14154524e NaN
 *   0x141545260 NaN
 *   0x141545293 sub_1416257c0
 *   0x1415452c2 sub_1416257c0
 *   0x1415452ee (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530d80 g_142530d80 read 8
 *   0x142530d88 g_142530d88 read 4
 * interface:
 *   signature: void sub_141545220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141545220_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545220_2) == 24, "");

struct s_141545220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545220_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141545220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545220_32) == 177, "");

// 0x141545220 sub_141545220 (293 bytes)
// likely: that there is no result (heuristic)
void sub_141545220(uint64_t a1, struct s_141545220_1 *a2, struct s_141545220_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v9;
    uint32_t v5;
    struct s_1416257e0_0 *v6;
    uint8_t v7;
    void *v8;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    local_58 = (uint64_t)a2;
    local_50 = a4;
    NaN(/*out xmm0*/ &v4);
    v5 = a5;
    v6 = (struct s_1416257e0_0 *)a6;
    local_48 = v4;
    local_40 = v3;
    if (v5 != 0) {
        sub_1416257c0(v6, shadow_1, &local_40);
    }
    v7 = a2->f0xb0_8;
    local_38 = v2;
    if (v7 == 0) {
        if (a5 >= 2) {
            sub_1416257c0((void *)v6 + 32, &a5, &local_38);
            v2 = local_38;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142530d80)(*(int32_u *)&g_142530d88 + v1, &local_48, local_40, v2) /* likely */;
        }
    }
    if (*(uint8_t *)(local_58 + 176) == 0) {
        v8 = (void *)local_50;
        *(uint64_u *)local_68 = local_48;
        v9 = *(uint128_u *)local_68;
        *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xffffffe4) | 4;
        *(uint128_u *)(v8 + 16) = v9;
    }
    return;
}
