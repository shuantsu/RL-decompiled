/* sub_14130c780 @ 0x14130c780
 * 144 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c795 __chkstk
 *   0x14130c7a9 sub_14028edf0
 *   0x14130c7bc sub_141215d50
 *   0x14130c7d1 sub_14130c8b0
 *   0x14130c7e8 sub_14130c8b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 * interface:
 *   signature: i32@rax sub_14130c780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130c780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412dfcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14130c780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c780_0) == 12, "");

struct s_14130c780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412dfcb0_1 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c780_32) == 32, "");

// 0x14130c780 sub_14130c780 (144 bytes)
// likely: the result (heuristic)
int32_t sub_14130c780(struct s_14130c780_0 *a1, struct s_1412dfcb0_1 *a2, uint64_t a3, void *a4)
{
    struct s_14130c780_32 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_14130c780_32 *)sub_141215d50(a4, "key");
    if (v1 != NULL) {
        if ((uint32_t)sub_14130c8b0(a1, v1->f0x10_64, v1->f0x18_64) == 0) {
            return 0;
        }
    }
    if (a2 == NULL) {
        return (uint64_t)(a1->f0x8_32 == 0);
    }
    v2 = sub_14130c8b0(a1, a2, a3);
    return v2;
}
