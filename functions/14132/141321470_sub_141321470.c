/* sub_141321470 @ 0x141321470
 * source (likely, from 2 reporter calls): providers\implementations\exchange\kdf_exch.c:63
 * 191 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321480 __chkstk
 *   0x14132148e sub_14028edf0
 *   0x1413214ac sub_1411e1a00
 *   0x1413214bf sub_14122f1d0
 *   0x1413214cd sub_14121e620
 *   0x1413214dd sub_14121ec30
 *   0x1413214e9 sub_14121e670
 *   0x141321518 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff31a0 "providers\\implementations\\exchange\\kdf_exch.c"
 * interface:
 *   signature: i64@rax sub_141321470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141321470_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_14121ec30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321470_16) == 16, "");

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ec30_16; /* likely: accessed elsewhere (types.h) */

// 0x141321470 sub_141321470 (191 bytes)
// likely: the result (heuristic)
struct s_141321470_16 *sub_141321470(uint64_t a1, struct s_14122f1d0_0 *a2)
{
    struct s_141321470_16 *v1;
    struct s_14121e6d0_0 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141321470_16 *)sub_1411e1a00(24);
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x0_64 = (uint64_t)a2;
    v2 = (struct s_14121e6d0_0 *)sub_14121e620(sub_14122f1d0(a2), a1, 0);
    if (v2 != NULL) {
        v1->f0x8_64 = sub_14121ec30(v2);
        sub_14121e670(v2);
        if (v1->f0x8_64 != 0) {
            return v1;
        }
    }
    sub_1411e1720();
    return NULL;
}
