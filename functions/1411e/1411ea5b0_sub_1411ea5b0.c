/* sub_1411ea5b0 @ 0x1411ea5b0
 * 194 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea5c5 __chkstk
 *   0x1411ea61a memchr (import)
 *   0x1411ea651 sub_1411eac10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ea5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1411ea5b0 sub_1411ea5b0 (194 bytes)
// likely: the result (heuristic)
int32_t sub_1411ea5b0(struct class_14200cf98 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    __chkstk();
    if (a2 == NULL) {
        return 0xfffffffe;
    }
    if (a3 != 0) {
        if (memchr(a2, 0, a3 < 2 ? a3 : a3 - 1) /* likely */ != 0) {
            return 0xfffffffe;
        }
    } else {
        v1 = 0;
        v2 = a2;
        while (*(uint8_t *)v2 != 0) {
            if (v1 > 0x7fffffff) break;
            v2 = v2 + 1;
            v1 = v1 + 1;
        }
        a3 = v1 & 0x7fffffff;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)(a2 + a3 - 1) == 0) {
            a3 = a3 - 1;
        }
    }
    v3 = sub_1411eac10(a1, a2, a3, a4, 1, 0);
    return v3;
}
