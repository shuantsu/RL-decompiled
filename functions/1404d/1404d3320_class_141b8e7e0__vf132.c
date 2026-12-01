/* class_141b8e7e0::vf132 @ 0x1404d3320
 * name: class_141b8e7e0::vf132 (vtable); C name class_141b8e7e0__vf132
 * 99 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d3348 sub_1404fcc60
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 132, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 132 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 132 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf132(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf18 at 0x1404e96ce, through class_141b8e7e0::vf132
 * virtual caller (likely): class_141b8e7e0::vf8 at 0x1404ea344, through class_141b8e7e0::vf132
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404fcc60_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d3320 class_141b8e7e0__vf132 (99 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf132(struct class_141b8e7e0 *this)
{
    void *v1;
    uint64_t v2;
    struct s_1404fcc60_0 *v3, *v4;
    uint8_t local_18[16];

    v1 = (void *)this + 2032;
    v2 = 2;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_1404fcc60(v3);
            v4 = *(ptr_u *)v1;
            *(uint64_u *)local_18 = 0;
            *(uint64_u *)&local_18[8] = 0;
            *(uint128_u *)((void *)v4 + 152) = *(uint128_u *)local_18;
            *(uint64_u *)v1 = 0;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
