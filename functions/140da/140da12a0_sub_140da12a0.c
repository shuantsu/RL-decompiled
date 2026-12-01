/* sub_140da12a0 @ 0x140da12a0
 * 289 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da12e4 sub_140d9d6b0
 *   0x140da131d sub_140324c10
 *   0x140da1340 memcpy (import)
 *   0x140da1350 sub_1403c4d50
 *   0x140da138a sub_140da13d0
 *   0x140da13a0 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140da12a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da12a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da12a0_1) == 60, "");

// 0x140da12a0 sub_140da12a0 (289 bytes)
// likely: the result (heuristic)
int32_t sub_140da12a0(uint64_t a1, struct s_140da12a0_1 *a2, struct s_140d9d6b0_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        v1 = 2;
    } else {
        v1 = sub_140d9d6b0(__noarg, a3, a4, a8);
        if (v1 == 0) {
            return 0;
        }
    }
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_18);
        v2 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v3;
        v4 = *(uint32_u *)local_10;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_10;
        }
    }
    v5 = sub_140da13d0(a1, v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1, a5, a6, a7);
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v5;
}
