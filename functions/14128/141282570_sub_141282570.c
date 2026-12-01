/* sub_141282570 @ 0x141282570
 * 54 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128257a __chkstk
 *   0x14128259c sub_1412caaa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141282570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412cad00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282570_0) == 24, "");

struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x141282570 sub_141282570 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141282570(struct s_141282570_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1412cad00_0 *v1;
    uint64_t local_18;
    uint64_t local_10;

    if (a1 != NULL) {
        __chkstk();
        v1 = (struct s_1412cad00_0 *)a1->f0x10_64;
        local_18 = a2;
        local_10 = a3;
        sub_1412caaa0(v1, sub_141281cc0, &local_18) /* likely */;
    }
    return;
}
