/* sub_1415c1e50 @ 0x1415c1e50
 * 254 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c1ea4 sub_1415c7050
 *   0x1415c1ed7 sub_141624410
 *   0x1415c1efb sub_141650600
 *   0x1415c1f02 sub_141650390
 *   0x1415c1f2e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c4e8 g_14203c4e8 arg
 *   0x142533d20 g_142533d20 read 8
 *   0x142533d28 g_142533d28 read 4
 * interface:
 *   signature: void sub_1415c1e50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c1e50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c1e50_2) == 24, "");

struct s_1415c1e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c1e50_1) == 177, "");

// 0x1415c1e50 sub_1415c1e50 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1415c1e50(uint64_t a1, struct s_1415c1e50_1 *a2, struct s_1415c1e50_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v5;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    v3 = a5;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    sub_1415c7050(local_38, a2, a4, v3, v2, local_58);
    if (a2->f0xb0_8 != 0 || a5 < 3) {
        v4 = 0;
    } else {
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        sub_141624410(a2, &g_14203c4e8, local_58, v2 + 64);
        v5 = *(uint32_u *)local_58;
        v4 = local_48;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                sub_141650600(local_58);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533d20)(*(int32_u *)&g_142533d28 + v1, local_30, local_28, local_20, v4) /* likely */;
    }
    return;
}
