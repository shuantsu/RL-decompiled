/* sub_1416fde40 @ 0x1416fde40
 * 141 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fde59 strstr (import)
 *   0x1416fde72 strchr (import)
 *   0x1416fde83 strchr (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420648ec "//"
 * interface:
 *   signature: i64@rax sub_1416fde40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fde40 sub_1416fde40 (141 bytes)
// likely: the result (heuristic)
void *sub_1416fde40(void *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6;

    v1 = (void *)strstr(a1, "//") /* likely */;
    v2 = (void *)(v1 == NULL ? (uint64_t)a1 : (uint64_t)v1 + 2);
    v3 = (void *)strchr(v2, 63) /* likely */;
    v4 = (void *)strchr(v2, 47) /* likely */;
    if (v4 == NULL) {
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
            v4 = a1 + v5;
        } while (*(uint8_t *)v4 != 0);
    }
    if (v3 == NULL) {
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
            v3 = a1 + v6;
        } while (*(uint8_t *)v3 != 0);
    }
    return (uint64_t)v4 < (uint64_t)v3 ? v4 : v3;
}
