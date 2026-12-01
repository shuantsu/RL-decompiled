/* sub_1412ea2d0 @ 0x1412ea2d0
 * 204 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ea2eb __chkstk
 *   0x1412ea317 memcpy (import)
 *   0x1412ea323 memcpy (import)
 *   0x1412ea344 sub_1412ea3a0
 *   0x1412ea361 sub_1412ea3a0
 *   0x1412ea375 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ea2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ea2d0 sub_1412ea2d0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_1412ea2d0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    __chkstk();
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        v2 = a1 + 4;
    } else {
        v2 = a1 + 4;
        v3 = 8 - (uint64_t)v1;
        v4 = v2 + v1;
        if (a3 < v3) {
            memcpy(v4) /* likely */;
            *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)a3;
            return 1;
        }
        memcpy(v4, a2, v3) /* likely */;
        *(uint32_u *)a1 = 0;
        sub_1412ea3a0(a1, v2, 8);
        a3 = a3 - v3;
        a2 = a2 + v3;
    }
    v5 = a3 & 0xfffffffffffffff8;
    if (v5 != 0) {
        sub_1412ea3a0(a1, a2, v5);
    }
    v6 = a3 - v5;
    if (a3 == v5) {
        return 1;
    }
    memcpy(v2, a2 + v5, v6) /* likely */;
    *(uint32_u *)a1 = v6;
    return 1;
}
