/* sub_141277da0 @ 0x141277da0
 * 89 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141277dab __chkstk
 *   0x141277db9 sub_141226350
 *   0x141277dc6 sub_1404e7ad0
 * tail calls:
 *   sub_14126f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141277da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141277da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277da0_1) == 32, "");

struct s_141277da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14126f720_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277da0_0) == 72, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f720_1; /* likely: accessed elsewhere (types.h) */

// 0x141277da0 sub_141277da0 (89 bytes)
// likely: the result (heuristic)
int32_t sub_141277da0(struct s_141277da0_0 *a1, struct s_141277da0_1 *a2)
{
    struct s_1404e7ad0_0 *v1;

    __chkstk();
    if ((uint32_t)sub_141226350(a1, a2) == 0) {
        if ((uint32_t)sub_1404e7ad0(a2->f0x18_64) == 0) {
            v1 = (struct s_1404e7ad0_0 *)a2->f0x18_64;
            return sub_14126f720(v1, a1->f0x40_64, v1);
        }
    }
    return 1;
}
