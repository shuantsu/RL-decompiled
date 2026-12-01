/* sub_141602390 @ 0x141602390
 * 235 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416023ab NaN
 *   0x1416023e6 sub_141624410
 *   0x14160240f sub_141650600
 *   0x141602416 sub_141650390
 *   0x141602438 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202dd60 g_14202dd60 arg
 *   0x142535c30 g_142535c30 read 8
 *   0x142535c38 g_142535c38 read 4
 * interface:
 *   signature: void sub_141602390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141602390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602390_2) == 24, "");

struct s_141602390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602390_1) == 177, "");

struct s_141602390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602390_32) == 177, "");

// 0x141602390 sub_141602390 (235 bytes)
// likely: that there is no result (heuristic)
void sub_141602390(uint64_t a1, struct s_141602390_1 *a2, struct s_141602390_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v6;
    void *v3, *v5;
    uint32_t v4;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    NaN(/*out xmm0*/ &v2);
    local_18 = v2;
    local_10 = 0;
    if (a5 != 0) {
        v3 = (void *)a6;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        sub_141624410(a2, &g_14202dd60, local_48, v3);
        v4 = *(uint32_u *)local_48;
        local_10 = local_38;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(local_48);
            } else {
                sub_141650600(local_48);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535c30)(*(int32_u *)&g_142535c38 + v1, &local_18, local_10) /* likely */;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v5 = (void *)local_20;
        *(uint64_u *)local_48 = local_18;
        v6 = *(uint128_u *)local_48;
        *(uint32_u *)v5 = (*(uint32_u *)v5 & 0xffffffe4) | 4;
        *(uint128_u *)(v5 + 16) = v6;
    }
    return;
}
