/* class_141d27bd8::vf1 @ 0x140a59e10
 * name: class_141d27bd8::vf1 (vtable); C name class_141d27bd8__vf1
 * 214 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59e34 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59e44 sub_140a60120
 *   0x140a59ec9 (indirect)
 *   0x140a59ecc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27bf0 u"FRemoveLightCommand"
 * class: class_141d27bd8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27bd8 vtable_141d27bd8 [code]
 * interface:
 *   signature: i32@rax class_141d27bd8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27bd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a59e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
    uint8_t _pad_0x5dc0[24];
    uint64_t f0x5dd8_64;
    uint8_t _pad_0x5de0[8];
    uint32_t f0x5de8_32;
    uint32_t f0x5dec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59e10_32) == 24048, "");

struct s_140a59e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59e10_33) == 252, "");

// 0x140a59e10 class_141d27bd8__vf1 (214 bytes)
// likely: the result (heuristic)
int32_t class_141d27bd8__vf1(struct class_141d27bd8 *this)
{
    struct s_140a59e10_32 *v1;
    struct s_140a59e10_33 *v2;
    void *v3;
    int32_t v4;
    uint32_t v5, v7;
    uint64_t v6, v8;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a59e10_32 *)this->f0x8_64;
    v2 = (struct s_140a59e10_33 *)this->f0x10_64;
    sub_140a60120(v2);
    v3 = (void *)v1 + 0x5dc8;
    v4 = v2->f0xf8_32;
    if ((int32_t)v1->f0x5dec_32 < 1) {
        v5 = 0xffffffff;
    } else {
        v5 = v1->f0x5de8_32;
    }
    *(uint32_u *)(v1->f0x5db8_64 + (int64_t)v4 * 80) = v5;
    v1->f0x5dec_32 = v1->f0x5dec_32 + 1;
    v1->f0x5de8_32 = v4;
    v6 = v1->f0x5dd8_64;
    v7 = (uint32_t)v4 & 0x1f;
    v8 = ((v6 == 0 ? (uint64_t)v3 : 0) | v6) + ((int64_t)(v4 / 32) << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 & ~shl32(1, (uint8_t)v7);
    VCALL(v2, 8)(v2, 1, v7, v3) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
