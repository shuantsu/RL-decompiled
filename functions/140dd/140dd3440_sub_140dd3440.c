/* sub_140dd3440 @ 0x140dd3440
 * 402 bytes, 18 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd34d3 sub_140324c10
 *   0x140dd34ea memcpy (import)
 *   0x140dd3515 sub_1402d7bd0
 *   0x140dd3532 sub_140324c10
 *   0x140dd354e sub_14038eaa0
 *   0x140dd355e sub_1402d3210
 *   0x140dd3587 sub_14038f780
 *   0x140dd3595 sub_140324820
 *   0x140dd35b2 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140dd3440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd3440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3440_1) == 16, "");

struct s_140dd3440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[231];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3440_0) == 260, "");

struct s_140dd3440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3440_32) == 264, "");

// 0x140dd3440 sub_140dd3440 (402 bytes)
// likely: the result (heuristic)
struct s_140dd3440_1 *sub_140dd3440(struct s_140dd3440_0 *a1, struct s_140dd3440_1 *a2)
{
    uint64_t v1;
    int32_t v2, v6, v8;
    uint32_t v3, v7;
    void *v4, *v5, *v9;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a2;
    if (a1->f0x10_8 != 0) {
        if (a1->f0x100_32 != 0) {
            local_178 = 0;
            local_16c = 0;
            if ((void *)&local_178 == &a1->f0xf8_64) {
                v1 = 0;
                v2 = 0;
                v3 = 0;
                v4 = NULL;
                v5 = NULL;
            } else {
                v6 = a1->f0x100_32;
                if (v6 < 1) {
                    v1 = 0;
                    v2 = 0;
                    v3 = 0;
                    v4 = NULL;
                    v5 = NULL;
                } else {
                    local_170 = 0;
                    local_16c = v6;
                    v4 = (void *)sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
                    local_178 = (uint64_t)v4;
                    memcpy(v4, a1->f0xf8_64, (int64_t)(int32_t)a1->f0x100_32) /* likely */;
                    v1 = a1->f0x100_32;
                    v2 = v6;
                    v3 = v6;
                    v5 = v4;
                }
            }
            v7 = v1 + 1;
            local_170 = v7;
            if ((int32_t)v7 > v2) {
                v8 = (uint32_t)sub_1402d7bd0(v7, v3, 1);
                local_16c = v8;
                if (v4 != NULL || v8 >= 1) {
                    v5 = (void *)sub_140324c10(v4, (uint32_t)v8, 8) /* likely */;
                    local_178 = (uint64_t)v5;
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
