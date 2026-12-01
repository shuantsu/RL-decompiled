/* class_141d28088::vf1 @ 0x140a599b0
 * name: class_141d28088::vf1 (vtable); C name class_141d28088__vf1
 * 199 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a599d1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59a1b sub_1402d7bd0
 *   0x140a59a3c sub_140324c10
 *   0x140a59a62 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d28088 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d28088 vtable_141d28088 [code]
 * interface:
 *   signature: i32@rax class_141d28088__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d28088; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_140a599b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a599b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a599b0_32) == 200, "");

struct s_140a599b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a599b0_33) == 16, "");

struct s_140a599b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140a599b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a599b0_34) == 208, "");

struct s_140a599b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a599b0_36 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140a599b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a599b0_35) == 72, "");

struct s_140a599b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a599b0_36) == 24, "");

// 0x140a599b0 class_141d28088__vf1 (199 bytes)
// likely: the result (heuristic)
int32_t class_141d28088__vf1(struct class_141d28088 *this)
{
    struct s_140a599b0_33 *v1;
    struct s_140a599b0_34 *v2;
    struct s_140a599b0_35 *v3;
    int32_t v4, v5, v7;
    struct s_140a599b0_36 *v6;
    uint64_t v8, v9;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a599b0_33 *)this->f0x18_64;
    v2 = *(ptr_u *)(this->f0x10_64 + 192);
    if (v2 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 32;
    }
    v3 = (struct s_140a599b0_35 *)v2->f0xc8_64;
    if (v3 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 32;
    }
    do {
        v4 = v1->f0x8_32;
        v5 = v1->f0xc_32;
        v6 = (struct s_140a599b0_36 *)v3->f0x10_64;
        v7 = v4 + 1;
        v1->f0x8_32 = v7;
        if (v7 <= v5) goto continue_b7;
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 8);
        v1->f0xc_32 = v8;
        v9 = v1->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    continue_b7:
        *(uint64_u *)(v1->f0x0_64 + ((int64_t)v4 << 3)) = v6->f0x10_64;
        v3 = (struct s_140a599b0_35 *)v3->f0x40_64;
    } while (v3 != NULL);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
