/* sub_1411f37e0 @ 0x1411f37e0
 * 85 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f37e7 __chkstk
 *   0x1411f381c sub_1411f2340
 * tail calls:
 *   sub_14124b670
 *   sub_14124b670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411f37e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1411f37e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_14124a010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f37e0_0) == 120, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f37e0 sub_1411f37e0 (85 bytes)
// likely: the result (heuristic)
int8_t sub_1411f37e0(struct s_1411f37e0_0 *a1, void *a2)
{
    struct s_14124a010_0 *v1;
    void *v2;

    __chkstk();
    v1 = (struct s_14124a010_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        return sub_14124b670(v1, a1->f0x58_32, 0, a2);
    }
    v2 = (void *)a1->f0x60_64;
    if (v2 == NULL) {
        v2 = (void *)sub_1411f2340(a1->f0x0_32);
    }
    return sub_14124b670(0, 0, v2, a2);
}
