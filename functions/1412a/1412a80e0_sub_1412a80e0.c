/* sub_1412a80e0 @ 0x1412a80e0
 * 200 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a80f4 __chkstk
 *   0x1412a810a sub_1412147b0
 *   0x1412a812d sub_141252c30
 *   0x1412a813f sub_141214c60
 *   0x1412a814d sub_141247ab0
 *   0x1412a815d sub_141213fa0
 *   0x1412a8171 sub_1412f3620
 *   0x1412a8188 sub_141214310
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412a80e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a80e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a80e0_0) == 100, "");

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412a80e0 sub_1412a80e0 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a80e0(struct s_1412a80e0_0 *a1, struct s_141213fa0_0 *a2, void *a3)
{
    struct s_141213fa0_0 *v1, *v2;
    uint32_t v3, v4;

    __chkstk();
    *(uint32_u *)a3 = 0;
    v1 = (struct s_141213fa0_0 *)sub_1412147b0();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141213fa0_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        sub_141214310(v1);
        return v3;
    }
    if ((uint32_t)sub_141252c30(a1) != 0) {
        v4 = a1->f0x60_32;
        if (v4 != 0) {
            if ((uint32_t)sub_141247ab0(v1, sub_141214c60(), v4) == 0) {
                v3 = 0;
                sub_141214310(v1);
                return v3;
            }
            v2 = (int32_t)sub_141213fa0(v1, a1->f0x10_64) < 0 ? v1 : v2;
        }
    }
    v3 = (uint32_t)sub_1412f3620(v2, a2, a3) != 0;
    sub_141214310(v1);
    return v3;
}
