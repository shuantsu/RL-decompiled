/* class_141e2de08::vf2 @ 0x140d86820
 * name: class_141e2de08::vf2 (vtable); C name class_141e2de08__vf2
 * 186 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86849 sub_140d6c860
 *   0x140d86864 sub_140d6c920
 *   0x140d868a1 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f750 g_14250f750 arg
 * class: class_141e2de08 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2de08 vtable_141e2de08 [code]
 * interface:
 *   signature: i64@rax class_141e2de08__vf2(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2de08; /* likely: a class, its layout is in types.h */

// 0x140d86820 class_141e2de08__vf2 (186 bytes)
// likely: the result (heuristic)
uint64_t class_141e2de08__vf2(struct class_141e2de08 *this, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v4, *v7;
    uint64_t v2, v3, v5, v6;
    int32_t v8, v9, v10;

    v1 = *(ptr_u *)a4;
    v2 = *(uint64_u *)a3;
    v3 = sub_140d6c860(&g_14250f750, (void *)this + 8);
    v4 = (void *)(v3 == 0 ? 0 : v3 + 16);
    if (v4 == NULL) {
        return 3;
    }
    v5 = sub_140d6c920(v4, (void *)this + 24);
    v6 = v5 == 0 ? 0 : v5 + 16;
    if (v6 != 0) {
        v7 = (void *)(v6 + 4);
        v8 = *(uint32_u *)v7;
        v9 = *(uint32_u *)v6 - v8;
        v10 = v9 > 4095 ? 4096 : v9;
        if (v10 >= 1) {
            memcpy(v2, v8 + *(uint64_u *)(v6 + 8), (int64_t)v10) /* likely */;
        }
        *(uint32_u *)v1 = v10;
        *(uint32_u *)v7 = *(uint32_u *)v7 + v10;
        return (uint64_t)(*(uint32_u *)v6 == *(uint32_u *)v7) + 1;
    }
    return 3;
}
