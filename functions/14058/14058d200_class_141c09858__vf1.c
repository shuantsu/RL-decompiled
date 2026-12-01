/* class_141c09858::vf1 @ 0x14058d200
 * name: class_141c09858::vf1 (vtable); C name class_141c09858__vf1
 * 145 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d21d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d23b (indirect)
 *   0x14058d256 (indirect)
 *   0x14058d27b (indirect)
 *   0x14058d281 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c09858 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c09858 vtable_141c09858 [code]
 * interface:
 *   signature: i32@rax class_141c09858__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09858; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14058d200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[12];
    uint64_t f0x180_64;
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d200_32) == 393, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x14058d200 class_141c09858__vf1 (145 bytes)
// likely: the result (heuristic)
int32_t class_141c09858__vf1(struct class_141c09858 *this)
{
    struct s_14058d200_32 *v1;
    struct class_141b6a340 *v2;
    void *v3, *v5;
    uint64_t v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14058d200_32 *)this->f0x8_64;
    if (v1->f0x170_32 != 0) {
        v2 = *(ptr_u *)&g_1423c1740;
        v3 = (void *)v2->vt->vf1(v2, 0) /* likely */;
        VCALL(v3, 6)(v3, (void *)v1 + 256, v1->f0x170_32) /* likely */;
    }
    if ((v1->f0x188_8 & 1) != 0) {
        v4 = v1->f0x180_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 42)(v5, v4, 0) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
