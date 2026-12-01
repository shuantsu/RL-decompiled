/* class_141c99b78::vf27 @ 0x1407a9220
 * name: class_141c99b78::vf27 (vtable); C name class_141c99b78__vf27
 * 147 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a925c sub_1407874f0
 *   0x1407a9268 sub_14078ac60
 *   0x1407a9277 sub_1403ab670
 *   0x1407a9294 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 * class: class_141c99b78 (slot 27, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 27 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax class_141c99b78__vf27(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407a9220 class_141c99b78__vf27 (147 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141c99b78__vf27(struct class_141c99b78 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1403ab670_0 *v1;
    struct s_1403ab670_1 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1403ab670_0 *)this->f0xe8_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1424fddf8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
        sub_14078ac60();
        v2 = *(ptr_u *)&g_1424fddf8;
    }
    v3 = (void *)sub_1403ab670(v1, v2);
    if (v3 != NULL) {
        v4 = VCALL(v3, 8)(v3, a2, a3, a4) /* likely */;
        return v4;
    }
    return 1;
}
