/* sub_1401001b0 @ 0x1401001b0
 * 117 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401001c2 sub_1401289b0
 *   0x1401001e6 sub_1400b4a00
 *   0x140100209 sub_1400b4a00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1401001b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4a00_0; /* likely: accessed elsewhere (types.h) */

// 0x1401001b0 sub_1401001b0 (117 bytes)
// likely: the result (heuristic)
int8_t sub_1401001b0(struct s_1400b4a00_0 *a1, uint32_t a2)
{
    void *v1;
    uint16_t v2, v4, v7;
    uint32_t v3, v5;
    uint64_t v6, v8;

    v1 = *(ptr_u *)sub_1401289b0();
    v2 = *(uint16_u *)v1;
    if (v2 >= a2) {
        v3 = v2;
    } else {
        v4 = v2;
        v5 = 1;
        do {
            v6 = sub_1400b4a00(a1, v4);
            if (v6 == 0) {
                return 1;
            }
            v7 = *(uint16_u *)(v1 + ((uint64_t)v5 << 1));
            v4 = v7;
            v5 = v5 + 1;
        } while (v4 < a2);
        v3 = v7;
    }
    if (v3 != a2) {
        return 0;
    }
    v8 = sub_1400b4a00(a1, a2);
    return v8 == 0;
}
