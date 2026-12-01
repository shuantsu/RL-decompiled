/* class_141d39258::vf7 @ 0x140ae9630
 * name: class_141d39258::vf7 (vtable); C name class_141d39258__vf7
 * 395 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbba0
 * calls:
 *   0x140ae9678 sub_140b0a370
 *   0x140ae9694 sub_14038f5c0
 *   0x140ae96a9 class_141d44a58::class_141d44a58
 *   0x140ae96c4 sub_140afc390
 *   0x140ae96d6 sub_140b09690
 *   0x140ae96e2 sub_140afac90
 *   0x140ae9702 sub_140af4640
 *   0x140ae9727 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ae975a class_141d30380::vf7
 *   0x140ae976f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ae97a1 sub_140ad6e00
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d39258 (slot 7, overrides class_141d308c0::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void class_141d39258__vf7(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x124_32, f0x1e0_64, f0x1e8_32, f0x214_32, f0x218_64 */

struct s_140ae9630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_32) == 724, "");

struct s_140ae9630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140ae9630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_33) == 160, "");

struct s_140ae9630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140af4640_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_34) == 208, "");

struct class_141d44a58; /* likely: a class, its layout is in types.h */

struct s_140ae9630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140afac90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_35) == 160, "");

struct s_140afac90_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4640_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae9630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae9630_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_36) == 112, "");

struct s_140ae9630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9630_37) == 132, "");

// 0x140ae9630 class_141d39258__vf7 (395 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141d39258__vf7(struct class_141d39258 *this, uint128_t a2, uint32_t a3)
{
    struct s_140ae9630_34 *v1;
    struct class_141d44a58 *v2;
    uint64_t v3, v6, v7, v8;
    uint128_t v4;
    uint32_t v5, v9;

    if ((*(uint32_u *)(this->f0x10_64 + 720) & 0x200) != 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x1e0_64 + 152);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_140b0a370(v1) == 0) {
        return;
    }
    if (this->f0x218_64 == 0) {
        v2 = (struct class_141d44a58 *)sub_14038f5c0(112) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_141d44a58 *)class_141d44a58__ctor(v2, this);
        }
        this->f0x218_64 = (uint64_t)v2;
    }
    v3 = sub_140afc390(*(uint64_u *)(this->f0x1e0_64 + 152)) + 152;
    sub_140b09690(*(uint64_u *)v3, a2);
    v4 = sub_140afac90(*(uint64_u *)v3);
    sub_140af4640(*(uint64_u *)(*(uint64_u *)(this->f0x1e0_64 + 152) + 200), this);
    this->f0x1e8_32 = 0;
    v5 = this->f0x124_32;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v6 = this->f0x20_64 + 104;
    this->f0x214_32 = (*(uint32_u *)(*(uint64_u *)v6 + 128) >> 2) & 1;
    v7 = *(uint64_u *)v6 + 128;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffb;
    class_141d30380__vf7((struct class_141d30380 *)this, v4, a3) /* likely */;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v8 = *(uint64_u *)(this->f0x20_64 + 104) + 128;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = (((this->f0x214_32 << 2) ^ v9) & 4) ^ v9;
    sub_140ad6e00(this, v4, v5);
    return;
}
