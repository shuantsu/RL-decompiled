/* class_141cc03d8::vf99 @ 0x14085e6f0
 * name: class_141cc03d8::vf99 (vtable); C name class_141cc03d8__vf99
 * 401 bytes, 22 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085e73b sub_140312940
 *   0x14085e767 _wcsicmp (import)
 *   0x14085e78d sub_140324820
 *   0x14085e7bc sub_140398300
 *   0x14085e825 (indirect)
 *   0x14085e840 sub_140324820
 *   0x14085e856 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb18a8 u"FreezeAt %s"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c540e0 g_141c540e0 stored
 *   0x141cae066 g_141cae066 arg
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cc03d8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc03d8 vtable_141cc03d8 [code]
 * interface:
 *   signature: void class_141cc03d8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc03d8; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_32, f0x198_32, f0x1b0_32 */

struct s_14085e6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e6f0_32) == 1896, "");

struct s_14085e6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint8_t _pad_0x768[8];
    uint64_t f0x770_64; /* struct s_14085e6f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e6f0_33) == 1912, "");

struct s_14085e6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e6f0_34) == 168, "");

struct s_14085e6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e6f0_35) == 104, "");

// 0x14085e6f0 class_141cc03d8__vf99 (401 bytes)
// likely: that there is no result (heuristic)
void class_141cc03d8__vf99(struct class_141cc03d8 *this)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v6, v9, v11, v12;
    struct s_14085e6f0_33 *v7;
    struct s_14085e6f0_34 *v8;
    void *v10;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        sub_140312940(&local_78, &g_141cae066);
        v3 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        if (this->f0x190_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = this->f0x188_64;
        }
        if ((uint32_t)_wcsicmp(v4, v3) /* likely */ == 0) {
            v1 = 1;
            v2 = 0;
        } else {
            v1 = 1;
            v2 = 1;
        }
    }
    if ((v1 & 1) != 0) {
        *(uint64_u *)local_70 = 0;
        v5 = local_78;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    if (v2 == 0) {
        this->f0x1b0_32 = this->f0x198_32;
        return;
    }
    if (this->f0x190_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = this->f0x188_64;
    }
    sub_140398300(&local_78, u"FreezeAt %s", v6) /* likely */;
    v7 = *(ptr_u *)&g_1424fb810;
    v8 = (struct s_14085e6f0_34 *)v7->f0x770_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0xa0_64;
    }
    local_50 = 0;
    local_48 = 0;
    local_60 = 1;
    local_58 = 0;
    local_68 = (uint64_t)&g_141c540e0;
    local_40 = v9;
    v10 = (void *)(*(uint64_u *)v7->f0x760_64 + 96);
    VCALL(v10, 0)(v10, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, &local_68) /* likely */;
    local_68 = (uint64_t)&g_141a68160;
    local_48 = 0;
    v11 = local_50;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v12 = local_78;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    this->f0x1b0_32 = this->f0x198_32;
    return;
}
