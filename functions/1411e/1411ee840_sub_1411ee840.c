/* sub_1411ee840 @ 0x1411ee840
 * source (likely, from 2 reporter calls): crypto\mem_sec.c:701-705
 * 203 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee847 __chkstk
 *   0x1411ee882 sub_141246bc0
 *   0x1411ee8ab sub_1411eef00
 *   0x1411ee8bf sub_1411ef580
 *   0x1411ee8dc sub_141246bc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65e40 "assertion failed: WITHIN_ARENA(ptr)"
 *   0x141f66098 "assertion failed: sh_testbit(ptr, list, sh.bittable)"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a128 g_14251a128 read 8
 * interface:
 *   signature: i64@rax sub_1411ee840(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee840 sub_1411ee840 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ee840(uint64_t a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = *(uint64_u *)&g_14251a100;
    if (a1 < v1) {
        sub_141246bc0("assertion failed: WITHIN_ARENA(ptr)") /* likely */;
        v1 = *(uint64_u *)&g_14251a100;
        v2 = *(uint64_u *)&g_14251a108;
    } else {
        v2 = *(uint64_u *)&g_14251a108;
        if (a1 >= v2 + v1) {
            sub_141246bc0("assertion failed: WITHIN_ARENA(ptr)") /* likely */;
            v1 = *(uint64_u *)&g_14251a100;
            v2 = *(uint64_u *)&g_14251a108;
        }
    }
    if (a1 < v1 || a1 >= v2 + v1) {
        return 0;
    }
    v3 = sub_1411eef00(a1);
    if ((uint32_t)sub_1411ef580(a1, (uint32_t)v3, *(uint64_u *)&g_14251a128) == 0) {
        sub_141246bc0("assertion failed: sh_testbit(ptr, list, sh.bittable)") /* likely */;
    }
    return *(uint64_u *)&g_14251a108 / ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
}
