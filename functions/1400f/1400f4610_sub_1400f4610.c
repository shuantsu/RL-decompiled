/* sub_1400f4610 @ 0x1400f4610
 * 272 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400f4660 sub_1400b4cb0
 *   0x1400f4684 sub_1400a1ae0
 *   0x1400f469c sub_1400a1ae0
 *   0x1400f46b7 sub_1400a1ae0
 *   0x1400f46e1 sub_1400a1ae0
 *   0x1400f46f2 sub_1400a1ae0
 * tail calls:
 *   sub_1400a1ae0
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f4610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x1400f4610 sub_1400f4610 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1400f4610(void *a1, int64_t a2, int64_t a3, struct class_142002818 *a4)
{
    void *v1, *v4;
    int64_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a4 + 112;
    if (a2 > a3) {
        for (;;) {
            v2 = (a2 - 1) >> 1;
            v3 = v2 * 160;
            v4 = a1 + (v3 + 112);
            if ((int32_t)sub_1400b4cb0(v4, v1) > -1) break;
            v5 = a2 * 160 + (uint64_t)a1;
            sub_1400a1ae0(v5 + 8, a1 + (v3 + 8));
            sub_1400a1ae0(v5 + 56, a1 + (v3 + 56));
            *(uint8_t *)(v5 + 104) = *(uint8_t *)(a1 + v3 + 104);
            sub_1400a1ae0(v5 + 112, v4);
            if (v2 <= a3) goto L_b6;
            a2 = v2;
        }
    }
    v2 = a2;
L_b6:
    v6 = v2 * 160 + (uint64_t)a1;
    sub_1400a1ae0(v6 + 8, (void *)a4 + 8);
    sub_1400a1ae0(v6 + 56, (void *)a4 + 56);
    *(uint8_t *)(v6 + 104) = a4->f0x68_8;
    sub_1400a1ae0(v6 + 112, v1); return;
}
