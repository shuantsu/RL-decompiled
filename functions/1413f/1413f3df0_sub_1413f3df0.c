/* sub_1413f3df0 @ 0x1413f3df0
 * 153 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3e05 sub_1413741b0
 *   0x1413f3e35 sub_1413751c0
 *   0x1413f3e41 sub_141375160
 *   0x1413f3e5e sub_141374c20
 *   0x1413f3e71 sub_141374c20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010158 ".swf"
 *   0x142010160 ".gfx"
 * interface:
 *   signature: i64@rax sub_1413f3df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f3df0 sub_1413f3df0 (153 bytes)
// likely: the result (heuristic)
struct s_141374c20_0 *sub_1413f3df0(struct s_141374c20_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    sub_1413741b0(a1);
    v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    if (v2 >= 5) {
        if ((uint32_t)sub_141373b20(v2 + (v1 + 8)) /* likely */ == 0) {
            sub_141375160(a1);
            v3 = *(uint64_u *)a2 & 0xfffffffffffffffc;
            sub_141374c20(a1, v3 + 12, (*(uint64_u *)v3 & 0x7fffffffffffffff) - 4);
            sub_141374c20(a1, ".gfx", 0xffffffffffffffff);
        }
    }
    return a1;
}
