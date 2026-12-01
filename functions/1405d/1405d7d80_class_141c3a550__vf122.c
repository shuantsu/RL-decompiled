/* class_141c3a550::vf122 @ 0x1405d7d80
 * name: class_141c3a550::vf122 (vtable); C name class_141c3a550__vf122
 * 171 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7dd0 sub_1405fe380
 *   0x1405d7df3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a550 (slot 122, introduced)
 * vtable slots:
 *   slot 122 of 0x141c3a550 vtable_141c3a550 [code]
 * interface:
 *   signature: void class_141c3a550__vf122(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3a550::vf87 at 0x1405dc5c4, through class_141c3a550::vf122
 * virtual caller (likely): class_141c3a550::vf18 at 0x1405fa4c3, through class_141c3a550::vf122
 */
struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x1a8_64, f0x1b0_32 */

// 0x1405d7d80 class_141c3a550__vf122 (171 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf122(struct class_141c3a550 *this)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    void *v6;

    v1 = this->f0x1b0_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)this->f0x1a8_64;
        v7 = v2;
        sub_1405fe380(this, *(uint64_u *)(v6 + v3), v6 + (((v7 << 2) + 1 + v7) << 3));
        if ((uint32_t)v4 != 0) goto continue_b5;
        v8 = this->f0x1a8_64 + v3;
        if (*(uint64_u *)(v8 + 16) != 0) {
            this->vt->vf105_DumpTempAllocsToFile(this, *(uint64_u *)v8) /* likely */;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(this->f0x150_64 != v4);
        }
    continue_b5:
        v2 = v2 + 1;
        v3 = v3 + 40;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
