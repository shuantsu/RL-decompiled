/* sub_14096b540 @ 0x14096b540
 * 1136 bytes, 18 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096b5ac sub_140982ae0
 *   0x14096b5ec sub_140982ae0
 *   0x14096b62c sub_140982ae0
 *   0x14096b66c sub_140982ae0
 *   0x14096b6ac sub_140982ae0
 *   0x14096b6ec sub_140982ae0
 *   0x14096b735 sub_1409829c0
 *   0x14096b77e sub_1409829c0
 *   0x14096b7c7 sub_1409829c0
 *   0x14096b810 sub_1409829c0
 *   0x14096b859 sub_1409829c0
 *   0x14096b8a2 sub_1409829c0
 *   0x14096b8eb sub_1409829c0
 *   0x14096b934 sub_1409829c0
 *   0x14096b979 sub_1409829c0
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14096b540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140982ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140982ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14097d8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140982ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14096b540 sub_14096b540 (1136 bytes)
// likely: the result (heuristic)
int32_t sub_14096b540(struct s_140982ae0_0 *a1, struct s_140982ae0_1 *a2, struct s_14097d8b0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v6, *v8, *v9, *v10, *v11, *v12;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    v6 = (void *)a2 + 12;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v6, a4, v5, v1, v2, v3, v4) == 0) {
        v7 = 0;
    L_b17:
        return v7;
    }
    v8 = (void *)a2 + 24;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v8, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    v9 = (void *)a2 + 36;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v9, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    v10 = (void *)a3 + 12;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v10, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    v11 = (void *)a3 + 24;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v11, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    v12 = (void *)a3 + 36;
    if ((uint32_t)sub_140982ae0(a1, a2, a3, v12, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1409829c0(a1, a2, a3, v6, v10, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1409829c0(a1, a2, a3, v6, v11, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1409829c0(a1, a2, a3, v6, v12, a4, v5, v1, v2, v3, v4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1409829c0(a1, a2, a3, v8, v10, a4, v5, v1, v2, v3, v4) != 0) {
        if ((uint32_t)sub_1409829c0(a1, a2, a3, v8, v11, a4, v5, v1, v2, v3, v4) != 0) {
            if ((uint32_t)sub_1409829c0(a1, a2, a3, v8, v12, a4, v5, v1, v2, v3, v4) != 0) {
                if ((uint32_t)sub_1409829c0(a1, a2, a3, v9, v10, a4, v5, v1, v2, v3, v4) != 0) {
                    if ((uint32_t)sub_1409829c0(a1, a2, a3, v9, v11, a4, v5, v1, v2, v3, v4) != 0) {
                        if ((uint32_t)sub_1409829c0(a1, a2, a3, v9, v12, a4, v5, v1, v2, v3, v4) != 0) {
                            v7 = !(*(float_u *)v1 > *(float_u *)v2);
                            goto L_b17;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
