/* sub_140307f60 @ 0x140307f60
 * 151 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307f97 sub_140324c10
 *   0x140307fb5 memcpy (import)
 *   0x140307fc9 sub_140393820
 *   0x140307fde sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140307f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140307f60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307f60_2) == 12, "");

struct s_140393820_1; /* likely: accessed elsewhere (types.h) */

// 0x140307f60 sub_140307f60 (151 bytes)
// likely: the result (heuristic)
struct s_140393820_1 *sub_140307f60(uint64_t a1, struct s_140393820_1 *a2, struct s_140307f60_2 *a3)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a3->f0x8_32;
    local_20 = 0;
    *(uint32_u *)local_18 = v1;
    *(uint32_u *)&local_18[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_20 = v3;
        v2 = *(uint32_u *)local_18;
    }
    if (v2 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_140393820(&local_20, a2, 1);
    *(uint64_u *)local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
