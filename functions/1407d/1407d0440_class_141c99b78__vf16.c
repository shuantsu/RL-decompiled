/* class_141c99b78::vf16 @ 0x1407d0440
 * name: class_141c99b78::vf16 (vtable); C name class_141c99b78__vf16
 * 329 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d04aa sub_1407874f0
 *   0x1407d04b6 sub_14078ac60
 *   0x1407d04c5 sub_1403ab670
 *   0x1407d050c (indirect)
 *   0x1407d055d sub_1407cf740
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fddf8 g_1424fddf8 read|write 8
 * class: class_141c99b78 (slot 16, overrides sub_1407cf740) [likely]
 * vtable slots:
 *   slot 16 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax class_141c99b78__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1407cf740_2; /* likely: accessed elsewhere (types.h) */

struct s_1407d0440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0440_1) == 12, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407d0440 class_141c99b78__vf16 (329 bytes)
// likely: the result (heuristic)
struct s_1407d0440_1 *class_141c99b78__vf16(struct class_141c99b78 *this, struct s_1407d0440_1 *a2, struct s_1407cf740_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1403ab670_0 *v1;
    uint64_t v2, v3, v4, v7;
    struct s_1403ab670_1 *v5;
    void *v6;
    uint32_t v8;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_1403ab670_0 *)this->f0xe8_64;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (v1 == NULL) {
        local_38 = 0;
        local_30 = 0;
    } else {
        v5 = *(ptr_u *)&g_1424fddf8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424fddf8 = sub_1407874f0(u"Engine");
            sub_14078ac60();
            v5 = *(ptr_u *)&g_1424fddf8;
        }
        v6 = (void *)sub_1403ab670(v1, v5);
        local_38 = 0;
        local_30 = 0;
        if (v6 != NULL) {
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 48);
            if ((uint32_t)((fn_t)v7)(v6, a3, v7, v4, v3, &local_38, this, v2) /* likely */ != 0) {
                v8 = local_30;
                a2->f0x0_64 = local_38;
                a2->f0x8_32 = v8;
                return a2;
            }
        }
    }
    sub_1407cf740(this, a2, a3, a4, v4, v3, v2, a8);
    return a2;
}
