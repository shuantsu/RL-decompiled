/* class_141e1c5c0::vf7 @ 0x140d4f320
 * name: class_141e1c5c0::vf7 (vtable); C name class_141e1c5c0__vf7
 * 545 bytes, 34 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4f398 sub_140324c10
 *   0x140d4f3bf memcpy (import)
 *   0x140d4f3f6 sub_140324c10
 *   0x140d4f41d memcpy (import)
 *   0x140d4f431 sub_140398300
 *   0x140d4f440 sub_140324820
 *   0x140d4f478 sub_140d438d0
 *   0x140d4f4a7 sub_140396550
 *   0x140d4f4ba sub_140324820
 *   0x140d4f4cf sub_140467610
 *   0x140d4f4df sub_140c46840
 *   0x140d4f4f2 sub_140324820
 *   0x140d4f508 sub_140324820
 *   0x140d4f51e sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d870d0 u"%I64u"
 *   0x141e1c6f0 u"RemoteStorageFileShareRequest: Result: %s File: %s Handle: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1c5c0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1c5c0 vtable_141e1c5c0 [code]
 * interface:
 *   signature: void class_141e1c5c0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c5c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x24_32, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x58_64, f0x60_32 */

struct s_140d4f320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f320_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4f320 class_141e1c5c0__vf7 (545 bytes)
// likely: that there is no result (heuristic)
void class_141e1c5c0__vf7(struct class_141e1c5c0 *this)
{
    int32_t v1, v4, v8, v11;
    uint64_t v2, v5, v7, v9, v12, v14, v15, v16, v18, v20, v21, v23, v24, v25;
    bool v3, v10;
    uint32_t v6, v13, v17;
    struct s_140d4f320_32 *v19;
    struct s_140467610_0 *v22;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];

    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)local_58 = this->f0x24_32;
    if ((void *)&local_58[8] != &this->f0x48_64) {
        v1 = this->f0x50_32;
        *(uint32_u *)&local_48[4] = v1;
        *(uint32_u *)local_48 = v1;
        v2 = *(uint64_u *)&local_58[8];
        if (v2 == 0) {
            if (v1 < 1) {
                v3 = v1 == 0;
                v4 = v1;
                v5 = 0;
                goto L_b4;
            }
        }
        v5 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        *(uint64_u *)&local_58[8] = v5;
        v6 = *(uint32_u *)local_48;
        v3 = v6 == 0;
        v4 = v6;
    L_b4:
        if (!v3) {
            if (this->f0x50_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = this->f0x48_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    if ((void *)&local_48[8] != &this->f0x58_64) {
        v8 = this->f0x60_32;
        *(uint32_u *)&local_38[4] = v8;
        *(uint32_u *)local_38 = v8;
        v9 = *(uint64_u *)&local_48[8];
        if (v9 == 0) {
            if (v8 < 1) {
                v10 = v8 == 0;
                v11 = v8;
                v12 = 0;
                goto L_b13;
            }
        }
        v12 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        *(uint64_u *)&local_48[8] = v12;
        v13 = *(uint32_u *)local_38;
        v10 = v13 == 0;
        v11 = v13;
    L_b13:
        if (!v10) {
            if (this->f0x60_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = this->f0x58_64;
            }
            memcpy(v12, v14, (int64_t)v11 << 1) /* likely */;
        }
    }
    sub_140398300(&local_68, u"%I64u", this->f0x40_64) /* likely */;
    v15 = *(uint64_u *)&local_38[8];
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = local_68;
    *(uint64_u *)&local_38[8] = v16;
    v17 = *(uint64_u *)local_60;
    *(uint32_u *)local_28 = v17;
    *(uint32_u *)&local_28[4] = *(uint32_u *)&local_60[4];
    if (this->f0x60_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = this->f0x58_64;
    }
    v19 = (struct s_140d4f320_32 *)sub_140d438d0(&local_68, this->f0x38_32);
    if (v19->f0x8_32 == 0) {
        v20 = (uint64_t)&g_141a682c0;
    } else {
        v20 = v19->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RemoteStorageFileShareRequest: Result: %s File: %s Handle: %s", v20, v18, v17 != 0 ? v16 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    v22 = (struct s_140467610_0 *)sub_140467610(&local_68, this->f0x18_64 + 1584);
    sub_140c46840(this->f0x18_64, v22, local_58) /* likely */;
    *(uint64_u *)local_28 = 0;
    v23 = *(uint64_u *)&local_38[8];
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        *(uint64_u *)&local_38[8] = 0;
    }
    *(uint64_u *)local_38 = 0;
    v24 = *(uint64_u *)&local_48[8];
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        *(uint64_u *)&local_48[8] = 0;
    }
    *(uint64_u *)local_48 = 0;
    v25 = *(uint64_u *)&local_58[8];
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
