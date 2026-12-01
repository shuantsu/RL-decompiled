/* sub_140d77970 @ 0x140d77970
 * 122 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d77994 sub_140334f40
 *   0x140d779c7 sub_14033f150
 * tail calls:
 *   sub_140d7b3d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d77970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d77970_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d77970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77970_0) == 176, "");

// 0x140d77970 sub_140d77970 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140d77970(struct s_140d77970_0 *a1, struct s_140334f40_2 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140334f40((void *)a1 + 168, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 != -1 && (v2 = ((int64_t)v1 << 5) + a1->f0xa8_64, (v2 == 0 ? 0 : v2 + 16) != 0)) {
        sub_14033f150((void *)a1 + 168, a2);
    }
    sub_140d7b3d0((void *)a1 + 248, a2); return;
}
