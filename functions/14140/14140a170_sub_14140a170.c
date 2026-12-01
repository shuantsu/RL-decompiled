/* sub_14140a170 @ 0x14140a170
 * 146 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a192 sub_14140a3e0
 *   0x14140a1b9 sub_1413b5030
 *   0x14140a1ca sub_1413b4bc0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14140a170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414089a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413b5030_0; /* likely: accessed elsewhere (types.h) */

struct s_14140a170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a170_0) == 8, "");

// 0x14140a170 sub_14140a170 (146 bytes)
// likely: that there is no result (heuristic)
void sub_14140a170(struct s_14140a170_0 *a1, struct s_1413b5030_0 *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2, v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = a5;
    v2 = a3;
    sub_14140a3e0(a1, v2);
    if (a3 >= 1) {
        v3 = 0;
        do {
            v4 = (void *)a1->f0x0_64;
            v5 = sub_1413b5030(a2, a4);
            v6 = v3 << 3;
            *(uint32_u *)(v4 + v6) = v5;
            v7 = (void *)a1->f0x0_64;
            *(uint32_u *)(v7 + v6 + 4) = v_sitof32x4((uint128_t)(uint32_t)sub_1413b4bc0(a2, v1));
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    return;
}
