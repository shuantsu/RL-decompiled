/* sub_14125d650 @ 0x14125d650
 * 130 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d65b __chkstk
 *   0x14125d66a sub_1402790a0
 *   0x14125d672 sub_141224940
 *   0x14125d688 sub_1412272a0
 *   0x14125d69c sub_141227680
 *   0x14125d6a8 sub_1412249b0
 *   0x14125d6bd sub_1412249b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125d650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141227680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d650_0) == 40, "");

struct s_14125d650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d650_1) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

struct s_141224650_0; /* likely: accessed elsewhere (types.h) */

struct s_141227680_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d650 sub_14125d650 (130 bytes)
// likely: the result (heuristic)
int32_t sub_14125d650(struct s_14125d650_0 *a1, struct s_14125d650_1 *a2)
{
    struct s_141224650_0 *v1;
    struct s_141227680_0 *v2;

    __chkstk();
    v1 = (struct s_141224650_0 *)sub_141224940(sub_1402790a0(a2->f0x20_64));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141227680_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        v2 = (struct s_141227680_0 *)sub_1412272a0();
        a1->f0x20_64 = (uint64_t)v2;
        if (v2 == NULL) {
            sub_1412249b0(v1);
            return 0;
        }
    }
    if ((uint32_t)sub_141227680(v2, v1) != 0) {
        sub_1412249b0(v1);
        return 1;
    }
    sub_1412249b0(v1);
    return 0;
}
