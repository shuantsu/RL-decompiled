/* class_141d39b60::vf56 @ 0x140aea590
 * name: class_141d39b60::vf56 (vtable); C name class_141d39b60__vf56
 * 350 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aea6b8 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39b60 (slot 56, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 56 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf56(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3df, through class_141d39798::vf56 (vf56_DumpTempAllocsToFile)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x218_64 */

struct s_140aea590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea590_32) == 125, "");

// 0x140aea590 class_141d39b60__vf56 (350 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf56(struct class_141d39b60 *this)
{
    int32_t v1, v16;
    uint32_t v2, v6, v9, v10, v15;
    uint64_t v3;
    void *v4, *v5, *v7, *v8, *v11, *v12, *v13, *v14;

    if ((*(uint8_t *)(this->f0x218_64 + 124) & 8) == 0) {
        return;
    }
    v1 = this->f0x124_32;
    if (v1 < 1) {
        return;
    }
    v2 = this->f0x120_32;
    v3 = (int32_t)this->f0x28_32;
    v4 = (void *)this->f0x58_64;
    v5 = (void *)this->f0x60_64;
    v6 = 0;
    for (;;) {
        v7 = v4 + (int32_t)(*(uint16_u *)v5 * v2);
        v8 = v7 + v3;
        v9 = *(uint32_u *)v8;
        if ((v9 & 0xf0000000) != 0x40000000 || *(uint32_u *)(v8 + 4) != 0) goto continue_140aea60a;
        if (v7 == NULL) break;
        if ((v9 & 0x3fff) == 0x3fff) break;
        v10 = *(uint32_u *)v8 & 0x3fff;
        if (v10 == 0x3fff) {
            v11 = NULL;
            v12 = NULL;
        } else {
            v11 = v4 + (int32_t)(v2 * v10);
            v12 = v11 + v3;
        }
        if (v11 == NULL) {
            return;
        }
        do {
            if (v12 == NULL) {
                v13 = NULL;
                v14 = NULL;
                goto continue_b16;
            }
            v15 = *(uint32_u *)v12 & 0x3fff;
            if (v15 == 0x3fff) {
                v13 = NULL;
                v14 = NULL;
            } else {
                v14 = (void *)((int32_t)(v15 * this->f0x120_32) + this->f0x58_64);
                v13 = v14 + (int32_t)this->f0x28_32;
            }
        continue_b16:
            this->vt->vf60(this, v7, v8, v11, v12, v14, v13) /* likely */;
            v7 = v11;
            v8 = v12;
            v12 = v13;
            v11 = v14;
        } while (v11 != NULL);
        return;
    continue_140aea60a:
        v16 = v6 + 1;
        if (v16 >= v1) break;
        v5 = v5 + 2;
        v6 = v16;
    }
    return;
}
