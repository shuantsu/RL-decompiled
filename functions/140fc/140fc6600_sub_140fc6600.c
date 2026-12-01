/* sub_140fc6600 @ 0x140fc6600
 * 242 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc6654 sub_140fc6700
 *   0x140fc6663 sub_140fc4ca0
 *   0x140fc66aa sub_140fc6700
 *   0x140fc66b9 sub_140fc4ca0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fc6600(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc4ca0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fc4ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fc6600 sub_140fc6600 (242 bytes)
// likely: the result (heuristic)
int32_t sub_140fc6600(struct s_140fc4ca0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9;
    uint8_t v3;

    if ((a2 & 0xf00) != 256) {
        return 1;
    }
    v1 = a2 >> 12;
    v2 = v1 & 0xffff7;
    v3 = a2 - ((v1 - v2) >> 3);
    v4 = (v2 << 12) | v3;
    v5 = v4 | 0x100;
    if (v3 < 2) {
        return 1;
    }
    if (sub_140fc6700(a1, v5) != 0) {
        v6 = 1;
    } else {
        v6 = (int32_t)-(int32_t)(sub_140fc4ca0(a1, v5) != 0) + 2;
    }
    v7 = v5 >> 12;
    if (((uint8_t)(v4 >> 12) & 4) != 0 && v6 == 1) {
        v8 = v7 & 0xffffb;
        v9 = (uint8_t)(v5 - ((v7 - v8) >> 2)) | (v8 << 12) | 0x100;
        if (sub_140fc6700(a1, v9) == 0) {
            v6 = (int32_t)-(int32_t)(sub_140fc4ca0(a1, v9) != 0) + 2;
        }
    }
    return v6;
}
