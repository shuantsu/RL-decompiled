/* sub_140f77b20 @ 0x140f77b20
 * 797 bytes, 26 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77b97 (indirect)
 *   0x140f77be2 (indirect)
 *   0x140f77c34 wcslen (import)
 *   0x140f77c57 sub_140324c10
 *   0x140f77c72 sub_140399330
 *   0x140f77c89 sub_140399330
 *   0x140f77ccf sub_140324c10
 *   0x140f77cf0 memcpy (import)
 *   0x140f77cff sub_1403c4d50
 *   0x140f77d22 sub_1403963c0
 *   0x140f77d3b sub_140324820
 *   0x140f77d79 sub_140324c10
 *   0x140f77d9a memcpy (import)
 *   0x140f77da9 sub_1403c4d50
 *   0x140f77dd1 sub_1403963c0
 *   0x140f77de6 sub_140324820
 *   0x140f77e00 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7df30 u"\\\\"
 *   0x141e7df3c u"\\\""
 *   0x141e7df48 u"    \"%s\" : \"%s\","
 *   0x141e7df70 u"    \"%s[%d]\" : \"%s\","
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7df38 g_141e7df38 arg
 *   0x141e7df44 g_141e7df44 arg
 * class: class_141a68160 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f77b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68160; /* likely: a class, its layout is in types.h */

struct s_140f77b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77b20_32) == 156, "");

// 0x140f77b20 sub_140f77b20 (797 bytes)
// likely: that there is no result; parameter a3, a4; the types of 1 variable (heuristic)
void sub_140f77b20(struct class_141a68160 *this, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140f77b20_32 *v1;
    uint64_t v2, v5, v8, v9, v10, v12, v14, v16, v17, v19, v21, v22;
    uint32_t v3, v7, v11, v13, v18;
    int32_t v4, v15, v20, v23;
    void *v6;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140f77b20_32 *)a5;
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    v2 = (int32_t)a6;
    v3 = 0;
    v4 = v2;
    do {
        v5 = (int32_t)(v3 * v1->f0x74_32 + v1->f0x98_32);
        if ((uint32_t)VCALL(v1, 86)(v1, a3 + v5, a4 == 0 ? 0 : v5 + a4, 0) /* likely */ != 0) goto continue_b24;
        v6 = a3 + (int32_t)(v3 * v1->f0x74_32) + (int32_t)v1->f0x98_32;
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        VCALL(v1, 89)(v1, &local_60, v6, 0, shadow_1, 0, 0) /* likely */;
        v7 = *(uint32_u *)local_58;
        if ((int32_t)(v7 == 0 ? 0 : v7 - 1) > v4) {
            v8 = v2 << 1;
            *(uint16_u *)(local_60 + v8) = 0;
            *(uint16_u *)(local_60 + v8 - 2) = 46;
            *(uint16_u *)(local_60 + v8 - 4) = 46;
            *(uint16_u *)(local_60 + v8 - 6) = 46;
            v9 = local_60;
            if (v9 != 0) {
                v10 = wcslen(v9, 0) /* likely */;
                v11 = (int32_t)v10 < 1 ? 0 : (uint32_t)(v10 + 1);
                *(uint32_u *)&local_58[4] = v11;
                *(uint32_u *)local_58 = v11;
                local_60 = sub_140324c10(v9, v11 << 1, 8) /* likely */;
            }
        }
        sub_140399330(&local_60, &g_141e7df38, u"\\\\");
        sub_140399330(&local_60, &g_141e7df44, u"\\\"");
        if (v1->f0x70_32 != 1) {
            v12 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_40);
                v13 = *(uint32_u *)local_38;
            } else {
                local_40 = 0;
                *(uint32_u *)local_38 = 16;
                *(uint32_u *)&local_38[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_40 = v14;
                v15 = *(uint32_u *)local_38;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_38;
                }
            }
            sub_1403963c0(this, u"    \"%s[%d]\" : \"%s\",", v13 != 0 ? local_40 : (uint64_t)&g_141a682c0, v3, v12) /* likely */;
            *(uint64_u *)local_38 = 0;
            v16 = local_40;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_40 = 0;
            }
        } else {
            v17 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_50);
                v18 = *(uint32_u *)local_48;
            } else {
                local_50 = 0;
                *(uint32_u *)local_48 = 16;
                *(uint32_u *)&local_48[4] = 16;
                v19 = sub_140324c10(0, 32, 8) /* likely */;
                local_50 = v19;
                v20 = *(uint32_u *)local_48;
                if (v20 == 0) {
                    v18 = v20;
                } else {
                    memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                    v18 = *(uint32_u *)local_48;
                }
            }
            sub_1403963c0(this, u"    \"%s\" : \"%s\",", v18 != 0 ? local_50 : (uint64_t)&g_141a682c0, v17) /* likely */;
            *(uint64_u *)local_48 = 0;
            v21 = local_50;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_50 = 0;
            }
        }
        *(uint64_u *)local_58 = 0;
        v22 = local_60;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_60 = 0;
        }
        v4 = a6;
    continue_b24:
        v23 = v3 + 1;
        v3 = v23;
    } while ((int32_t)v3 < (int32_t)v1->f0x70_32);
    return;
}
