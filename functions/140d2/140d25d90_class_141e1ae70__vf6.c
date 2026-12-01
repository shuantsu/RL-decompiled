/* class_141e1ae70::vf6 @ 0x140d25d90
 * name: class_141e1ae70::vf6 (vtable); C name class_141e1ae70__vf6
 * 537 bytes, 18 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d25dde sub_140396550
 *   0x140d25e65 sub_1402d3fe0
 *   0x140d25e97 sub_140d2bdd0
 *   0x140d25eda sub_14030ad50
 *   0x140d25ef1 sub_140324820
 *   0x140d25f2f memmove (import)
 *   0x140d25f43 sub_1402d7bd0
 *   0x140d25f65 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1afa0 u"AvatarImageLoaded: %I64u, %d, %dx%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1ae70 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1ae70 vtable_141e1ae70 [code]
 * interface:
 *   signature: void class_141e1ae70__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1ae70; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d25d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2304];
    uint64_t f0x900_64; /* pointer */
    uint32_t f0x908_32;
    uint32_t f0x90c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25d90_32) == 2320, "");

// 0x140d25d90 class_141e1ae70__vf6 (537 bytes)
// likely: that there is no result (heuristic)
void class_141e1ae70__vf6(struct class_141e1ae70 *this)
{
    struct s_140d25d90_32 *v1, *v8;
    uint64_t v2, v3, v5, v6, v10, v11, v15, v17, v19;
    int64_t v4, v9;
    uint32_t v7;
    void *v12, *v13, *v14;
    int32_t v16, v18, v20;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"AvatarImageLoaded: %I64u, %d, %dx%d", this->f0x18_64, this->f0x20_32, this->f0x24_32, this->f0x28_32) /* likely */;
    v1 = (struct s_140d25d90_32 *)this->f0x10_64;
    if ((int32_t)v1->f0x908_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v1->f0x900_64 + v2;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != this->f0x18_64) goto continue_b16;
        v7 = *(uint32_u *)(v5 + 80);
        shadow_0 = (uint64_t)&local_78;
        *(uint128_u *)local_50 = 0;
        *(uint128_u *)local_40 = 0;
        local_78 = v6;
        local_70 = *(uint128_u *)(v5 + 16);
        local_60 = *(uint128_u *)(v5 + 32);
        *(uint64_u *)local_50 = *(uint64_u *)(v5 + 48);
        sub_1402d3fe0(&local_50[8], v5 + 56);
        *(uint8_t *)&local_40[8] = *(uint8_t *)(v5 + 72);
        *(uint8_t *)&local_40[9] = *(uint8_t *)(v5 + 73);
        if ((uint32_t)sub_140d2bdd0(v1, &local_78, v7, v5 + 88, 1) /* likely */ == 0) goto continue_b16;
        v8 = (struct s_140d25d90_32 *)this->f0x10_64;
        v9 = (int32_t)(v3 + 1);
        shadow_0 = v9;
        if (v4 < v9) {
            v10 = v2;
            v11 = v9 - v4;
            do {
                v12 = (void *)v8->f0x900_64;
                sub_14030ad50(v12 + 88 + v10);
                v13 = v12 + v10;
                *(uint64_u *)(v13 + 64) = 0;
                v14 = v13 + 56;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                v10 = v10 + 120;
                v11 = v11 - 1;
            } while (v11 != 0);
            v9 = shadow_0;
        }
        v16 = ~(uint32_t)v3 + v8->f0x908_32;
        if (v16 != 0) {
            v17 = v8->f0x900_64;
            memmove(v17 + v2, v9 * 120 + v17, (int64_t)v16 * 120, v9) /* likely */;
        }
        v8->f0x908_32 = v8->f0x908_32 - 1;
        v18 = (uint32_t)sub_1402d7bd0(v8->f0x908_32, v8->f0x90c_32, 120);
        if ((uint32_t)v18 == v8->f0x90c_32) goto continue_b16;
        v8->f0x90c_32 = v18;
        v19 = v8->f0x900_64;
        if (v19 != 0 || v18 >= 1) {
            v8->f0x900_64 = sub_140324c10(v19, (uint32_t)(v18 * 120), 8) /* likely */;
        }
    continue_b16:
        v20 = (uint32_t)v3 + 1;
        v1 = (struct s_140d25d90_32 *)this->f0x10_64;
        v2 = v2 + 120;
        v3 = (uint32_t)v20;
        v4 = v4 + 1;
    } while (v20 < (int32_t)v1->f0x908_32);
    return;
}
