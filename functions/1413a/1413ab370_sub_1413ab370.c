/* sub_1413ab370 @ 0x1413ab370
 * 246 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab40c sub_1413ac550
 *   0x1413ab424 sub_1413ac550
 *   0x1413ab440 sub_1413abc50
 *   0x1413ab447 sub_1413ac410
 * tail calls:
 *   sub_1413ab470
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f3c8 g_14200f3c8 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1413ab370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ab370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1728];
    uint8_t f0x6e8_8;
    uint8_t _pad_0x6e9[31];
    uint64_t f0x708_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab370_0) == 1808, "");

// 0x1413ab370 sub_1413ab370 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ab370(struct s_1413ab370_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    uint8_t v6;
    void *v8;

    v1 = a1->f0x20_64;
    if (a3 - 1 <= v1) {
        return sub_1413ab470(a1, a2);
    }
    v2 = v1 + 1;
    v3 = a2 > 31 ? a2 : 32;
    v4 = a3 < v2 ? v2 : a3;
    v5 = (v4 - 1 + (v3 < v4 ? v4 : v3)) & -v4;
    if (a1->f0x6e8_8 != 0) {
        v6 = (uint8_t)a1->f0x18_64 & 0x3f;
        if (v5 <= shl64(8, v6)) {
            v7 = v5 - 1;
            v8 = (void *)sub_1413ac550(a1, *(uint32_u *)(g_14200f3c8 + (lshr64(v7, v6) << 2)));
            if (v8 != NULL) {
                return (uint64_t)v8;
            }
            v8 = (void *)sub_1413ac550(a1, *(uint32_u *)(g_14200f3c8 + (v7 >> ((uint8_t)a1->f0x18_64 & 0x3f) << 2)));
            if (v8 != NULL) {
                return (uint64_t)v8;
            }
        }
    }
    if (v5 >= a1->f0x708_64) {
        v8 = (void *)sub_1413ac410(a1, v5, v4);
        return (uint64_t)v8;
    }
    v8 = (void *)sub_1413abc50(a1, v5, v4);
    return (uint64_t)v8;
}
