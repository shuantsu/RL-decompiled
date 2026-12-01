/* sub_1412a7cd0 @ 0x1412a7cd0
 * 293 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7ce5 __chkstk
 *   0x1412a7cf7 sub_14126f2b0
 *   0x1412a7d10 sub_14126f3c0
 *   0x1412a7d18 sub_14126f0e0
 *   0x1412a7d2d sub_141214410
 *   0x1412a7d3d sub_141214400
 *   0x1412a7d4a sub_1404e7ad0
 *   0x1412a7d57 sub_141214430
 *   0x1412a7d6a sub_1412141c0
 *   0x1412a7d7c sub_141247990
 *   0x1412a7d8c sub_141213fa0
 *   0x1412a7d9c sub_141214820
 *   0x1412a7db2 sub_141214820
 *   0x1412a7dd1 sub_14126efa0
 *   0x1412a7dd9 sub_14126f020
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a7cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a7900_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412a7cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7cd0_0) == 32, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7cd0 sub_1412a7cd0 (293 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7cd0(struct s_1412a7cd0_0 *a1, void *a2)
{
    struct s_14126efa0_0 *v1;
    uint32_t v2;
    struct s_141213fa0_1 *v3;

    __chkstk();
    *(uint32_u *)a2 = 0;
    v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14126f3c0(v1);
        v3 = (struct s_141213fa0_1 *)sub_14126f0e0(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            if ((uint32_t)sub_141214410(a1->f0x8_64) == 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 1;
            }
            if ((uint32_t)sub_141214400(a1->f0x18_64) != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
            } else if ((uint32_t)sub_1404e7ad0(a1->f0x18_64) != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
            } else if ((uint32_t)sub_141214430(a1->f0x18_64) != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
            }
            if (sub_1412141c0(v3, a1->f0x8_64) == 0) {
                v2 = 0;
            } else if ((uint32_t)sub_141247990(v3, 1) == 0) {
                v2 = 0;
            } else {
                if ((int32_t)sub_141213fa0(a1->f0x18_64, v3) >= 0) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
                }
                if ((int32_t)sub_141214820(a1->f0x8_64) <= 511) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 0x80;
                }
                if ((int32_t)sub_141214820(a1->f0x8_64) >= 10001) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 0x100;
                }
                v2 = 1;
            }
        }
    }
    sub_14126efa0(v1);
    sub_14126f020(v1);
    return v2;
}
