/* sub_1411e53e0 @ 0x1411e53e0
 * 148 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e53e5 __chkstk
 *   0x1411e543a sub_1411ec2c0
 *   0x1411e544a __security_check_cookie
 *   0x1411e5467 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411e53e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec810_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e53e0 sub_1411e53e0 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e53e0(struct s_1411ec810_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t local_288;
    uint64_t local_280;
    uint8_t local_278[24];
    uint64_t local_260;
    uint8_t local_188[72];
    uint64_t local_140;

    __chkstk();
    local_288 = a2;
    if (a2 == 0) {
        return 0xffffffff;
    }
    if (a2 == 1) {
        local_140 = a3;
        v1 = (uint64_t)local_188;
    } else {
        if (a2 != 2) {
            return sub_1411ec2c0(a1, &local_288, a4);
        }
        local_260 = a3;
        v1 = (uint64_t)local_278;
    }
    local_280 = v1;
    return sub_1411ec2c0(a1, &local_288, a4);
}
