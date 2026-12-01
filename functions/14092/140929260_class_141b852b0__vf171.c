/* class_141b852b0::vf171 @ 0x140929260
 * name: class_141b852b0::vf171 (vtable); C name class_141b852b0__vf171
 * 203 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409292a5 (indirect)
 *   0x1409292b3 sub_140434480
 *   0x1409292c4 sub_140438e40
 *   0x1409292fb (indirect)
 *   0x140929318 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141b852b0 (slot 171, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 171 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 171 of 0x141b86860 vtable_141b86860 [code]
 *   slot 171 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 171 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 171 of 0x141bace08 vtable_141bace08 [code]
 *   slot 171 of 0x141c01358 vtable_141c01358 [code]
 *   slot 171 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 171 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 171 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 171 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 171 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf171(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_8, f0x288_64 */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140929260 class_141b852b0__vf171 (203 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf171(struct class_141b852b0 *this, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct class_141c4b790 *v4;
    uint8_t local_28[32];

    if ((uint64_t)a2 == this->f0x288_64 && a3 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL && (*(uint8_t *)(v1 + 248) & 1) != 0) {
        return 0;
    }
    this->vt->vf90_DumpTempAllocsToFile(this, 0) /* likely */;
    sub_140434480(local_28, this);
    this->f0x288_64 = (uint64_t)a2;
    sub_140438e40(local_28);
    v2 = (void *)this->f0x90_64;
    if (v2 == NULL || *(uint8_t *)(v2 + 201) == 9) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if ((this->f0x98_8 & 1) != 0) {
        this->vt->vf88_DumpTempAllocsToFile(this, v3) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424fb470;
    v4->vt->vf17_DumpTempAllocsToFile(v4, this, 1) /* likely */;
    return 1;
}
