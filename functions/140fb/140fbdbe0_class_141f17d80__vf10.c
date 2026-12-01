/* class_141f17d80::vf10 @ 0x140fbdbe0
 * name: class_141f17d80::vf10 (vtable); C name class_141f17d80__vf10
 * 225 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdbfd (indirect)
 *   0x140fbdc08 (indirect)
 *   0x140fbdc1e sub_140fbb3c0
 *   0x140fbdc4e memmove (import)
 *   0x140fbdc62 sub_140fbb3c0
 *   0x140fbdc92 memmove (import)
 *   0x140fbdcb3 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 10, overrides class_141f176f8::vf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 10 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f176f8::vf9 at 0x140fbdbcc, through class_141f176f8::vf10 (vf10_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f17d80::vf9 at 0x140fbdd0f, through class_141f17d80::vf10 (vf10_DumpTempAllocsToFile)
 */
struct s_140fbdbe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdbe0_1) == 205, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0xd8_64, f0xe0_32, f0xf0_64, f0xf8_32 */

// 0x140fbdbe0 class_141f17d80__vf10 (225 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf10(struct class_141f17d80 *this, struct s_140fbdbe0_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5;
    void *v6;

    if (a2->f0x78_64 != (uint64_t)this) {
        return;
    }
    this->vt->vf11_DumpTempAllocsToFile(this) /* likely */;
    VCALL(a2, 5)(a2, 0) /* likely */;
    v1 = a2->f0x20_32;
    if ((a2->f0xcc_8 & 0x40) == 0) {
        v2 = sub_140fbb3c0((void *)this + 208, v1);
        if (v2 != 0) {
            v3 = this->f0xd8_64 + ((uint64_t)(this->f0xe0_32 - 1) << 3);
            if (v2 < v3) {
                memmove(v2, v2 + 8, (uint32_t)(v3 - v2) & 0xfffffff8) /* likely */;
            }
            this->f0xe0_32 = this->f0xe0_32 - 1;
        }
    } else {
        v4 = sub_140fbb3c0((void *)this + 232, v1);
        if (v4 != 0) {
            v5 = this->f0xf0_64 + ((uint64_t)(this->f0xf8_32 - 1) << 3);
            if (v4 < v5) {
                memmove(v4, v4 + 8, (uint32_t)(v5 - v4) & 0xfffffff8) /* likely */;
            }
            this->f0xf8_32 = this->f0xf8_32 - 1;
        }
    }
    v6 = (void *)this + 16;
    v7 = this->f0x24_32;
    this->f0x24_32 = v7 - 1;
    if (v7 == 1) {
        VCALL(v6, 3)(v6) /* likely */;
    }
    return;
}
