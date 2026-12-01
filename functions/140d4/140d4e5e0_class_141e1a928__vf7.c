/* class_141e1a928::vf7 @ 0x140d4e5e0
 * name: class_141e1a928::vf7 (vtable); C name class_141e1a928__vf7
 * 483 bytes, 11 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4e64a sub_140b601f0
 *   0x140d4e656 sub_140b63650
 *   0x140d4e662 sub_1403ada40
 *   0x140d4e68f sub_1403b9410
 *   0x140d4e6d1 sub_1402d3fe0
 *   0x140d4e6f2 sub_1402d3fe0
 *   0x140d4e73b sub_140324c10
 *   0x140d4e758 memcpy (import)
 *   0x140d4e768 sub_140467610
 *   0x140d4e777 sub_140c46840
 *   0x140d4e78a sub_140324820
 *   0x140d4e7a0 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x142509808 g_142509808 read|write 8
 * class: class_141e1a928 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1a928 vtable_141e1a928 [code]
 * interface:
 *   signature: void class_141e1a928__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a928; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d4e5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e5e0_32) == 274, "");

struct s_140d4e5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e5e0_33) == 192, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4e5e0 class_141e1a928__vf7 (483 bytes)
// likely: that there is no result (heuristic)
void class_141e1a928__vf7(struct class_141e1a928 *this)
{
    uint64_t v1, v7;
    uint8_t v2;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_140d4e5e0_32 *v5;
    void *v6;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[48];
    uint128_t local_38;
    uint8_t local_28[8];

    v1 = this->f0x18_64;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = v1;
    v2 = *(uint8_t *)&g_1425097b8;
    *(uint8_t *)local_28 = v2;
    local_98 = 0;
    v3 = *(ptr_u *)&g_142509808;
    if (v3 == NULL) {
        *(uint64_u *)&g_142509808 = sub_140b601f0(u"Engine");
        sub_140b63650();
        v3 = *(ptr_u *)&g_142509808;
    }
    v4 = (struct s_1403b9410_1 *)sub_1403ada40();
    v5 = (struct s_140d4e5e0_32 *)sub_1403b9410(v3, v4, local_98, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v5->f0xd0_64 = v1;
    *(uint128_u *)((void *)v5 + 216) = *(uint128_u *)&local_68[8];
    *(uint128_u *)((void *)v5 + 232) = *(uint128_u *)&local_68[24];
    v5->f0xf8_64 = 0;
    sub_1402d3fe0((void *)v5 + 256, &local_38);
    v5->f0x110_8 = v2;
    v5->f0x111_8 = *(uint8_t *)&local_28[1];
    sub_1402d3fe0((void *)v5 + 312, (void *)this + 48);
    v6 = *(ptr_u *)(this->f0x10_64 + 184);
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(ptr_u *)local_88 = v5;
    *(uint64_u *)&local_88[8] = local_90;
    *(uint64_u *)&local_78[8] = 0;
    sub_140c46840(v6, sub_140467610(&local_98, v6 + 344), local_88) /* likely */;
    *(uint64_u *)&local_78[8] = 0;
    v7 = *(uint64_u *)local_78;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)local_78 = 0;
    }
    return;
}
