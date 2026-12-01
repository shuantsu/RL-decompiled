/* sub_14174e770 @ 0x14174e770
 * 177 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174e7b3 (indirect)
 *   0x14174e7f2 memcpy (import)
 *   0x14174e80a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14174e770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174e770 sub_14174e770 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_14174e770(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v7, *v9;
    uint64_t v2, v3, v4, v5, v6, v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, a2 + 16 + a3, 0) /* likely */;
    v3 = a3 + 16 + v2;
    v4 = 0xfffffffffffffff0 - ((a3 - 1) & v3);
    v5 = v3 + v4;
    *(uint64_u *)v5 = a2;
    *(uint64_u *)(v5 + 8) = v2;
    v6 = v3 + 16 + v4;
    if (v6 != 0) {
        v7 = a1 - 16;
        memcpy(v6, a1, *(uint64_u *)v7 < a2 ? *(uint64_u *)v7 : a2) /* likely */;
        v8 = *(uint64_u *)(a1 - 8);
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1425578d0;
            VCALL(v9, 5)(v9, v8) /* likely */;
        }
        return v6;
    }
    return 0;
}
