/* sub_141226a70 @ 0x141226a70
 * 92 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226a77 __chkstk
 *   0x141226a99 sub_1412751e0
 *   0x141226ab6 sub_141274340
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141226a70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_141274340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226a70_0) == 168, "");

struct s_141274340_0; /* likely: accessed elsewhere (types.h) */

// 0x141226a70 sub_141226a70 (92 bytes)
// likely: that there is no result (heuristic)
void sub_141226a70(struct s_141226a70_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x98_32;
    if (v1 == 4) {
        sub_141274340(a1->f0xa0_64);
    } else if (v1 == 5) {
        sub_1412751e0(a1->f0xa0_64);
        a1->f0xa0_64 = 0;
        return;
    }
    a1->f0xa0_64 = 0;
    return;
}
