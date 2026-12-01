/* sub_140f7a6a0 @ 0x140f7a6a0
 * 131 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a6dc sub_14038f5c0
 * tail calls:
 *   sub_140f7ab80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1190 g_141ef1190 stored
 * interface:
 *   signature: void sub_140f7a6a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f7a6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a6a0_1) == 12, "");

struct s_140f7ab80_0; /* likely: accessed elsewhere (types.h) */

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64 */

// 0x140f7a6a0 sub_140f7a6a0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140f7a6a0(struct s_140f7ab80_0 *a1, struct s_140f7a6a0_1 *a2)
{
    uint32_t v1, v2;
    struct class_141ef1190 *v3;

    v1 = a2->f0x8_32;
    if (v1 != 8) {
        v2 = v1 - 10 > 1 ? (uint32_t)14 : 12;
    } else {
        v2 = 9;
    }
    v3 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
    if (v3 != NULL) {
        v3->f0xc_32 = 0;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->vt = (void *)&g_141ef1190;
        v3->f0x8_32 = v2;
        v3->f0x20_64 = (uint64_t)a2;
    }
    sub_140f7ab80(a1, v3); return;
}
