/* class_141e1e418::vf6 @ 0x140d269b0
 * name: class_141e1e418::vf6 (vtable); C name class_141e1e418__vf6
 * 725 bytes, 37 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d269cc QueryPerformanceCounter (import)
 *   0x140d26a40 sub_140396550
 *   0x140d26a7b _wcsicmp (import)
 *   0x140d26a97 _wtoi64 (import)
 *   0x140d26acc sub_140396550
 *   0x140d26b3b (indirect)
 *   0x140d26b9b sub_140346630
 *   0x140d26baf ordinal_8 (import)
 *   0x140d26bc2 ordinal_9 (import)
 *   0x140d26bd6 ordinal_15 (import)
 *   0x140d26c16 sub_140398300
 *   0x140d26c46 sub_140396550
 *   0x140d26c5b sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e0fed0 u"ServerRulesResponse: Retrieved server rule: %s=%s"
 *   0x141e0ff38 u"SteamEngineVersion"
 *   0x141e0ff60 u"This server is for a different engine version (%s), rejectin..."
 *   0x141e0ffe0 u"ServerRulesResponse: Rules response failed for server; IP: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250dd50 g_14250dd50 read 8
 * class: class_141e1e418 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1e418 vtable_141e1e418 [code]
 * interface:
 *   signature: void class_141e1e418__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e418; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x40_32 */

struct s_140d269b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[96];
    uint32_t f0x41c_32;
    uint8_t _pad_0x420[256];
    uint8_t f0x520_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d269b0_32) == 1313, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d269b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[2];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d269b0_33) == 164, "");

struct s_140d269b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d269b0_34) == 164, "");

// 0x140d269b0 class_141e1e418__vf6 (725 bytes)
// likely: that there is no result (heuristic)
void class_141e1e418__vf6(struct class_141e1e418 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v17, v19, v22, v23, v24, v26;
    struct s_140d269b0_32 *v7, *v16;
    int32_t v8, v13, v18, v21;
    void *v11, *v12, *v15;
    int64_t v14;
    struct s_140d269b0_34 *v20;
    uint32_t v25;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    *(uint32_u *)(this->f0x10_64 + 1052) = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    if (this->f0x40_32 != 0) {
        if (this->f0x38_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = this->f0x30_64;
        }
        if (this->f0x28_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = this->f0x20_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerRulesResponse: Retrieved server rule: %s=%s", v2, v1) /* likely */;
        if (*(uint32_u *)(this->f0x18_64 + 160) != 0) {
            return;
        }
        if ((*(uint8_t *)(this->f0x10_64 + 1312) & 1) == 0) {
            sub_140346630(this->f0x18_64 + 56, (void *)this + 32, (void *)this + 48);
            return;
        }
        if (this->f0x28_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = this->f0x20_64;
        }
        if ((uint32_t)_wcsicmp(v3, u"SteamEngineVersion") /* likely */ != 0) {
            sub_140346630(this->f0x18_64 + 56, (void *)this + 32, (void *)this + 48);
            return;
        }
        if (this->f0x38_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = this->f0x30_64;
        }
        v5 = _wtoi64(v4) /* likely */;
        if (v5 == (uint64_t)*(int32_u *)&g_1422b5160) {
            return;
        }
        if (this->f0x38_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = this->f0x30_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"This server is for a different engine version (%s), rejecting.", v6) /* likely */;
        *(uint32_u *)(this->f0x18_64 + 160) = 1;
        v7 = (struct s_140d269b0_32 *)this->f0x10_64;
        v8 = v7->f0x3b8_32;
        if (v8 < 1) {
            v9 = 0xffffffff;
        } else {
            v10 = this->f0x18_64;
            v11 = (void *)v7->f0x3b0_64;
            v12 = v11 + 8;
            v13 = 0;
            v14 = 0;
            while (*(uint64_u *)v12 != v10) {
                v14 = v14 + 1;
                if (v14 >= v8) {
                    v9 = 0xffffffff;
                    goto L_b25;
                }
                v12 = v12 + 16;
                v13 = v13 + 1;
            }
            v9 = *(uint32_u *)(v11 + ((int64_t)v13 << 4));
            v15 = *(ptr_u *)&g_14250dd50;
            VCALL(v15, 16)(v15, v9, v10, (int64_t)v8) /* likely */;
        }
    L_b25:
        v16 = (struct s_140d269b0_32 *)this->f0x10_64;
        if ((int32_t)v16->f0x3b8_32 < 1) {
            return;
        }
        v17 = 0;
        v18 = 0;
        do {
            v19 = v16->f0x3b0_64 + v17;
            if (*(uint32_u *)v19 != (uint32_t)v9) goto continue_140d26b74;
            v20 = *(ptr_u *)(v19 + 8);
            if (v20 != NULL) {
                v20->f0xa0_32 = 1;
            }
        continue_140d26b74:
            v21 = v18 + 1;
            v16 = (struct s_140d269b0_32 *)this->f0x10_64;
            v17 = v17 + 16;
            v18 = v21;
        } while (v18 < (int32_t)v16->f0x3b8_32);
        return;
    }
    v22 = ((fn_t)*(uint64_u *)&g_141a4be38)(*(uint32_u *)(this->f0x18_64 + 144)) /* likely */;
    v23 = ((fn_t)*(uint64_u *)&g_141a4be40)(*(uint16_u *)(this->f0x18_64 + 148)) /* likely */;
    v24 = *(uint64_u *)(this->f0x18_64 + 152);
    v25 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v23) /* likely */;
    sub_140398300(&local_28, u"%i.%i.%i.%i:%i", (uint8_t)v22, (uint8_t)(v22 >> 8), (uint8_t)(v22 >> 16), (uint32_t)v22 >> 24, v25) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerRulesResponse: Rules response failed for server; IP: %s, UID: %I64u", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v24) /* likely */;
    *(uint64_u *)local_20 = 0;
    v26 = local_28;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    *(uint32_u *)(this->f0x18_64 + 160) = 1;
    return;
}
