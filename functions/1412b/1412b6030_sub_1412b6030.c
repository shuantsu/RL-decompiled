/* sub_1412b6030 @ 0x1412b6030
 * 146 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6040 __chkstk
 *   0x1412b6055 sub_1412f5d00
 *   0x1412b6065 sub_1412f4b00
 *   0x1412b607e sub_1412f6110
 *   0x1412b6098 sub_1412f5d00
 * tail calls:
 *   sub_1412f4b00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fc2a50 g_141fc2a50 arg
 * interface:
 *   signature: void sub_1412b6030(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b3e30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6030 sub_1412b6030 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1412b6030(struct s_1412b3e30_0 *a1, void *a2)
{
    void *v1, *v2, *v3;

    __chkstk();
    v1 = a2 + 64;
    sub_1412f5d00(a1, v1, a2);
    sub_1412f4b00((void *)a1 + 64, a2, v1);
    v2 = (void *)a1 + 128;
    sub_1412f6110(v2, a2 + 192, 0x13154);
    sub_1412f5d00(v2, &g_141fc2a50, v2);
    v3 = a2 + 128;
    sub_1412f4b00((void *)a1 + 192, v3, v3); return;
}
