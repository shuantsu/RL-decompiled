/* class_141d39258::vf43 @ 0x140af0900
 * name: class_141d39258::vf43 (vtable); C name class_141d39258__vf43
 * 185 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af092d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140af0960 class_141d308c0::vf43
 *   0x140af0977 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d39258 (slot 43, overrides class_141d308c0::vf43) [likely]
 * vtable slots:
 *   slot 43 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: i32@rax class_141d39258__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b299f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x214_32 */

struct s_140af0900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140af0900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0900_32) == 112, "");

struct s_140af0900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0900_33) == 132, "");

// 0x140af0900 class_141d39258__vf43 (185 bytes)
// likely: the result (heuristic)
int32_t class_141d39258__vf43(struct class_141d39258 *this, struct s_140b299f0_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = this->f0x20_64 + 104;
    this->f0x214_32 = (*(uint32_u *)(*(uint64_u *)v1 + 128) >> 2) & 1;
    v2 = *(uint64_u *)v1 + 128;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffffb;
    v3 = class_141d308c0__vf43((struct class_141d308c0 *)this, a2, a3);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v4 = *(uint64_u *)(this->f0x20_64 + 104) + 128;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = (((this->f0x214_32 << 2) ^ v5) & 4) ^ v5;
    return v3;
}
