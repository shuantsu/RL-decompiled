/* sub_141210520 @ 0x141210520
 * 105 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141210527 __chkstk
 *   0x141210535 sub_141200540
 *   0x141210568 sub_1411fb180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f833ac g_141f833ac read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141210520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141210520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141210520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210520_0) == 40, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb180_0; /* likely: accessed elsewhere (types.h) */

struct s_141210520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210520_32) == 40, "");

// 0x141210520 sub_141210520 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_141210520(struct s_141210520_0 *a1, struct s_141200540_0 *a2)
{
    struct s_1411fb180_0 *v1;
    int32_t v2;
    int64_t v3;

    __chkstk();
    v1 = (struct s_1411fb180_0 *)sub_141200540(a2);
    v2 = *(uint32_u *)(a1->f0x20_64 + 36);
    if (v2 <= 0) {
        return 1;
    }
    if (v1 != NULL) {
        v3 = sub_1411fb180(v1);
        return (int32_t)v3 >= *(int32_u *)(g_141f833ac + ((int64_t)(v2 > 5 ? 5 : v2) << 2));
    }
    return (uint64_t)v1;
}
