/* class_141c99b78::vf5 @ 0x1407ba080
 * name: class_141c99b78::vf5 (vtable); C name class_141c99b78__vf5
 * 177 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ba0c5 sub_1407874f0
 *   0x1407ba0d1 sub_14078ac60
 *   0x1407ba0e0 sub_1403ab670
 *   0x1407ba10c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 * class: class_141c99b78 (slot 5, overrides sub_1407b9d80) [likely]
 * vtable slots:
 *   slot 5 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax class_141c99b78__vf5(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407ba080 class_141c99b78__vf5 (177 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141c99b78__vf5(struct class_141c99b78 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    struct s_1403ab670_0 *v2;
    struct s_1403ab670_1 *v3;
    void *v4;

    v1 = a5;
    v2 = (struct s_1403ab670_0 *)this->f0xe8_64;
    if (v2 == NULL) {
        return 0x989680;
    }
    v3 = *(ptr_u *)&g_1424fddf8;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
        sub_14078ac60();
        v3 = *(ptr_u *)&g_1424fddf8;
    }
    v4 = (void *)sub_1403ab670(v2, v3);
    if (v4 != NULL) {
        v5 = VCALL(v4, 3)(v4, a2, a3, a4, this, v1) /* likely */;
        return v5;
    }
    return 0x989680;
}
