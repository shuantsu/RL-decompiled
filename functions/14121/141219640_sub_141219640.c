/* sub_141219640 @ 0x141219640
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_lib.c:1515-1516
 * 95 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219647 __chkstk
 *   0x141219659 sub_141219240
 *   0x141219674 sub_1411e1720
 *   0x14121968a sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 * interface:
 *   signature: void sub_141219640(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219640_0) == 72, "");

// 0x141219640 sub_141219640 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141219640(struct s_141219640_0 *a1, uint32_t a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_141219240(a2, a3) == 15) {
        sub_1411e1720();
        sub_1411e1720();
        a1->f0x40_64 = 0;
        a1->f0x38_64 = 0;
    }
    return;
}
