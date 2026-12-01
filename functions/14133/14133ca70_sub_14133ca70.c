/* sub_14133ca70 @ 0x14133ca70
 * 100 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ca80 __chkstk
 *   0x14133caad sub_1411f30a0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc10 g_14251bc10 read 8
 * interface:
 *   signature: i64@rax sub_14133ca70(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133ca70 sub_14133ca70 (100 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14133ca70(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    if (*(uint64_u *)&g_14251bc10 != 0) {
        v1 = sub_1411f30a0(a1);
        return ((fn_t)*(uint64_u *)&g_14251bc10)(v1, a2, a3) /* likely */;
    }
    return 0;
}
