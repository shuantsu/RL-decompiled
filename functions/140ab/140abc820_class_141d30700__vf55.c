/* class_141d30700::vf55 @ 0x140abc820
 * name: class_141d30700::vf55 (vtable); C name class_141d30700__vf55
 * 254 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abc835 class_141d30380::vf55
 *   0x140abc852 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abc894 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d30700 (slot 55, overrides class_141d30380::vf55; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 55 of 0x141d30700 vtable_141d30700 [code]
 *   slot 55 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: i32@rax class_141d30700__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30700::vf42 at 0x140abda2a, through class_141d30700::vf55
 * virtual caller (likely): class_141d30700::vf44 at 0x140ac081a, through class_141d30700::vf55
 */
struct s_140abc820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[172];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc820_1) == 208, "");

struct class_141d30700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_32, f0x1a8_64 */

struct s_140abc820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140abc820_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc820_32) == 112, "");

struct s_140abc820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc820_33) == 448, "");

struct s_140abc820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc820_34) == 232, "");

// 0x140abc820 class_141d30700__vf55 (254 bytes)
// likely: the result (heuristic)
int32_t class_141d30700__vf55(struct class_141d30700 *this, struct s_140abc820_1 *a2)
{
    struct s_140abc820_32 *v1;
    void *v2;

    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abc820_32 *)this->f0x20_64;
    if (v1 == NULL || (v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    a2->f0x8_32 = 2;
    v2 = (void *)this->f0x1a8_64;
    if (v2 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else if ((uint32_t)VCALL(v2, 102)(v2, 4, 0) /* likely */ == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    a2->f0xb8_64 = (uint64_t)v2;
    a2->f0xc0_32 = this->f0x30_32;
    a2->f0xc4_32 = *(uint32_u *)(v1->f0x68_64 + 224);
    a2->f0xc8_32 = *(uint32_u *)(v1->f0x68_64 + 228);
    a2->f0xcc_32 = (*(uint32_u *)(v1->f0x68_64 + 128) >> 14) & 1;
    return 1;
}
