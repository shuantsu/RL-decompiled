/* sub_1413143e0 @ 0x1413143e0
 * 107 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413143e7 __chkstk
 *   0x1413143fb sub_1411ab670
 *   0x141314408 virtual int AK::WriteBytesCount::Count(void) const
 *   0x141314421 sub_141215d50
 * tail calls:
 *   sub_141216180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i32@rax sub_1413143e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413143e0 sub_1413143e0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1413143e0(void *a1, void *a2)
{
    struct s_140337720_0 *v1;
    uint64_t v2;
    struct s_1412162d0_0 *v3;

    __chkstk();
    v1 = (struct s_140337720_0 *)sub_1411ab670(a1 + 8);
    if (v1 == NULL) {
        v2 = 64;
    } else {
        v2 = (int32_t)AK__WriteBytesCount__Count(v1);
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v3 == NULL) {
        return 0xfffffffe;
    }
    return sub_141216180(v3, v2);
}
