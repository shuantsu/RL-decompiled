/* sub_1413a3a80 @ 0x1413a3a80
 * 185 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3abb class_14200ef88::class_14200ef88 (2)
 *   0x1413a3ac6 sub_14139ff40
 *   0x1413a3aeb (indirect)
 *   0x1413a3b04 (indirect)
 *   0x1413a3b20 (indirect)
 *   0x1413a3b2b __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 addr|stored
 *   0x14200ef88 g_14200ef88 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413a3a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139f2a0_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14139ff40_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a0f40_3; /* likely: accessed elsewhere (types.h) */

struct class_14200ef88; /* likely: a class, its layout is in types.h */

// 0x1413a3a80 sub_1413a3a80 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3a80(struct s_14139ff40_0 *a1, void *a2, struct s_1413a0f40_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_28;

    sub_14139ff40(a1, class_14200ef88__ctor_2((struct class_14200ef88 *)&local_58, a1, a2, a3, a4, a5));
    v1 = local_28;
    local_58 = (uint64_t)&g_14200ef88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = (void *)local_48;
    local_28 = 0;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v4 = (void *)local_50;
    local_58 = (uint64_t)&g_14200ea30;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    return;
}
