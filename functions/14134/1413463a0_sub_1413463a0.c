/* sub_1413463a0 @ 0x1413463a0
 * 137 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413463ab __chkstk
 *   0x1413463c8 sub_141215d50
 *   0x1413463dc sub_1412159a0
 *   0x1413463ef sub_141215d50
 *   0x141346403 sub_141215980
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81f48 "reseed_requests"
 *   0x141f81f58 "reseed_time_interval"
 * interface:
 *   signature: i32@rax sub_1413463a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215790_0; /* likely: accessed elsewhere (types.h) */

// 0x1413463a0 sub_1413463a0 (137 bytes)
// likely: the result (heuristic)
int32_t sub_1413463a0(void *a1, void *a2)
{
    struct s_1412159c0_0 *v1;
    struct s_141215790_0 *v2;

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1412159c0_0 *)sub_141215d50(a2, "reseed_requests");
    if (v1 != NULL) {
        if ((uint32_t)sub_1412159a0(v1, a1 + 196) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215790_0 *)sub_141215d50(a2, "reseed_time_interval");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215980(v2, a1 + 208) == 0) {
            return 0;
        }
    }
    return 1;
}
