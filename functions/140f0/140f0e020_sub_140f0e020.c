/* sub_140f0e020 @ 0x140f0e020
 * 535 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0e07d sub_140398300
 *   0x140f0e09b sub_14039caf0
 *   0x140f0e0b0 sub_140397080
 *   0x140f0e0c6 sub_140324820
 *   0x140f0e0fb sub_14058f990
 *   0x140f0e107 sub_140593970
 *   0x140f0e11c sub_1403bd850
 *   0x140f0e152 sub_140398300
 *   0x140f0e16e sub_1403963c0
 *   0x140f0e181 sub_140324820
 *   0x140f0e197 sub_140324820
 *   0x140f0e1cf sub_1403a6150
 *   0x140f0e1dd (indirect)
 *   0x140f0e1ed sub_140324820
 *   0x140f0e203 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e89ee0 u"BallSponsor%sTexture="
 *   0x141e89f40 u"ABall_TA::HandleOverrideTexture() Failed to find texture at ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: void sub_140f0e020(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f25510_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f0e020_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f0e020_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e020_3) == 12, "");

struct s_140f0e020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e020_32) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0e020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e020_33) == 8, "");

// 0x140f0e020 sub_140f0e020 (535 bytes)
// likely: that there is no result (heuristic)
void sub_140f0e020(uint64_t a1, uint64_t a2, void *a3, struct s_140f0e020_3 *a4)
{
    struct s_140f0e020_32 *v1;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v4, *v5, *v6;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_140f0e020_32 *)a4->f0x0_64;
    v2 = ((int64_t)(int32_t)a4->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        if (v1->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v1->f0x0_64;
        }
        sub_140398300(&local_48, u"BallSponsor%sTexture=", v3) /* likely */;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v4 = (void *)(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0);
        if ((uint32_t)sub_140397080(sub_14039caf0(), v4, &local_58, 1) != 0) {
            v5 = (void *)(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
            v6 = *(ptr_u *)&g_1424f7a50;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v6 = *(ptr_u *)&g_1424f7a50;
            }
            v7 = sub_1403bd850(v6, a2, v5, 0);
            if (v7 != 0) {
                v8 = *(uint64_u *)(*(uint64_u *)a3 + 1048);
                if (v1->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = v1->f0x0_64;
                }
                ((fn_t)v8)(a3, *(uint64_u *)sub_1403a6150(shadow_3, v9, 1), v7) /* likely */;
                *(uint64_u *)local_50 = 0;
                v10 = local_58;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_40 = 0;
            } else {
                sub_140398300(&local_38, u"ABall_TA::HandleOverrideTexture() Failed to find texture at %s%s", *(uint32_u *)local_40 != (uint32_t)v7 ? local_48 : (uint64_t)&g_141a682c0, *(uint32_u *)local_50 != (uint32_t)v7 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, *(uint32_u *)local_30 != (uint32_t)v7 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_30 = 0;
                v11 = local_38;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    local_38 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v12 = local_58;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_40 = 0;
            }
        } else {
            *(uint64_u *)local_50 = 0;
            v13 = local_58;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
        }
        v14 = local_48;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_48 = 0;
        }
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 != v2);
    return;
}
