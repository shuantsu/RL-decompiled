/* sub_140b9ede0 @ 0x140b9ede0
 * 469 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ee02 sub_14030f780
 *   0x140b9ee0d sub_140338d30
 *   0x140b9ee1e sub_140338d30
 *   0x140b9ee87 class_141d66210::class_141d66210
 *   0x140b9eeba sub_140398300
 *   0x140b9eeca sub_14038f7b0
 *   0x140b9eee0 (indirect)
 *   0x140b9eef2 (indirect)
 *   0x140b9ef08 sub_140324820
 *   0x140b9ef27 sub_140324820
 *   0x140b9ef67 sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d63958 u"UPGRADE MINVER=%i VER=%i"
 *   0x141d63990 u"Remote platform is %d"
 * globals:
 *   0x141d66400 g_141d66400 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b5168 g_1422b5168 read 4
 * interface:
 *   signature: i32@rax sub_140b9ede0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9ede0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ede0_1) == 84, "");

struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xa4_32 */

struct s_140b9ede0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[304];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ede0_32) == 316, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9ede0 sub_140b9ede0 (469 bytes)
// likely: the result (heuristic)
int32_t sub_140b9ede0(struct class_141d67378 *a1, struct s_140b9ede0_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_140b9ede0_32 *v2;
    uint8_t v5;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;

    v1 = sub_14030f780(a2);
    if ((int32_t)sub_140338d30(a2) < 2) {
        return 0;
    }
    if ((int32_t)sub_140338d30(a2) >= 13 && *(uint8_t *)(v1 + 4) == 72 && *(uint8_t *)(v1 + 5) == 69) {
        if (*(uint8_t *)(v1 + 6) == 76 && *(uint8_t *)(v1 + 7) == 76 && *(uint8_t *)(v1 + 8) == 79 && *(uint8_t *)(v1 + 9) == 32 && *(uint8_t *)(v1 + 10) == 80 && *(uint8_t *)(v1 + 11) == 61) {
            class_141d66210__ctor((struct class_141d66210 *)&local_e8, a1, 0);
            local_e8 = (uint64_t)&g_141d66400;
            local_18 = local_18 | 8;
            sub_140398300(&local_f8, u"UPGRADE MINVER=%i VER=%i", *(uint32_u *)&g_1422b5168, *(uint32_u *)&g_1422b5160) /* likely */;
            sub_14038f7b0(&local_e8, &local_f8);
            a1->vt->vf85(a1, &local_e8, 1) /* likely */;
            v2 = (struct s_140b9ede0_32 *)a1->f0x60_64;
            VCALL(v2, 85)(v2, 0, 0) /* likely */;
            local_f0 = 0;
            v3 = local_f8;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
                local_f8 = 0;
            }
            local_50 = 0;
            v4 = local_58;
            if (v4 == 0) {
                return 0;
            }
            sub_140324820(v4) /* likely */;
            return 0;
        }
    }
    if (*(uint8_t *)v1 != 26) {
        return 0;
    }
    v5 = *(uint8_t *)(v1 + 1);
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Remote platform is %d", v5) /* likely */;
    if (v5 == 4 || v5 == 8) {
        a2->f0x50_32 = 1;
        *(uint32_u *)(a1->f0x60_64 + 312) = 1;
        a1->f0xa4_32 = 0;
        return 1;
    }
    a2->f0x50_32 = 0;
    *(uint32_u *)(a1->f0x60_64 + 312) = 0;
    a1->f0xa4_32 = 0;
    return 1;
}
