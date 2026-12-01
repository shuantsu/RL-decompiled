/* sub_140809d30 @ 0x140809d30
 * 215 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809d53 sub_140843d00
 *   0x140809d86 sub_140324c10
 *   0x140809da9 memcpy (import)
 *   0x140809db9 sub_1403c4d50
 *   0x140809de4 sub_140396550
 *   0x140809df9 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca3a60 u"GetBestAnchor(): No Controller! (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140809d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140809d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[612];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809d30_0) == 680, "");

struct s_140843d00_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140809d30 sub_140809d30 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_140809d30(struct s_140809d30_0 *a1, uint64_t a2, struct s_140843d00_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1->f0x2a0_64 != 0) {
        return sub_140843d00(a1, a2, a3, a4, a5, a6);
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v1 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v2;
        v3 = *(uint32_u *)local_10;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBestAnchor(): No Controller! (%s)", v1 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 0;
}
