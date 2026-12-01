/* sub_140da8ca0 @ 0x140da8ca0
 * 559 bytes, 27 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da8cd6 enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 *   0x140da8d04 enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 *   0x140da8d73 sub_1402d7bd0
 *   0x140da8d91 sub_140324c10
 *   0x140da8da9 sub_1402d7bd0
 *   0x140da8dc7 sub_140324c10
 *   0x140da8dec enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 *   0x140da8dfe sub_140324820
 *   0x140da8e68 sub_140da6ed0
 *   0x140da8e92 enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da8ca0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da8ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[180];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8ca0_0) == 324, "");

struct s_140da8ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8ca0_32) == 305, "");

struct s_140da8ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8ca0_33) == 1900, "");

struct s_140da8ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140da6ed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8ca0_34) == 128, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da8ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8ca0_35) == 305, "");

// 0x140da8ca0 sub_140da8ca0 (559 bytes)
// likely: that there is no result (heuristic)
void sub_140da8ca0(struct s_140da8ca0_0 *a1)
{
    uint64_t v1, v3, v9, v12, v14;
    int32_t v2, v4, v5, v15, v19;
    int64_t v6;
    uint32_t v7;
    struct s_140da8ca0_32 *v8;
    void *v10, *v11;
    struct s_140da8ca0_33 *v13;
    struct s_140da8ca0_34 *v16;
    struct s_140da6ed0_0 *v17;
    struct s_140da8ca0_35 *v18;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 1;
    shadow_1 = 3;
    AK__SoundEngine__SetListeners(2, &shadow_1, 1);
    if ((int32_t)a1->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(v1 + a1->f0x78_64);
            if (v3 != 0) {
                AK__SoundEngine__SetListeners(v3, &shadow_1, 1);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x80_32);
    }
    v5 = a1->f0x140_32 - 1;
    if (v5 >= 0) {
        v6 = v5;
        v7 = 1;
        do {
            v8 = *(ptr_u *)(a1->f0x138_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b17;
            local_58 = 0;
            *(uint32_u *)&local_50[4] = 0;
            shadow_0 = v7 | 1;
            *(uint32_u *)local_50 = 1;
            if (v8->f0x130_8 == 2) {
                v9 = sub_1402d7bd0(1, 0, 8);
                *(uint32_u *)&local_50[4] = v9;
                if ((int32_t)v9 < 1) {
                    v10 = NULL;
                    v11 = NULL;
                } else {
                    v10 = (void *)sub_140324c10(0, (uint32_t)(v9 << 3), 8) /* likely */;
                    local_58 = (uint64_t)v10;
                    v11 = v10;
                }
                *(uint64_u *)v10 = 1;
            } else {
                v12 = sub_1402d7bd0(1, 0, 8);
                *(uint32_u *)&local_50[4] = v12;
                if ((int32_t)v12 < 1) {
                    v10 = NULL;
                    v11 = NULL;
                } else {
                    v10 = (void *)sub_140324c10(0, (uint32_t)(v12 << 3), 8) /* likely */;
                    local_58 = (uint64_t)v10;
                    v11 = v10;
                }
                *(uint64_u *)v10 = 3;
            }
            AK__SoundEngine__SetListeners(v8, v10, 1);
            *(uint64_u *)local_50 = 0;
            if (v11 == NULL) {
                v7 = 0;
            } else {
                sub_140324820(v11) /* likely */;
                local_58 = 0;
                v7 = 0;
            }
        continue_b17:
            v6 = v6 - 1;
        } while (v6 > -1);
    }
    v13 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v13->f0x768_32 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + v13->f0x760_64);
        if (v16 == NULL) goto continue_b25;
        v17 = (struct s_140da6ed0_0 *)v16->f0x78_64;
        if (v17 == NULL) goto continue_b25;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        *(uint32_u *)local_50 = 0;
        v18 = (struct s_140da8ca0_35 *)sub_140da6ed0(v17, &local_58, &local_68);
        if (v18 != NULL) {
            local_48 = 3;
            local_40 = 3;
            AK__SoundEngine__SetListeners(v18, &local_48, 2);
            v18->f0x130_8 = 1;
        }
        v13 = *(ptr_u *)&g_1424fb810;
    continue_b25:
        v19 = v15 + 1;
        v14 = v14 + 8;
        v15 = v19;
    } while (v15 < (int32_t)v13->f0x768_32);
    return;
}
