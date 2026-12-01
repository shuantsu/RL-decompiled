/* sub_1404837a0 @ 0x1404837a0
 * 1045 bytes, 50 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048387c sub_1402d7bd0
 *   0x140483896 sub_140324c10
 *   0x1404838de sub_1402d7bd0
 *   0x1404838f8 sub_140324c10
 *   0x140483942 sub_1402d7bd0
 *   0x14048395c sub_140324c10
 *   0x1404839a6 sub_1402d7bd0
 *   0x1404839c0 sub_140324c10
 *   0x140483a09 sub_1402d7bd0
 *   0x140483a23 sub_140324c10
 *   0x140483a90 sub_140376a60
 *   0x140483ac9 sub_1402d7bd0
 *   0x140483ae3 sub_140324c10
 *   0x140483b0d sub_1403963c0
 *   0x140483b4a sub_1402d7bd0
 *   0x140483b64 sub_140324c10
 *   0x140483b98 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b98100 u"Bad Json escaped char '%d' at index %d in string \"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1404837a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404837a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404837a0_0) == 16, "");

struct s_1404837a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404837a0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404837a0 sub_1404837a0 (1045 bytes)
// likely: the result (heuristic)
struct s_1404837a0_0 *sub_1404837a0(struct s_1404837a0_0 *a1, struct s_1404837a0_1 *a2, void *a3)
{
    void *v1, *v3;
    int32_t v2, v5, v7, v8;
    uint16_t v4;
    bool v6;
    uint64_t v9, v10, v11, v13;
    uint32_t v12;
    uint32_t local_68;
    uint64_t local_60;

    local_60 = (uint64_t)a1;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_68 = 1;
    for (;;) {
        v2 = *(uint32_u *)a3;
        v3 = v1 + ((int64_t)v2 << 1);
        v4 = *(uint16_u *)v3;
        if (v4 != 92) {
            if (v4 == 34) {
                *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                return a1;
            }
            if (v4 != 0) {
                v5 = a1->f0x8_32;
                v6 = v5 < 1;
                v7 = a1->f0xc_32;
                v8 = v5 + ((uint32_t)v6 + 1);
                a1->f0x8_32 = v8;
                if (v8 > v7) {
                    v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 2);
                    a1->f0xc_32 = v9;
                    v10 = a1->f0x0_64;
                    if (v10 != 0 || (int32_t)v9 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
                    }
                }
                v11 = (int64_t)(v6 ? 0 : v5 - 1) << 1;
                *(uint16_u *)(a1->f0x0_64 + v11) = v4;
                *(uint16_u *)(a1->f0x0_64 + v11 + 2) = 0;
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        } else {
            v12 = v2 + 1;
            *(uint32_u *)a3 = v12;
            v13 = *(uint16_u *)(v3 + 2);
            if ((uint32_t)(v13 - 34) <= 83) {
                __unreachable();
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Bad Json escaped char '%d' at index %d in string \"%s\"", v13, v12, v1) /* likely */;
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
}
