/* sub_140146020 @ 0x140146020
 * 319 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140146160, unwind sub_140146240, unwind sub_140146270, unwind sub_140146320
 * calls:
 *   0x140146056 sub_1400fc020
 *   0x140146069 class_141fff7e0::class_141fff7e0
 *   0x140146076 class_141fff7e0::class_141fff7e0
 *   0x140146091 (indirect)
 *   0x140146131 free (import)
 *   0x140146148 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x140146158 _CxxThrowException (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_140146020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x140146020 sub_140146020 (319 bytes)
// likely: the result; the types of 1 variable (heuristic)
struct class_142002818 *sub_140146020(void *a1, struct class_142002818 *a2, void *a3)
{
    struct class_142002818 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11;
    struct class_142002818 *v6;
    uint8_t local_88[64];
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    local_40 = 0xffffffffffffffff;
    *(uint128_u *)local_38 = 0;
    sub_1400fc020(a3, local_48);
    a2->vt = (void *)&g_142002818;
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 8));
    local_28 = (uint64_t)a2;
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 56));
    v1 = (struct class_142002818 *)local_28;
    v1->f0x68_8 = 1;
    if ((uint8_t)VCALL(a1, 1)(a1, v1, *(uint64_u *)&local_38[8], *(uint64_u *)local_38) /* likely */ == 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_88);
        _CxxThrowException(local_88, &g_142202438) /* likely */;
        __trap("ud");
    }
    v2 = local_40;
    v3 = *(uint64_u *)local_38;
    v4 = v2 < v3 ? v2 : v3;
    v5 = *(uint64_u *)&local_38[8];
    v6 = (struct class_142002818 *)local_28;
    if (v4 == 0) {
        v7 = __clobbered_rdx;
        free(v5, v7, v3, v4) /* likely */;
        return (struct class_142002818 *)v6;
    }
    v7 = v5 + v4;
    v3 = v4 - 1;
    v8 = v4 & 7;
    if (v8 != 0) {
        v9 = 0;
        do {
            v7 = v7 - 1;
            *(uint8_t *)v7 = 0;
            v9 = v9 + 1;
        } while (v8 != v9);
        v4 = v4 - v9;
    }
    if (v3 >= 7) {
        v4 = -v4;
        v10 = 0;
        do {
            v11 = v7 + v10;
            *(uint8_t *)(v11 - 1) = 0;
            *(uint8_t *)(v11 - 2) = 0;
            *(uint8_t *)(v11 - 3) = 0;
            *(uint8_t *)(v11 - 4) = 0;
            *(uint8_t *)(v11 - 5) = 0;
            *(uint8_t *)(v11 - 6) = 0;
            *(uint8_t *)(v11 - 7) = 0;
            *(uint8_t *)(v11 - 8) = 0;
            v10 = v10 - 8;
        } while (v4 != v10);
    }
    free(v5, v7, v3, v4) /* likely */;
    return (struct class_142002818 *)v6;
}
