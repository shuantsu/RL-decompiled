/* sub_141309e60 @ 0x141309e60
 * 138 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309e6b __chkstk
 *   0x141309e7c sub_14122f1d0
 *   0x141309e90 sub_14133c120
 *   0x141309ea3 sub_141215d50
 * tail calls:
 *   sub_14130a040
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 * interface:
 *   signature: i32@rax sub_141309e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309e60_0) == 8, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141309e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141228880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309e60_32) == 32, "");

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

// 0x141309e60 sub_141309e60 (138 bytes)
// likely: the result (heuristic)
int32_t sub_141309e60(struct s_141309e60_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141309e60_32 *v2;

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c120((void *)a1 + 16, a2, v1) != 0) {
        v2 = (struct s_141309e60_32 *)sub_141215d50(a2, "key");
        if (v2 == NULL) {
            return 1;
        }
        if (v2->f0x8_32 == 5) {
            return sub_14130a040(a1, v2->f0x10_64, v2->f0x18_64);
        }
    }
    return 0;
}
