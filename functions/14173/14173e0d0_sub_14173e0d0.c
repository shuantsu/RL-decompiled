/* sub_14173e0d0 @ 0x14173e0d0
 * 101 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e0f4 sub_141388700
 *   0x14173e101 sub_1413c7750
 *   0x14173e116 (indirect)
 *   0x14173e125 sub_1413c7750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173e0d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141517f50_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14173e0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e0d0_32) == 40, "");

// 0x14173e0d0 sub_14173e0d0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_14173e0d0(void *a1, int32_t a2)
{
    uint64_t v1, v2;

    v1 = (((int64_t)a2 + 7) << 5) + (uint64_t)a1;
    if (*(uint64_u *)v1 != 0) {
        v2 = sub_141388700(*(uint64_u *)v1);
        sub_1413c7750(*(uint64_u *)v1, 0, v2);
        if (*(uint64_u *)(*(uint64_u *)v1 + 32) != 0) {
            sub_1413c7750(VCALL(a1, 70)(a1) /* likely */, 0, 1);
        }
    }
    return;
}
