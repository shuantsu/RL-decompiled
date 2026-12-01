/* sub_1404a51f0 @ 0x1404a51f0
 * 115 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2160
 * calls:
 *   0x1404a521f sub_1403396c0
 *   0x1404a522b sub_14033a780
 *   0x1404a5244 sub_1403bd850
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de408 g_1423de408 read|write 8
 *   0x1424f56e0 g_1424f56e0 read|write 8
 *   0x1424f56e8 g_1424f56e8 read|write 4
 * interface:
 *   signature: i64@rax sub_1404a51f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404a51f0 sub_1404a51f0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1404a51f0(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1424f56e8;
    if (((uint8_t)v1 & 1) != 0) {
        return *(uint64_u *)&g_1424f56e0;
    }
    *(uint32_u *)&g_1424f56e8 = v1 | 1;
    v2 = *(ptr_u *)&g_1423de408;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
        sub_14033a780();
        v2 = *(ptr_u *)&g_1423de408;
    }
    v3 = sub_1403bd850(v2, 0xffffffffffffffff, a1, 0);
    *(uint64_u *)&g_1424f56e0 = v3;
    return v3;
}
