/* sub_1415d7c20 @ 0x1415d7c20
 * 167 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d7c63 sub_141624410
 *   0x1415d7c87 sub_141650600
 *   0x1415d7c8e sub_141650390
 *   0x1415d7cac (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203f2d8 g_14203f2d8 arg
 *   0x1425346e0 g_1425346e0 read 8
 *   0x1425346e8 g_1425346e8 read 4
 * interface:
 *   signature: void sub_1415d7c20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d7c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d7c20_2) == 24, "");

struct s_1415d7c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d7c20_1) == 177, "");

// 0x1415d7c20 sub_1415d7c20 (167 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1415d7c20(uint64_t a1, struct s_1415d7c20_1 *a2, struct s_1415d7c20_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    if (a5 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a6;
        local_28 = 0;
        local_20 = 0;
        sub_141624410(a2, &g_14203f2d8, &local_28, v3);
        v4 = local_28;
        v2 = local_18;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425346e0)(*(int32_u *)&g_1425346e8 + v1, a4, v2) /* likely */;
    }
    return;
}
