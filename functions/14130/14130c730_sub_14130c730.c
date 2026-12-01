/* sub_14130c730 @ 0x14130c730
 * 78 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c737 __chkstk
 *   0x14130c74f sub_141215d50
 *   0x14130c764 sub_14130c8b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 * interface:
 *   signature: i32@rax sub_14130c730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rsi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130c780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130c8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130c730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412dfcb0_1 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c730_32) == 32, "");

struct s_1412dfcb0_1; /* likely: accessed elsewhere (types.h) */

// 0x14130c730 sub_14130c730 (78 bytes)
// likely: the result (heuristic)
int32_t sub_14130c730(struct s_14130c8b0_0 *a1, void *a2)
{
    struct s_14130c730_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14130c730_32 *)sub_141215d50(a2, "key");
    if (v1 != NULL) {
        v2 = sub_14130c8b0(a1, v1->f0x10_64, v1->f0x18_64);
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    return 1;
}
