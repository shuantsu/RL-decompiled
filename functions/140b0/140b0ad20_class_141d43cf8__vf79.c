/* class_141d43cf8::vf79 @ 0x140b0ad20
 * name: class_141d43cf8::vf79 (vtable); C name class_141d43cf8__vf79
 * 507 bytes, 16 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0ad5b (indirect)
 *   0x140b0ae9e (indirect)
 *   0x140b0aecf sub_140b039a0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d43cf8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d43cf8 vtable_141d43cf8 [code]
 *   slot 79 of 0x141e6ebb8 vtable_141e6ebb8 [code]
 * interface:
 *   signature: void class_141d43cf8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43cf8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32 */

struct s_140b0ad20_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ad20_1) == 440, "");

struct s_140b0ad20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b0ad20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ad20_32) == 16, "");

struct s_140b039a0_2; /* likely: accessed elsewhere (types.h) */

// 0x140b0ad20 class_141d43cf8__vf79 (507 bytes)
// likely: that there is no result (heuristic)
void class_141d43cf8__vf79(struct class_141d43cf8 *this, struct s_140b0ad20_1 *a2, uint32_t a3)
{
    struct s_140b0ad20_32 *v1;
    void *v2, *v3, *v6, *v7, *v9;
    int32_t v4, v8, v11;
    uint32_t v5, v10;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if ((uint8_t)(this->f0xa8_32 & 0xe) == 14) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b0ad20_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b0ad20_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)a2->f0x1b0_64;
    v3 = (void *)a2->f0x60_64;
    v4 = a2->f0x124_32 - 1;
    v5 = a2->f0x120_32;
    v6 = (void *)a2->f0x58_64;
    local_48 = (uint64_t)v2;
    if (v4 < 0) {
        return;
    }
    v7 = v3 + ((int64_t)v4 << 1);
    v8 = v4;
    do {
        v9 = v6 + *(uint16_u *)v7 * v5;
        if ((*(uint8_t *)(v9 + 92) & 1) == 0) {
            v10 = a2->f0x28_32;
            local_90 = 0;
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            local_98 = 0;
            shadow_0 = v10;
            VCALL(v2, 114)(v2, a2, v9, &shadow_0, &local_90, &local_50, &local_58, &local_60, &local_68, &local_70, &local_78, &local_80, &local_88, &local_98) /* likely */;
            sub_140b039a0(this, a2, local_90, v9, &shadow_2, v8, 0, local_98) /* likely */;
            v2 = (void *)local_48;
        }
        v11 = v8 - 1;
        v7 = v7 - 2;
        v8 = v11;
    } while (v8 > -1);
    return;
}
