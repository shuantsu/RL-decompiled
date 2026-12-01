/* sub_1412f2060 @ 0x1412f2060
 * 93 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f2067 __chkstk
 *   0x1412f2074 __acrt_iob_func (import)
 *   0x1412f2086 fclose (import)
 *   0x1412f2091 __acrt_iob_func (import)
 *   0x1412f20a3 fclose (import)
 *   0x1412f20ad sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bb88 g_14251bb88 read 8
 *   0x14251bb90 g_14251bb90 read 8
 * interface:
 *   signature: i32@rax sub_1412f2060(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f2060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2060_0) == 56, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f2060 sub_1412f2060 (93 bytes)
// likely: the result (heuristic)
int32_t sub_1412f2060(struct s_1412f2060_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    v1 = __acrt_iob_func(0) /* likely */;
    v2 = *(uint64_u *)&g_14251bb88;
    if (v2 != v1) {
        fclose(v2) /* likely */;
    }
    v3 = __acrt_iob_func(2) /* likely */;
    v4 = *(uint64_u *)&g_14251bb90;
    if (v4 != v3) {
        fclose(v4) /* likely */;
    }
    sub_1411eccb0(a1->f0x30_64);
    return 1;
}
