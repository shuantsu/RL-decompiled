/* class_14204b9e8::vf4 @ 0x1415fd360
 * name: class_14204b9e8::vf4 (vtable); C name class_14204b9e8__vf4
 * 182 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd38d sub_14163a8f0
 *   0x1415fd3c0 sub_141650600
 *   0x1415fd3c7 sub_141650390
 *   0x1415fd3f9 sub_14163f0c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204b9e8 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x14204b9e8 vtable_14204b9e8 [code]
 * interface:
 *   signature: i64@rax class_14204b9e8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_14204b9e8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x50_64 */

struct s_1415fd360_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fd360_3) == 4, "");

// 0x1415fd360 class_14204b9e8__vf4 (182 bytes)
// likely: the result (heuristic)
void *class_14204b9e8__vf4(struct class_14204b9e8 *this, void *a2, struct s_141625370_0 *a3, struct s_1415fd360_3 *a4)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[16];

    if (*(uint8_t *)sub_14163a8f0(local_28, a3, &local_24) == 0) {
        sub_14163f0c0(this, a2, a3, a4);
    } else {
        v1 = local_24;
        if (v1 >= this->f0x48_32) {
            *(uint8_t *)a2 = 0;
        } else {
            v2 = a4->f0x0_32;
            v3 = *(uint8_t *)(v1 + this->f0x50_64);
            if ((uint8_t)(v2 & 0x1f) >= 10) {
                if (((uint8_t)(v2 >> 9) & 1) == 0) {
                    sub_141650390(a4);
                } else {
                    sub_141650600(a4);
                }
            }
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffe3;
            a4->f0x0_32 = a4->f0x0_32 | 3;
            *(uint32_u *)local_20 = v3;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_20;
            *(uint8_t *)a2 = 1;
        }
    }
    return a2;
}
