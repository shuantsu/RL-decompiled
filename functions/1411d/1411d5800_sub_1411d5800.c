/* sub_1411d5800 @ 0x1411d5800
 * 77 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5805 __chkstk
 *   0x1411d5823 sub_14119b970
 *   0x1411d583a sub_14119a870
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411d5800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14119a870_0 * */
    uint64_t f0x20_64; /* struct s_14119b970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5800_0) == 40, "");

struct s_14119b970_0; /* likely: accessed elsewhere (types.h) */

struct s_14119a870_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d5800 sub_1411d5800 (77 bytes)
// likely: the result (heuristic)
int8_t sub_1411d5800(struct s_1411d5800_0 *a1, void *a2)
{
    struct s_14119b970_0 *v1;
    bool v2, v3;

    __chkstk();
    v1 = (struct s_14119b970_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (int32_t)sub_14119a870(a1->f0x18_64, 102, 0, a2) > 0;
        return v2;
    }
    v3 = (int32_t)sub_14119b970(v1, 102, 0, a2) > 0;
    return v3;
}
