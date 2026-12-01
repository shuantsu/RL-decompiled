/* sub_141348f40 @ 0x141348f40
 * 187 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141348f5b __chkstk
 *   0x141348f6c sub_1402790a0
 *   0x141348f74 sub_141348e80
 *   0x141348f7f sub_1411f3b90
 *   0x141348f98 sub_1412433d0
 *   0x141348faa sub_1412433d0
 *   0x141348fbb sub_1412433d0
 *   0x141348fcc sub_1412433d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141348f40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141348f40 sub_141348f40 (187 bytes)
// likely: the result (heuristic)
int32_t sub_141348f40(struct s_1402790a0_0 *a1, struct s_1411f3b90_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    __chkstk();
    v1 = sub_141348e80(sub_1402790a0(a1));
    v2 = sub_1411f3b90(a2);
    if (v1 != 0) {
        if ((int32_t)v2 >= 0) {
            v3 = sub_1412433d0(0, (uint32_t)(v1 + 1), 2) << 1;
            v4 = v3 + (uint32_t)sub_1412433d0(0, a3, 4);
            v5 = (uint32_t)(v4 + sub_1412433d0(0, (uint32_t)v2, 4));
            *(uint64_u *)a4 = (int32_t)sub_1412433d0(1, v5, 16);
            return 1;
        }
    }
    return 0;
}
