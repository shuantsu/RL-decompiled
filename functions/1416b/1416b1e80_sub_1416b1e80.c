/* sub_1416b1e80 @ 0x1416b1e80
 * 136 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1ecf (indirect)
 *   0x1416b1ef0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b1e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b1e80 sub_1416b1e80 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1416b1e80(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v9;
    uint32_t v4, v8;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 32 + a2 * 48;
    do {
        v2 = (void *)(*(uint64_u *)(v1 + 8) & 0xfffffffffffffffc);
        v3 = v2 + 8;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v2) /* likely */;
        }
        v6 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v6) /* likely */;
        }
        v1 = v1 - 48;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
