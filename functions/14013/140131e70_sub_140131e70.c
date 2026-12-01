/* sub_140131e70 @ 0x140131e70
 * 143 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140131e7e sub_140131f00
 *   0x140131e8c (indirect)
 *   0x140131e92 sub_1400a7890
 *   0x140131e9f (indirect)
 *   0x140131ea5 sub_1400a7890
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140131e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

// 0x140131e70 sub_140131e70 (143 bytes)
// likely: the result (heuristic)
int8_t sub_140131e70(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    bool v6;

    v1 = a1 - 8;
    v2 = sub_140131f00(a1, a2, a3);
    v3 = sub_1400a7890(VCALL(v1, 4)(v1) /* likely */);
    v4 = sub_1400a7890(VCALL(a1, 8)(a1) /* likely */);
    if ((uint8_t)v2 == 0) {
        v5 = 0;
    } else {
        v5 = 1;
        if ((uint32_t)v3 == 1024 && (uint32_t)v4 == 160) {
            return v5;
        }
        v6 = (uint32_t)v3 != 2048;
        if ((v6 || (uint32_t)v4 != 224) && (v6 || (uint32_t)v4 != 256)) {
            v5 = (((uint32_t)v3 ^ 0xc00) | ((uint32_t)v4 ^ 0x100)) == 0;
        }
    }
    return v5;
}
