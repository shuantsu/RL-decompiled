/* sub_140d6ef80 @ 0x140d6ef80
 * 321 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6efdd sub_1402d86e0
 *   0x140d6f026 sub_140334f40
 *   0x140d6f07c sub_140324c10
 *   0x140d6f09c memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f870 g_14250f870 addr|stored
 *   0x14250f880 g_14250f880 stored
 *   0x14250f898 g_14250f898 read 4
 * interface:
 *   signature: i64@rax sub_140d6ef80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6ef80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ef80_1) == 16, "");

struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d6ef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ef80_32) == 28, "");

// 0x140d6ef80 sub_140d6ef80 (321 bytes)
// likely: the result (heuristic)
struct s_140d6ef80_1 *sub_140d6ef80(uint64_t a1, struct s_140d6ef80_1 *a2, struct s_140334f40_2 *a3)
{
    int32_t v1, v5, v8, v10;
    void *v2, *v4;
    uint64_t v3, v6, v7, v9;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_34[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_50 = (uint64_t)&g_14250f870;
    local_48 = 0;
    local_44 = 1;
    local_40 = (uint64_t)&g_14250f880;
    local_38 = 0xffffffff;
    *(uint64_u *)local_34 = 0;
    if (*(uint32_u *)&g_14250f898 == 0) {
        v1 = 0;
        v2 = (void *)&g_14250f870;
    L_b2:
        if (v1 < 0 || v1 >= *(int32_u *)(local_40 + 24)) {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            return a2;
        }
        v3 = (int64_t)v1 * 144;
        v4 = *(ptr_u *)v2;
        sub_140334f40(v4 + (v3 + 16), &shadow_3, a3);
        v5 = shadow_3;
        if (v5 != -1 && (v6 = ((int64_t)v5 << 5) + *(uint64_u *)(v4 + v3 + 16), (v6 == 0 ? 0 : v6 + 16) != 0)) {
            v7 = *(uint64_u *)v2 + v3;
            v8 = *(uint32_u *)(v7 + 8);
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v8;
            a2->f0xc_32 = v8;
            if (v8 < 1) {
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                a2->f0x0_64 = v9;
            }
            v10 = a2->f0x8_32;
            if (v10 == 0) {
                return a2;
            }
            memcpy(v9, *(uint64_u *)v7, (int64_t)v10 << 1) /* likely */;
            return a2;
        }
        local_38 = local_38 & ~local_44;
    }
    sub_1402d86e0(&local_48);
    v1 = *(uint32_u *)local_34;
    v2 = (void *)local_50;
    goto L_b2;
}
