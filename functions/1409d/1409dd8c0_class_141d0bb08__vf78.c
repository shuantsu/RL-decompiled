/* class_141d0bb08::vf78 @ 0x1409dd8c0
 * name: class_141d0bb08::vf78 (vtable); C name class_141d0bb08__vf78
 * 620 bytes, 33 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dd93e sub_1406cfd00
 *   0x1409dd957 sub_1403c3700
 *   0x1409dd983 sub_1403c4d50
 *   0x1409dd9bb sub_140396550
 *   0x1409dd9d4 sub_140324820
 *   0x1409dda08 sub_140324820
 *   0x1409dda49 memmove (import)
 *   0x1409dda66 sub_1402d7bd0
 *   0x1409dda98 sub_140324c10
 *   0x1409ddaae sub_1403c4d50
 *   0x1409ddad7 sub_1403963c0
 *   0x1409ddaf0 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d080b0 u"Failed to load class for ElementProviderType %i: %s (%s)"
 *   0x141d08130 u"No ProviderClassName specified for ElementProviderType %i: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d0bb08 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d0bb08 vtable_141d0bb08 [code]
 * interface:
 *   signature: void class_141d0bb08__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d0bb08::vf51 at 0x1409df1ea, through class_141d0bb08::vf78 (vf78_DumpTempAllocsToFile)
 */
struct class_141d0bb08; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xc4_32 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409dd8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd8c0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409dd8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd8c0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409dd8c0 class_141d0bb08__vf78 (620 bytes)
// likely: that there is no result (heuristic)
void class_141d0bb08__vf78(struct class_141d0bb08 *this)
{
    int32_t v1, v2, v26, v28, v30;
    uint64_t v3, v4, v13, v14, v16, v17, v19, v20, v21, v22, v23, v25, v27, v29;
    uint32_t v5, v10;
    int64_t v6, v7;
    void *v8, *v9, *v15, *v24;
    bool v11;
    struct s_1409dd8c0_33 *v12;
    struct s_1409dd8c0_32 *v18;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = this->f0xc0_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 5;
    v4 = 0;
    v5 = v2;
    v6 = v2;
    v7 = v1;
    do {
        v8 = (void *)(this->f0xb8_64 + v3);
        v9 = v8 + 16;
        v10 = *(uint32_u *)v9;
        v11 = v10 == 0;
        if ((int32_t)(v11 ? (uint32_t)v4 : v10 - 1) < 1) {
            v12 = (struct s_1409dd8c0_33 *)sub_1403c4d50(v8, &local_38);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No ProviderClassName specified for ElementProviderType %i: %s", v5, v13) /* likely */;
            local_30 = 0;
            v14 = local_38;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_38 = v4;
            }
        } else {
            if (v11) {
                v15 = (void *)&g_141a682c0;
            } else {
                v15 = *(ptr_u *)(v8 + 8);
            }
            v16 = sub_1403c3700(sub_1406cfd00(), 0, v15, 0, (uint32_t)v4, v4);
            *(uint64_u *)(v8 + 24) = v16;
            if (v16 != 0) goto continue_b31;
            if (*(uint32_u *)v9 == (uint32_t)v16) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)(v8 + 8);
            }
            v18 = (struct s_1409dd8c0_32 *)sub_1403c4d50(v8, &local_48);
            if (v18->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = v18->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to load class for ElementProviderType %i: %s (%s)", v5, v19, v17) /* likely */;
            local_40 = 0;
            v20 = local_48;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_48 = v4;
            }
            if (v6 < v7) {
                v21 = v3;
                v22 = v7 - v6;
                for (;;) {
                    v23 = this->f0xb8_64 + v21;
                    *(uint64_u *)(v23 + 16) = 0;
                    v24 = (void *)(v23 + 8);
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                        *(uint64_u *)v24 = 0;
                    }
                    v4 = v22 - 1;
                    if (v22 != 1) {
                        v21 = v21 + 32;
                        v22 = v4;
                    } else {
                        break;
                    }
                }
            }
            v26 = ~v5 + this->f0xc0_32;
            if (v26 != 0) {
                v27 = this->f0xb8_64;
                memmove(v3 + v27, (v7 << 5) + v27, (int64_t)v26 << 5) /* likely */;
            }
            this->f0xc0_32 = this->f0xc0_32 - 1;
            v28 = (uint32_t)sub_1402d7bd0(this->f0xc0_32, this->f0xc4_32, 32);
            if ((uint32_t)v28 == this->f0xc4_32) goto continue_b31;
            this->f0xc4_32 = v28;
            v29 = this->f0xb8_64;
            if (v29 != 0 || v28 >= 1) {
                this->f0xb8_64 = sub_140324c10(v29, (uint32_t)(v28 << 5), 8) /* likely */;
            }
        }
    continue_b31:
        v30 = v5 - 1;
        v3 = v3 - 32;
        v5 = v30;
        v6 = v6 - 1;
        v7 = v7 - 1;
    } while ((int32_t)v5 > -1);
    return;
}
