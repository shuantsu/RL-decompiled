/* class_141c07128::vf8 @ 0x14058f230
 * name: class_141c07128::vf8 (vtable); C name class_141c07128__vf8
 * 115 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058f264 sub_140324c10
 *   0x14058f284 memcpy (import)
 *   0x14058f295 sub_1403ad960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * class: class_141c07128 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141c07128 vtable_141c07128 [code]
 * interface:
 *   signature: i64@rax class_141c07128__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058f230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f230_1) == 16, "");

struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x14058f230 class_141c07128__vf8 (115 bytes)
// likely: the result (heuristic)
struct s_14058f230_1 *class_141c07128__vf8(struct class_141c07128 *this, struct s_14058f230_1 *a2)
{
    struct s_1403ad810_0 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1403ad810_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_1403ad960(v1, a2, 0);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v2 = sub_140324c10(v1, 10, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
