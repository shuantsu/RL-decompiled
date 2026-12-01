/* sub_1411fe790 @ 0x1411fe790
 * 360 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe7ad __chkstk
 *   0x1411fe7c5 sub_1402790a0
 *   0x1411fe7f7 OSSL_STORE_open_ex
 *   0x1411fe813 OSSL_STORE_find
 *   0x1411fe81b sub_141213380
 *   0x1411fe833 sub_14119d490
 *   0x1411fe847 sub_141212bb0
 *   0x1411fe873 sub_1411fe790
 *   0x1411fe887 sub_141212ba0
 *   0x1411fe892 sub_1411e4ea0
 *   0x1411fe89c sub_141212b90
 *   0x1411fe8a7 sub_1411e4e40
 *   0x1411fe8b1 sub_141212ad0
 *   0x1411fe8bd sub_141213380
 *   0x1411fe8d1 sub_141212fd0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411fe790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141213090_1; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

struct s_141213090_0; /* likely: accessed elsewhere (types.h) */

struct s_141212ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe790 sub_1411fe790 (360 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fe790(struct s_1402790a0_0 *a1, void *a2, struct s_141213090_1 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8, v9, v10;
    void *v2;
    struct s_1411e5480_0 *v3;
    struct s_141213090_0 *v4;
    struct s_141212ad0_0 *v5;
    uint32_t v6, v7;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = (struct s_1411e5480_0 *)sub_1402790a0(a1);
    v4 = (struct s_141213090_0 *)OSSL_STORE_open_ex(a2, v1, v2, 0, 0, 0, 0, 0);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if (a3 != NULL) {
        OSSL_STORE_find(v4, a3);
    }
    v5 = (struct s_141212ad0_0 *)sub_141213380(v4);
    if (v5 == NULL) {
        v6 = 0;
        sub_141212fd0(v4);
        return v6;
    }
    do {
        v7 = (uint32_t)sub_14119d490(v5);
        if (v7 != 1) {
            if (v7 == 5) {
                v8 = sub_1411e4e40(v3, sub_141212b90(v5));
                v6 = v8;
            } else if (v7 != 6) {
                v6 = 0;
            } else {
                v9 = sub_1411e4ea0(v3, sub_141212ba0(v5));
                v6 = v9;
            }
        } else if (a4 < 1) {
            v6 = 0;
        } else {
            v10 = sub_1411fe790(a1, sub_141212bb0(v5), a3, (uint32_t)(a4 - 1), v1, v2) /* likely */;
            v6 = v10;
        }
        sub_141212ad0(v5);
        if (v6 == 0) break;
        v5 = (struct s_141212ad0_0 *)sub_141213380(v4);
    } while (v5 != NULL);
    sub_141212fd0(v4);
    return v6;
}
