/* sub_1413159f0 @ 0x1413159f0
 * 137 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315a05 __chkstk
 *   0x141315a24 sub_141215d50
 *   0x141315a34 sub_1411ab670
 *   0x141315a41 sub_1411f3af0
 *   0x141315a4c sub_141216450
 *   0x141315a5f sub_141345f50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i32@rax sub_1413159f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413159f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413159f0_0) == 256, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413159f0 sub_1413159f0 (137 bytes)
// likely: the result (heuristic)
int32_t sub_1413159f0(struct s_1413159f0_0 *a1, void *a2)
{
    void *v1;
    struct s_141216450_0 *v2;
    struct s_1411f3af0_0 *v3;
    uint64_t v4;

    __chkstk();
    v1 = (void *)a1->f0xf8_64;
    v2 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v2 != NULL) {
        v3 = (struct s_1411f3af0_0 *)sub_1411ab670(v1);
        if (v3 != NULL) {
            if ((uint32_t)sub_141216450(v2, sub_1411f3af0(v3)) != 0) {
                v4 = sub_141345f50(a1, a2);
                return v4;
            }
        }
        return 0;
    }
    v4 = sub_141345f50(a1, a2);
    return v4;
}
