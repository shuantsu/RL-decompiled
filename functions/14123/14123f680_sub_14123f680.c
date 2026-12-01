/* sub_14123f680 @ 0x14123f680
 * 87 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123f687 __chkstk
 *   0x14123f69e sub_1411ec540
 * tail calls:
 *   sub_14123f810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14123f680(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14123f680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f680_0) == 180, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14123f680 sub_14123f680 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_14123f680(struct s_14123f680_0 *a1)
{
    struct s_1411ec790_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)a1->f0x98_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1411ec540(v1) != 0 && a1->f0x38_64 != 0) {
            return sub_14123f810(a1, a1->f0x98_64, 0);
        }
    }
    a1->f0xb0_32 = 1;
    return 0;
}
