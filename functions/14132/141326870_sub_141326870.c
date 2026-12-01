/* sub_141326870 @ 0x141326870
 * 103 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326885 __chkstk
 *   0x141326899 sub_14028edf0
 *   0x1413268b9 sub_141217100
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141326870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141326870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141217650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326870_0) == 32, "");

struct s_141217650_0; /* likely: accessed elsewhere (types.h) */

// 0x141326870 sub_141326870 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_141326870(struct s_141326870_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141217650_0 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if (a1 != NULL) {
            v1 = (struct s_141217650_0 *)a1->f0x18_64;
            if (v1 != NULL) {
                v2 = sub_141217100(v1, a2, a3, a4);
                return v2;
            }
        }
    }
    return 0;
}
