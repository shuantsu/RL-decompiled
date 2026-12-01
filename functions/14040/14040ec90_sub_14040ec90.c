/* sub_14040ec90 @ 0x14040ec90
 * 96 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040ecbb sub_140338f40
 *   0x14040ecc7 sub_14033a0d0
 * tail calls:
 *   sub_1403bda00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_14040ec90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14040ec90 sub_14040ec90 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_14040ec90(uint64_t a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423de378;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(ptr_u *)&g_1423de378;
    }
    return sub_1403bd850(v1, a1, a2, a3);
}
