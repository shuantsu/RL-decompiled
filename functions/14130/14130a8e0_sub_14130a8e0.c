/* sub_14130a8e0 @ 0x14130a8e0
 * source (likely, from 2 reporter calls): providers\implementations\macs\hmac_prov.c:82
 * 135 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a8e7 __chkstk
 *   0x14130a8f2 sub_14028edf0
 *   0x14130a919 sub_1411e1a00
 *   0x14130a926 sub_141229030
 *   0x14130a955 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9828 "providers\\implementations\\macs\\hmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130a8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a8e0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141229030_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a8e0_16) == 16, "");

struct s_141229030_16; /* likely: accessed elsewhere (types.h) */

// 0x14130a8e0 sub_14130a8e0 (135 bytes)
// likely: the result (heuristic)
struct s_14130a8e0_16 *sub_14130a8e0(uint64_t a1)
{
    struct s_14130a8e0_16 *v1;
    struct s_141229030_16 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130a8e0_16 *)sub_1411e1a00(160);
    if (v1 != NULL) {
        v2 = (struct s_141229030_16 *)sub_141229030();
        v1->f0x8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v1->f0x0_64 = a1;
            return v1;
        }
    }
    sub_1411e1720();
    return NULL;
}
