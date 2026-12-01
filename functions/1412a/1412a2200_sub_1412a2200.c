/* sub_1412a2200 @ 0x1412a2200
 * 113 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a2207 __chkstk
 *   0x1412a2235 sub_141215d50
 * tail calls:
 *   sub_14121b340
 *   sub_141215dd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a2200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a2200_32) == 32, "");

// 0x1412a2200 sub_1412a2200 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1412a2200(struct s_14121ba30_0 *a1, void *a2, void *a3, struct s_141214390_0 *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1412a2200_32 *v2;

    v1 = a5;
    __chkstk();
    if (a1 != NULL) {
        return sub_14121b340(a1, a3, a4, v1);
    }
    v2 = (struct s_1412a2200_32 *)sub_141215d50(a2, a3);
    if (v2 == NULL) {
        return 1;
    }
    if (v1 <= v2->f0x18_64) {
        v2->f0x18_64 = v1;
        return sub_141215dd0(v2, a4);
    }
    return 0;
}
