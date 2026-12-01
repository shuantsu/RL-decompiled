/* class_141d52708::vf78 @ 0x140b57400
 * name: class_141d52708::vf78 (vtable); C name class_141d52708__vf78
 * 303 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5741f (indirect)
 *   0x140b574ab (indirect)
 *   0x140b57515 sub_140b54140
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc000 g_1422fc000 addr
 * class: class_141d52708 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d52708 vtable_141d52708 [code]
 * interface:
 *   signature: void class_141d52708__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b57400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[8];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57400_1) == 452, "");

struct class_141d52708; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140b57400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b57400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57400_32) == 16, "");

struct s_140b57400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57400_33) == 24, "");

struct s_140b57400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57400_34) == 36, "");

struct s_140b54140_3; /* likely: accessed elsewhere (types.h) */

// 0x140b57400 class_141d52708__vf78 (303 bytes)
// likely: that there is no result (heuristic)
void class_141d52708__vf78(struct class_141d52708 *this, struct s_140b57400_1 *a2)
{
    struct s_140b57400_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140b57400_33 *v5;
    struct s_140b57400_34 *v6;
    struct s_140b54140_3 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b57400_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fc000) {
        v1 = (struct s_140b57400_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = (void *)a2->f0x1b0_64;
    shadow_1 = a2->f0x28_32;
    local_18 = 0;
    v4 = (void *)(v2 + a2->f0x58_64);
    local_10 = 0;
    VCALL(v3, 114)(v3, a2, v4, &shadow_1, &local_18, &local_10) /* likely */;
    *(uint32_u *)local_18 = 0;
    v5 = (struct s_140b57400_33 *)local_18;
    v5->f0xc_64 = 0x3f800000;
    v5->f0x14_32 = 0;
    v6 = (struct s_140b57400_34 *)local_18;
    v6->f0x18_64 = 0x3f800000;
    v6->f0x20_32 = 0;
    if (this->f0x70_8 == 1) {
        *(uint32_u *)(v4 + (int32_t)a2->f0x1c0_32) = 0xffffffff;
    }
    v7 = (struct s_140b54140_3 *)local_18;
    sub_140b54140(this, a2, v4, v7, v4 + 16, (void *)v7 + 24);
    return;
}
