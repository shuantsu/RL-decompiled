/* sub_1412ccca0 @ 0x1412ccca0
 * 68 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ccca7 __chkstk
 *   0x1412cccc9 ordinal_22 (import)
 *   0x1412cccd2 sub_141247130
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412ccca0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412ccca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccca0_0) == 72, "");

// 0x1412ccca0 sub_1412ccca0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1412ccca0(struct s_1412ccca0_0 *a1)
{
    int32_t v1;
    int64_t v2;

    __chkstk();
    v1 = a1->f0x38_32;
    if (v1 != -1) {
        if (*(uint32_u *)a1->f0x40_64 != 5) {
            v2 = v1;
        } else {
            ((fn_t)*(uint64_u *)&g_141a4be98)((int64_t)v1, 2) /* likely */;
            v2 = a1->f0x38_32;
        }
        sub_141247130(v2);
        a1->f0x38_32 = 0xffffffff;
    }
    return;
}
