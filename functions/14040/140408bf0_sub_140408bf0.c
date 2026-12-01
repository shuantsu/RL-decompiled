/* sub_140408bf0 @ 0x140408bf0
 * 253 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408c34 sub_140d9d4d0
 *   0x140408c4d sub_14040af60
 *   0x140408c71 sub_140408e50
 *   0x140408c98 sub_140d9fdd0
 *   0x140408cb7 sub_140324820
 *   0x140408cd0 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140408bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140408bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408bf0_0) == 101, "");

struct s_140408bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408bf0_32) == 1105, "");

struct s_140d9c170_0; /* likely: accessed elsewhere (types.h) */

// 0x140408bf0 sub_140408bf0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_140408bf0(struct s_140408bf0_0 *a1)
{
    struct s_140408bf0_32 *v1;
    struct s_140d9c170_0 *v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7, v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL || (v1->f0x450_8 & 0x20) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        return 0;
    }
    v2 = (struct s_140d9c170_0 *)sub_140d9d4d0();
    if (v2 == NULL) {
        return 0;
    }
    sub_14040af60(a1, &local_38);
    v3 = *(uint32_u *)local_20;
    if ((int32_t)(v3 == 0 ? 0 : v3 - 1) < 1) {
        v4 = (uint32_t)sub_140d9fdd0(v2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, shadow_1);
        if (v4 != 1) {
            v5 = 0;
        } else {
            v5 = v4;
            a1->f0x64_8 = 2;
        }
    } else {
        v6 = (uint32_t)sub_140408e50(a1, &local_38, 0, 0);
        if (v6 == 0) {
            v5 = v6;
        } else {
            v5 = v6;
            a1->f0x64_8 = 2;
        }
    }
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v5;
}
