/* class_141c025c0::vf1 @ 0x1405722c0
 * name: class_141c025c0::vf1 (vtable); C name class_141c025c0__vf1
 * 106 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405722dd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14057231a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f76f0 g_1424f76f0 read|write|stored 8
 * class: class_141c025c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c025c0 vtable_141c025c0 [code]
 * interface:
 *   signature: i32@rax class_141c025c0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c025c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1405722c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1405722c0_33 * */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405722c0_32) == 72, "");

struct s_1405722c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405722c0_33) == 24, "");

// 0x1405722c0 class_141c025c0__vf1 (106 bytes)
// likely: the result (heuristic)
int32_t class_141c025c0__vf1(struct class_141c025c0 *this)
{
    struct s_1405722c0_32 *v1;
    struct s_1405722c0_33 *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1405722c0_32 *)this->f0x8_64;
    v2 = *(ptr_u *)&g_1424f76f0;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)&v1->f0x38_64;
        v2 = *(ptr_u *)&g_1424f76f0;
    }
    v1->f0x38_64 = (uint64_t)v2;
    v1->f0x40_64 = (uint64_t)&g_1424f76f0;
    *(ptr_u *)&g_1424f76f0 = (void *)v1 + 48;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
