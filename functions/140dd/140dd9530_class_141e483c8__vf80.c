/* class_141e483c8::vf80 @ 0x140dd9530
 * name: class_141e483c8::vf80 (vtable); C name class_141e483c8__vf80
 * 705 bytes, 36 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9564 sub_140397a90
 *   0x140dd958c sub_1403963c0
 *   0x140dd959b sub_1403963c0
 *   0x140dd95e2 sub_1402d7bd0
 *   0x140dd9606 sub_140324c10
 *   0x140dd9640 sub_140dd63a0
 *   0x140dd967e sub_140dd8370
 *   0x140dd9690 sub_1403c4d50
 *   0x140dd9731 sub_1403963c0
 *   0x140dd9746 sub_140324820
 *   0x140dd97c0 sub_1403963c0
 *   0x140dd97ce sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e471c8 u"ALPHASORT"
 *   0x141e471e0 u"Listing all sounds."
 *   0x141e47210 u", Size Kb, NumChannels, SoundName, bAllocationInPermanentPoo..."
 *   0x141e472b0 u", %8.2f, %d channel(s), %s, %d, %s"
 *   0x141e47300 u"%8.2f Kb for %d resident sounds"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142510fc0 g_142510fc0 write 4
 * class: class_141e483c8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141e483c8__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x3a8_64, f0x3b0_32 */

struct s_140dd9530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* struct s_140dd9530_34 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9530_32) == 140, "");

struct s_140dd9530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9530_33) == 12, "");

struct s_140dd9530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9530_34) == 12, "");

// 0x140dd9530 class_141e483c8__vf80 (705 bytes)
// likely: that there is no result (heuristic)
void class_141e483c8__vf80(struct class_141e483c8 *this, void *a2, struct s_1403963c0_0 *a3)
{
    int64_t v1;
    void *v2, *v8, *v12;
    uint32_t v3, v5, v16, v18, v19, v20, v24, v25;
    int32_t v4, v7, v9, v11;
    uint64_t v6, v10, v15, v17, v23;
    struct s_140dd9530_32 *v13;
    struct s_140dd9530_33 *v14;
    struct s_140dd9530_34 *v21, *v26;
    uint128_t v22, v27;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    *(uint32_u *)&g_142510fc0 = (uint32_t)sub_140397a90(a2, u"ALPHASORT", 0);
    shadow_0 = 0;
    *(uint32_u *)shadow_3 = 0;
    sub_1403963c0(a3, u"Listing all sounds.") /* likely */;
    sub_1403963c0(a3, u", Size Kb, NumChannels, SoundName, bAllocationInPermanentPool, SoundClass") /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((int32_t)this->f0x3b0_32 < 1) {
        v1 = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)this->f0x3a8_64;
            v9 = v4 + 1;
            *(uint32_u *)local_60 = v9;
            if (v9 <= (int32_t)v5) goto continue_b6;
            v10 = sub_1402d7bd0((uint32_t)v9, v5, 8);
            v5 = v10;
            *(uint32_u *)&local_60[4] = v10;
            if (v2 != NULL || (int32_t)v10 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v10 << 3), 8) /* likely */;
                local_68 = (uint64_t)v2;
            }
        continue_b6:
            *(uint64_u *)(v2 + ((int64_t)v4 << 3)) = *(uint64_u *)(v8 + v6);
            v11 = v7 + 1;
            v4 = v9;
            v6 = v6 + 8;
            v7 = v11;
        } while (v7 < (int32_t)this->f0x3b0_32);
        v1 = (uint32_t)v9;
        a3 = (struct s_1403963c0_0 *)shadow_2;
        v3 = shadow_0;
    }
    sub_140dd63a0(v2, (uint32_t)v1);
    if ((int32_t)v1 >= 1) {
        *(uint64_u *)shadow_3 = (uint32_t)v1;
        v12 = v2;
        do {
            v13 = *(ptr_u *)v12;
            sub_140dd8370(&shadow_0, v13);
            v14 = (struct s_140dd9530_33 *)sub_1403c4d50(&shadow_0, &local_58);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            v16 = v13->f0x88_32;
            if (v13->f0x80_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v13->f0x78_64;
            }
            v18 = v13->f0x70_32;
            v19 = v13->f0x8_32;
            if (v19 == 1 || v19 == 2) {
                v20 = v13->f0x30_32;
            } else if (v19 != 3) {
                v20 = 0;
            } else {
                v21 = (struct s_140dd9530_34 *)v13->f0x68_64;
                if (v21 == NULL) {
                    v20 = v18 << 15;
                } else {
                    v20 = (v18 << 15) + v21->f0x8_32;
                }
            }
            v22 = v_sitof32x4((uint128_t)v20);
            sub_1403963c0(a3, u", %8.2f, %d channel(s), %s, %d, %s", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.0009765625f), 0, 32)), v18, v17, v16, v15) /* likely */;
            local_50 = 0;
            v23 = local_58;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_58 = 0;
            }
            v24 = v13->f0x8_32;
            if (v24 == 1 || v24 == 2) {
                v25 = v13->f0x30_32;
            } else {
                if (v24 != 3) {
                    v25 = 0;
                    goto continue_b32;
                }
                v26 = (struct s_140dd9530_34 *)v13->f0x68_64;
                if (v26 == NULL) {
                    v25 = v13->f0x70_32 << 15;
                } else {
                    v25 = (v13->f0x70_32 << 15) + v26->f0x8_32;
                }
            }
        continue_b32:
            v3 = v3 + v25;
            v12 = v12 + 8;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    v27 = v_sitof32x4((uint128_t)v3);
    sub_1403963c0(a3, u"%8.2f Kb for %d resident sounds", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v27, as_u32(as_f32((uint32_t)v27) * 0.0009765625f), 0, 32)), *(uint32_u *)shadow_3) /* likely */;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
