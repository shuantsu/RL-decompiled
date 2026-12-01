/* class_141b5e8a8::vf80 @ 0x1403333c0
 * name: class_141b5e8a8::vf80 (vtable); C name class_141b5e8a8__vf80
 * 191 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403333f4 sub_1403ad960
 *   0x14033341a sub_1403963c0
 *   0x140333433 sub_140324820
 *   0x140333452 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5bb50 u"Can't bind to native class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b5e8a8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5e8a8::vf8 at 0x14033dd27, through class_141b5e8a8::vf80 (vf80_DumpTempAllocsToFile)
 * virtual caller (likely): class_141a8b970::vf8 at 0x14033de79, through class_141a8b970::vf80 (vf80_DumpTempAllocsToFile)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x80_64, f0x1e8_32, f0x2c8_64 */

struct s_1403333c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403333c0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403333c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[480];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[220];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403333c0_33) == 720, "");

// 0x1403333c0 class_141b5e8a8__vf80 (191 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf80(struct class_141b5e8a8 *this)
{
    struct s_1403333c0_32 *v1;
    uint64_t v2, v3;
    struct s_1403333c0_33 *v4, *v5;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x2c8_64 == 0) {
        if ((this->f0x10_64 & 0x400000000000000) != 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                v1 = (struct s_1403333c0_32 *)sub_1403ad960(this, &local_18, 0);
                if (v1->f0x8_32 == 0) {
                    v2 = (uint64_t)&g_141a682c0;
                } else {
                    v2 = v1->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Can't bind to native class %s", v2) /* likely */;
                local_10 = 0;
                v3 = local_18;
                if (v3 != 0) {
                    sub_140324820(v3) /* likely */;
                }
            }
        }
    }
    if (this->f0x2c8_64 == 0) {
        v4 = (struct s_1403333c0_33 *)this->f0x80_64;
        if (v4 != NULL) {
            VCALL(v4, 80)(v4) /* likely */;
            v5 = (struct s_1403333c0_33 *)this->f0x80_64;
            this->f0x2c8_64 = v5->f0x2c8_64;
            this->f0x1e8_32 = this->f0x1e8_32 | v5->f0x1e8_32;
        }
    }
    return;
}
