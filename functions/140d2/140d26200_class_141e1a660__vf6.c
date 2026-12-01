/* class_141e1a660::vf6 @ 0x140d26200
 * name: class_141e1a660::vf6 (vtable); C name class_141e1a660__vf6
 * 879 bytes, 50 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2623f wcsstr (import)
 *   0x140d262df sub_140324c10
 *   0x140d262f9 sub_140324e20
 *   0x140d26311 sub_140c3cc10
 *   0x140d2631f sub_140324820
 *   0x140d26386 sub_140324c10
 *   0x140d263a3 sub_140324e20
 *   0x140d263d2 sub_1403963c0
 *   0x140d263e6 _wtoi (import)
 *   0x140d263ef ordinal_9 (import)
 *   0x140d26405 sub_140324820
 *   0x140d26436 sub_140d2bac0
 *   0x140d2645e sub_140396550
 *   0x140d26467 ordinal_15 (import)
 *   0x140d264c7 sub_140398300
 *   0x140d264e4 sub_140398300
 *   0x140d264f7 sub_140324820
 *   0x140d26512 sub_140d29360
 *   0x140d26525 sub_140324820
 *   0x140d2654d sub_140396550
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141b78d38 u"%s"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e1a820 u"Steam UI invite: Found steam sockets address in friend 'rich..."
 *   0x141e1a8d0 u"Got an invite with an invalid address: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e149c4 g_141e149c4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1a660 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1a660 vtable_141e1a660 [code]
 * interface:
 *   signature: void class_141e1a660__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d26200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d29360_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26200_32) == 1064, "");

struct s_140d29360_0; /* likely: accessed elsewhere (types.h) */

// 0x140d26200 class_141e1a660__vf6 (879 bytes)
// likely: that there is no result (heuristic)
void class_141e1a660__vf6(struct class_141e1a660 *this)
{
    uint64_t v1, v2, v3, v6, v8, v10, v11, v16, v18, v21, v23, v24, v27, v28, v30, v31, v32;
    uint32_t v4, v13, v17, v29;
    bool v5, v14;
    int32_t v7, v9, v12, v15, v19, v20, v22;
    uint16_t v25;
    uint128_t v26;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x18_64;
    }
    v2 = wcsstr(v1, &g_141e149c4) /* likely */;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else if (this->f0x20_32 == 0) {
        v3 = (int64_t)(v2 + 0xfffffffebe597d40) >> 1;
    } else {
        v3 = (int64_t)(v2 - this->f0x18_64) >> 1;
    }
    *(uint32_u *)shadow_0 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint16_u *)local_68 = 2;
    if ((uint32_t)v3 != -1) {
        v4 = this->f0x20_32;
        v5 = v4 == 0;
        if (v5) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = this->f0x18_64;
        }
        v7 = v5 ? 0 : v4 - 1;
        if ((int32_t)v3 > -1) {
            v8 = (int32_t)v3 < v7 ? (uint32_t)v3 : (uint32_t)v7;
        } else {
            v8 = 0;
        }
        v9 = (uint32_t)v8 == 0 ? 0 : (uint32_t)(v8 + 1);
        local_58 = 0;
        *(uint32_u *)local_50 = v9;
        *(uint32_u *)&local_50[4] = v9;
        if (v9 < 1) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_58 = v10;
            v11 = v10;
        }
        if (v9 != 0) {
            sub_140324e20(v10, v6, (uint32_t)v9) /* likely */;
        }
        sub_140c3cc10(local_68, v9 != 0 ? v11 : (uint64_t)&g_141a682c0, shadow_0);
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v12 = v3 + 1;
        v13 = this->f0x20_32;
        v14 = v13 == 0;
        v15 = v14 ? 0 : v13 - 1;
        if (v12 < 0 || v12 > v15) {
            if (v14) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = this->f0x18_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v12, 0x7fffffff, v16, v15) /* likely */;
            v17 = 0;
            v18 = 0;
        } else {
            v19 = v15 - v12;
            v20 = v19 < 2147483647 ? v19 : 2147483647;
            if (v14) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = this->f0x18_64;
            }
            v22 = v20 == 0 ? 0 : v20 + 1;
            local_58 = 0;
            *(uint32_u *)local_50 = v22;
            *(uint32_u *)&local_50[4] = v22;
            if (v22 < 1) {
                v23 = 0;
                v18 = 0;
            } else {
                v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                local_58 = v23;
                v18 = v23;
            }
            if (v22 != 0) {
                sub_140324e20(v23, v21 + ((int64_t)v12 << 1), (uint32_t)v22) /* likely */;
            }
            v17 = v22;
        }
        v24 = _wtoi(v17 != 0 ? v18 : (uint64_t)&g_141a682c0) /* likely */;
        v25 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v24) /* likely */;
        *(uint16_u *)&local_68[2] = v25;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        if (*(uint32_u *)shadow_0 != 0) {
            *(uint64_u *)shadow_0 = 0;
            shadow_1 = 0;
            v26 = *(uint128_u *)local_68;
            *(uint128_u *)local_68 = v26;
            v27 = sub_140d2bac0(this->f0x10_64, local_68, &shadow_1, shadow_0);
            v28 = *(uint64_u *)shadow_0;
            if ((uint32_t)v27 != 0 && v28 != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam UI invite: Found steam sockets address in friend 'rich presence' info: %I64u", v28) /* likely */;
            }
            v29 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v25) /* likely */;
            sub_140398300(local_68, u"%i.%i.%i.%i:%i", (uint8_t)v_shuffle8x16(v26, v26, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v26, v26, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v26, v26, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v26, v26, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1), v29) /* likely */;
            sub_140398300(&local_58, u"%s", *(uint32_u *)&local_68[8] != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)&local_68[8] = 0;
            v30 = *(uint64_u *)local_68;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                *(uint64_u *)local_68 = 0;
            }
            sub_140d29360(*(uint64_u *)(this->f0x10_64 + 1056), &local_58, v28);
            *(uint64_u *)local_50 = 0;
            v31 = local_58;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
            }
            return;
        }
    }
    if (this->f0x20_32 == 0) {
        v32 = (uint64_t)&g_141a682c0;
    } else {
        v32 = this->f0x18_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Got an invite with an invalid address: %s", v32) /* likely */;
    return;
}
