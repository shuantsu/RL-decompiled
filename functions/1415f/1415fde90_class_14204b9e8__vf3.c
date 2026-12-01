/* class_14204b9e8::vf3 @ 0x1415fde90
 * name: class_14204b9e8::vf3 (vtable); C name class_14204b9e8__vf3
 * 162 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fdebd sub_14163a8f0
 *   0x1415fded4 sub_141626760
 *   0x1415fdef7 sub_1415fddf0
 *   0x1415fdf15 sub_1416558d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204b9e8 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x14204b9e8 vtable_14204b9e8 [code]
 * interface:
 *   signature: i64@rax class_14204b9e8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_14204b9e8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x50_64 */

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fde90 class_14204b9e8__vf3 (162 bytes)
// likely: the result (heuristic)
void *class_14204b9e8__vf3(struct class_14204b9e8 *this, void *a2, struct s_141625370_0 *a3, struct s_141626760_0 *a4)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_18[4];
    uint8_t local_14;
    uint32_t local_10;

    if (*(uint8_t *)sub_14163a8f0(local_18, a3, &local_10) == 0) {
        sub_1416558d0(this, a2, a3, a4);
    } else if (*(uint8_t *)sub_141626760(a4, local_18, &local_14) != 0) {
        v1 = local_10;
        v2 = local_14;
        if (v1 >= this->f0x48_32) {
            sub_1415fddf0(this, v1 + 1);
        }
        *(uint8_t *)(v1 + this->f0x50_64) = v2;
        *(uint8_t *)a2 = 1;
    } else {
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
