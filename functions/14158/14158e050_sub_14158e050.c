/* sub_14158e050 @ 0x14158e050
 * 373 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158e0ab sub_14158f500
 *   0x14158e0e7 sub_141624410
 *   0x14158e10b sub_141650600
 *   0x14158e112 sub_141650390
 *   0x14158e145 sub_141624410
 *   0x14158e169 sub_141650600
 *   0x14158e170 sub_141650390
 *   0x14158e1a1 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142039b30 g_142039b30 arg
 *   0x14203c428 g_14203c428 arg
 *   0x142531850 g_142531850 read 8
 *   0x142531858 g_142531858 read 4
 * interface:
 *   signature: void sub_14158e050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158e050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158e050_2) == 24, "");

struct s_14158e050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158e050_1) == 177, "");

// 0x14158e050 sub_14158e050 (373 bytes)
// likely: that there is no result (heuristic)
void sub_14158e050(uint64_t a1, struct s_14158e050_1 *a2, struct s_14158e050_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3, v6, v7;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    v3 = a5;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    sub_14158f500(local_38, a2, a4, v3, v2, local_58);
    if (a2->f0xb0_8 != 0) {
        v4 = 0;
        v5 = 0;
    } else {
        if (a5 < 3) {
            v5 = 0;
        } else {
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0;
            sub_141624410(a2, &g_14203c428, local_58, v2 + 64);
            v6 = *(uint32_u *)local_58;
            v5 = *(uint64_u *)local_48;
            if ((uint8_t)(v6 & 0x1f) >= 10) {
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    sub_141650390(local_58);
                } else {
                    sub_141650600(local_58);
                }
            }
        }
        if (a2->f0xb0_8 != 0 || a5 < 4) {
            v4 = 0;
        } else {
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0;
            sub_141624410(a2, &g_142039b30, local_58, v2 + 96);
            v7 = *(uint32_u *)local_58;
            v4 = *(uint64_u *)local_48;
            if ((uint8_t)(v7 & 0x1f) >= 10) {
                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                    sub_141650390(local_58);
                } else {
                    sub_141650600(local_58);
                }
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531850)(*(int32_u *)&g_142531858 + v1, local_30, local_28, local_20, v5, v4) /* likely */;
    }
    return;
}
