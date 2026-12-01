/* sub_1413a1fb0 @ 0x1413a1fb0
 * 123 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1fd9 class_14200ec80::class_14200ec80
 *   0x1413a1fe4 sub_14139f420
 *   0x1413a1ff6 (indirect)
 *   0x1413a2012 (indirect)
 *   0x1413a201d __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 addr|stored
 * interface:
 *   signature: i64@rax sub_1413a1fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139f2a0_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14139f420_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a0510_2; /* likely: accessed elsewhere (types.h) */

struct class_14200ec80; /* likely: a class, its layout is in types.h */

// 0x1413a1fb0 sub_1413a1fb0 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a1fb0(struct s_14139f420_0 *a1, struct s_1413a0510_2 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    sub_14139f420(a1, class_14200ec80__ctor((struct class_14200ec80 *)&local_68, a1, a2, a3));
    v1 = (void *)local_58;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)local_60;
    local_68 = (uint64_t)&g_14200ea30;
    if (v2 == NULL) {
        v3 = (uint64_t)&g_14200ea30;
    } else {
        v3 = VCALL(v2, 2)(v2) /* likely */;
    }
    return v3;
}
