/* sub_140c1ed30 @ 0x140c1ed30
 * 454 bytes, 18 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1ed79 sub_1416d7500
 *   0x140c1ed98 sub_1416d7500
 *   0x140c1edf7 sub_140324c10
 *   0x140c1ee0e memcpy (import)
 *   0x140c1ee39 sub_1402d7bd0
 *   0x140c1ee56 sub_140324c10
 *   0x140c1ee72 sub_14038eaa0
 *   0x140c1ee82 sub_1402d3210
 *   0x140c1eeab sub_14038f780
 *   0x140c1eeb9 sub_140324820
 *   0x140c1eed6 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140c1ed30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1ed30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ed30_1) == 16, "");

struct s_140c1ed30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8610_0 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ed30_0) == 92, "");

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1ed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ed30_32) == 264, "");

// 0x140c1ed30 sub_140c1ed30 (454 bytes)
// likely: the result (heuristic)
struct s_140c1ed30_1 *sub_140c1ed30(struct s_140c1ed30_0 *a1, struct s_140c1ed30_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    int32_t v2, v6, v8;
    uint32_t v3, v7;
    void *v4, *v5, *v9;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[256];
    uint64_t local_58;

    *(ptr_u *)local_178 = a2;
    *(uint32_u *)local_178 = 0;
    if ((uint32_t)sub_1416d7500(a1->f0x0_64, 0x200002, local_178, a4) == 0) {
        *(uint32_u *)local_178 = 0;
        if (*(uint32_u *)((uint32_t)sub_1416d7500(a1->f0x0_64, 0x200002, local_178, __noarg) != 0 ? 8 : (uint64_t)&a1->f0x58_32) != 0) {
            local_170 = 0;
            local_164 = 0;
            if ((void *)&local_170 == &a1->f0x50_64) {
                v1 = 0;
                v2 = 0;
                v3 = 0;
                v4 = NULL;
                v5 = NULL;
            } else {
                v6 = a1->f0x58_32;
                if (v6 < 1) {
                    v1 = 0;
                    v2 = 0;
                    v3 = 0;
                    v4 = NULL;
                    v5 = NULL;
                } else {
                    local_168 = 0;
                    local_164 = v6;
                    v4 = (void *)sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
                    local_170 = (uint64_t)v4;
                    memcpy(v4, a1->f0x50_64, (int64_t)(int32_t)a1->f0x58_32) /* likely */;
                    v1 = a1->f0x58_32;
                    v2 = v6;
                    v3 = v6;
                    v5 = v4;
                }
            }
            v7 = v1 + 1;
            local_168 = v7;
            if ((int32_t)v7 > v2) {
                v8 = (uint32_t)sub_1402d7bd0(v7, v3, 1);
                local_164 = v8;
                if (v4 != NULL || v8 >= 1) {
                    v5 = (void *)sub_140324c10(v4, (uint32_t)v8, 8) /* likely */;
                    local_170 = (uint64_t)v5;
                }
            }
            *(uint8_t *)(v5 + (int32_t)v1) = 0;
            sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_158, v5) + 256));
            v9 = (void *)local_58;
            if (v9 != NULL) {
                *(uint16_u *)v9 = 0;
                if (local_58 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
            if (v5 != NULL) {
                sub_140324820(v5) /* likely */;
            }
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
