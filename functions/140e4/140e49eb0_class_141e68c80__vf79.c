/* class_141e68c80::vf79 @ 0x140e49eb0
 * name: class_141e68c80::vf79 (vtable); C name class_141e68c80__vf79
 * 295 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49ed1 sub_1403a9c70
 *   0x140e49ee2 (indirect)
 *   0x140e49ee7 sub_140e34020
 *   0x140e49f31 sub_140e65150
 *   0x140e49f8a sub_140e54940
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d60 g_142512d60 read 8
 * class: class_141e68c80 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141e68c80 vtable_141e68c80 [code]
 *   slot 79 of 0x141ebdab0 vtable_141ebdab0 [code]
 * interface:
 *   signature: void class_141e68c80__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e68c80::vf80 at 0x140e30dfc, through class_141e68c80::vf79 (vf79_DumpTempAllocsToFile)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140e65150_0; /* likely: accessed elsewhere (types.h) */

struct s_140e49eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140e49eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49eb0_32) == 216, "");

struct s_140e49eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49eb0_33) == 124, "");

// 0x140e49eb0 class_141e68c80__vf79 (295 bytes)
// likely: that there is no result (heuristic)
void class_141e68c80__vf79(struct class_141e68c80 *this)
{
    uint64_t v1, v2, v7, v9;
    int32_t v3, v8, v10, v12, v13, v14;
    struct s_140e65150_0 *v4;
    struct s_140e49eb0_32 *v5;
    struct s_140e49eb0_33 *v6;
    uint32_t v11;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512d60, 0), 0, 0) /* likely */;
    sub_140e34020(this);
    if ((int32_t)this->f0x138_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x130_64);
        if (v4 == NULL) goto continue_b12;
        sub_140e65150(v4);
        v5 = *(ptr_u *)(v2 + this->f0x130_64);
        if (v5 == NULL) goto continue_b12;
        v6 = (struct s_140e49eb0_33 *)v5->f0xd0_64;
        if (v6 == NULL) goto continue_b12;
        if ((int32_t)v6->f0x78_32 < 1) goto continue_b12;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v6->f0x70_64 + v7;
            if ((*(uint8_t *)(v9 + 40) & 1) != 0) goto continue_b11;
            v10 = *(uint32_u *)(v9 + 32) - 1;
            if (v10 < 0) goto continue_b11;
            v11 = v10;
            do {
                sub_140e54940(v6, *(uint64_u *)v9, v11);
                v12 = v11 - 1;
                v11 = v12;
            } while ((int32_t)v11 > -1);
        continue_b11:
            v13 = v8 + 1;
            v7 = v7 + 128;
            v8 = v13;
        } while (v8 < (int32_t)v6->f0x78_32);
    continue_b12:
        v14 = v3 + 1;
        v2 = v2 + 8;
        v3 = v14;
    } while (v3 < (int32_t)this->f0x138_32);
    return;
}
