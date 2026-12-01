/* sub_141600270 @ 0x141600270
 * 238 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416002ce sub_141624410
 *   0x1416002f7 sub_141650600
 *   0x1416002fe sub_141650390
 *   0x141600320 (indirect)
 *   0x14160033e sub_1416229e0
 *   0x14160034e sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142045410 g_142045410 arg
 *   0x142535ca0 g_142535ca0 read 8
 *   0x142535ca8 g_142535ca8 read 4
 * interface:
 *   signature: void sub_141600270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141600270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_2) == 24, "");

struct s_141600270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141600270_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_1) == 177, "");

struct s_141600270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141600270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_32) == 512, "");

struct s_141600270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_33) == 92, "");

struct s_141600270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_34) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141600270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600270_35) == 28, "");

// 0x141600270 sub_141600270 (238 bytes)
// likely: that there is no result (heuristic)
void sub_141600270(uint64_t a1, struct s_141600270_1 *a2, struct s_141600270_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141600270_33 *v2;
    void *v3;
    uint32_t v4, v6;
    struct s_141600270_35 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    local_48 = (uint64_t)a2;
    local_40 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_38 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    local_30 = 0;
    if (a5 != 0) {
        v3 = (void *)a6;
        local_28 = 0;
        local_20 = 0;
        sub_141624410(a2, &g_142045410, &local_28, v3);
        v4 = local_28;
        local_30 = local_18;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535ca0)(*(int32_u *)&g_142535ca8 + v1, &local_38, local_30) /* likely */;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        sub_1416229e0(local_40, &local_38);
    }
    v5 = (struct s_141600270_35 *)local_38;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
