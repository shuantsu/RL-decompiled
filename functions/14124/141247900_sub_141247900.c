/* sub_141247900 @ 0x141247900
 * 138 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124790b __chkstk
 *   0x141247924 sub_141214ca0
 *   0x141247942 sub_14129f600
 *   0x141247957 sub_141215150
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247900_0) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247900 sub_141247900 (138 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_141247900(struct s_141247900_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141215150_0 *v4;

    __chkstk();
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return (struct s_141215150_0 *)1;
    }
    if (a2 == 0) {
        sub_141214ca0(a1);
        return (struct s_141215150_0 *)1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = sub_14129f600(v2, v2, v1, a2);
    if (v3 != 0) {
        v4 = (struct s_141215150_0 *)sub_141215150(a1, a1->f0x8_32 + 1);
        if (v4 == NULL) {
            return v4;
        }
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 3)) = v3;
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    return (struct s_141215150_0 *)1;
}
