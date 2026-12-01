/* class_141f1b9b0::vf41 @ 0x141007810
 * name: class_141f1b9b0::vf41 (vtable); C name class_141f1b9b0__vf41
 * 169 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007893 sub_1410076d0
 *   0x1410078a3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238feb0 g_14238feb0 read|addr|indexed 4
 * class: class_141f1b9b0 (slot 41, introduced; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 41 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 41 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 41 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 41 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 41 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f1b9b0__vf41(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x141007810 class_141f1b9b0__vf41 (169 bytes)
// likely: that there is no result (heuristic)
void class_141f1b9b0__vf41(struct class_141f1b9b0 *this, int32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5;
    uint32_t local_18;

    v1 = (void *)this->f0x88_64;
    local_18 = *(uint32_u *)(g_14238feb0 + ((int64_t)a2 << 2));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == (uint8_t)a2) break;
            if (v5 >= v3) {
                v2 = 0;
                goto L_b6;
            }
            v4 = v5;
        }
        v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
    }
L_b6:
    if (*(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&local_18) != a3) {
        sub_1410076d0((void *)this + 136, (uint8_t)a2, a3);
        this->vt->vf48_DumpTempAllocsToFile(this, 0, 0) /* likely */;
    }
    return;
}
