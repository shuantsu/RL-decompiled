/* sub_1411ea680 @ 0x1411ea680
 * 195 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea695 __chkstk
 *   0x1411ea6ea memchr (import)
 *   0x1411ea722 sub_1411eac10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ea680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1411ea680 sub_1411ea680 (195 bytes)
// likely: the result (heuristic)
int32_t sub_1411ea680(struct class_14200cf98 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    v1 = a5;
    __chkstk();
    if (a2 == NULL) {
        return 0xfffffffe;
    }
    if (a3 != 0) {
        if (memchr(a2, 0, a3 < 2 ? a3 : a3 - 1) /* likely */ != 0) {
            return 0xfffffffe;
        }
    } else {
        v2 = 0;
        v3 = a2;
        while (*(uint8_t *)v3 != 0) {
            if (v2 > 0x7fffffff) break;
            v3 = v3 + 1;
            v2 = v2 + 1;
        }
        a3 = v2 & 0x7fffffff;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)(a2 + a3 - 1) == 0) {
            a3 = a3 - 1;
        }
    }
    v4 = sub_1411eac10(a1, a2, a3, a4, 2, v1);
    return v4;
}
