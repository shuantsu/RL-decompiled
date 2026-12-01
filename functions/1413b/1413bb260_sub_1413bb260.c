/* sub_1413bb260 @ 0x1413bb260
 * 208 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb2ce (indirect)
 *   0x1413bb2e9 (indirect)
 *   0x1413bb30a (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413bb260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413bb260 sub_1413bb260 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1413bb260(uint64_t a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v13;
    uint64_t v2;
    uint32_t v7, v12;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)(a2 * 56 - 56 + a1);
    do {
        v2 = *(uint64_u *)(v1 + 32);
        v3 = v1 + 24;
        v4 = (void *)(*(uint64_u *)v3 + (v2 - 1) * 24);
        while (v2 != 0) {
            v5 = (void *)(*(uint64_u *)v4 & 0xfffffffffffffffc);
            v6 = v5 + 8;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            v4 = v4 - 24;
            v2 = v2 - 1;
        }
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, *(uint64_u *)v3) /* likely */;
        v10 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
        v11 = v10 + 8;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v10) /* likely */;
        }
        v1 = v1 - 56;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
