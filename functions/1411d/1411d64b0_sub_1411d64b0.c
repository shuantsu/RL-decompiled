/* sub_1411d64b0 @ 0x1411d64b0
 * 127 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d64bb __chkstk
 *   0x1411d64cb atoi (import)
 *   0x1411d64e9 sub_14119b630
 * tail calls:
 *   sub_14119d380
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d64b0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d64b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14119b630_0 * */
    uint64_t f0x20_64; /* struct s_14119d380_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d64b0_0) == 40, "");

struct s_14119b630_0; /* likely: accessed elsewhere (types.h) */

struct s_14119d380_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d64b0 sub_1411d64b0 (127 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1411d64b0(struct s_1411d64b0_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_14119b630_0 *v2;
    uint32_t v3;
    struct s_14119d380_0 *v4;

    __chkstk();
    v1 = (uint32_t)atoi(a2) /* likely */;
    if (v1 < 0) {
        return 0;
    }
    v2 = (struct s_14119b630_0 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_14119b630(v2, (int64_t)v1);
    }
    v4 = (struct s_14119d380_0 *)a1->f0x20_64;
    if (v4 == NULL) {
        return v3;
    }
    return sub_14119d380(v4, (int64_t)v1);
}
