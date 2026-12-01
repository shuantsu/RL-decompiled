/* sub_1412289a0 @ 0x1412289a0
 * 99 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412289a7 __chkstk
 *   0x1412289c5 (indirect)
 *   0x1412289ed sub_14127e100
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a3c8 g_14251a3c8 arg
 * interface:
 *   signature: i32@rax sub_1412289a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412289a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412289a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412289a0_0) == 64, "");

// 0x1412289a0 sub_1412289a0 (99 bytes)
// likely: the result (heuristic)
int32_t sub_1412289a0(struct s_1412289a0_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = (uint32_t)((fn_t)v1)(a1, 0, &shadow_0, 0) /* likely */;
        if (v2 >= 1) {
            return sub_14127e100(&g_14251a3c8, sub_141228a10, a1, shadow_0, v2, 1);
        }
    }
    return 1;
}
