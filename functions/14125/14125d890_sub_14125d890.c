/* sub_14125d890 @ 0x14125d890
 * 178 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d897 __chkstk
 *   0x14125d8bc sub_141238f50
 *   0x14125d8ec sub_1412390d0
 *   0x14125d914 sub_14119d490
 * tail calls:
 *   sub_141227250
 *   sub_141227370
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125d890(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125d890_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d890_0) == 104, "");

struct s_141227250_0; /* likely: accessed elsewhere (types.h) */

struct s_141227370_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d890 sub_14125d890 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_14125d890(struct s_14125d890_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    __chkstk();
    if (a2 == 3) {
        if ((uint32_t)sub_14119d490(a1) != 1172) {
            *(uint32_u *)a4 = 672;
            return 1;
        }
        *(uint32_u *)a4 = 1143;
        return 2;
    }
    if (a2 != 9) {
        if (a2 == 10) {
            return sub_141227250(sub_141238f50(a1), 4, a4, 0);
        }
        return 0xfffffffe;
    }
    if (a1->f0x0_32 != 0) {
        if (a1->f0x60_64 == 0) {
            return sub_141227370(sub_1412390d0(a1), a4, (int64_t)a3, 0);
        }
    }
    return 0;
}
