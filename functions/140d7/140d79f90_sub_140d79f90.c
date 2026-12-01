/* sub_140d79f90 @ 0x140d79f90
 * 351 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d79fb6 sub_140d6fe00
 *   0x140d79fec sub_140d6f8c0
 *   0x140d7a000 sub_14038f5c0
 *   0x140d7a080 sub_140d87340
 *   0x140d7a0a5 (indirect)
 *   0x140d7a0be EOS_Achievements_QueryPlayerAchievements (import)
 *   0x140d7a0e0 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dc58 g_141e2dc58 stored
 * interface:
 *   signature: i32@rax sub_140d79f90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d79f90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d79f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d79f90_0) == 504, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d79f90 sub_140d79f90 (351 bytes)
// likely: the result (heuristic)
int32_t sub_140d79f90(struct s_140d79f90_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct class_141e2a168 *v4;
    void *v5;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint32_t local_57;
    uint16_t local_53;
    uint8_t local_51;
    uint64_t local_30;

    v1 = sub_140d6fe00(__noarg, a2);
    if (a2 != 0 || (uint8_t)v1 != 2) {
        v2 = 0;
    } else {
        local_88 = 2;
        v3 = sub_140d6f8c0(a1, a2);
        *(uint64_u *)local_80 = v3;
        local_78 = v3;
        v4 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v4 != NULL) {
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_64 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_64 = 0;
            v4->vt = (void *)&g_141e2a168;
            v4->f0x40_64 = 0;
        }
        local_60 = (uint64_t)a1;
        local_68 = (uint64_t)&g_141e2dc58;
        local_57 = *(uint32_u *)&local_80[1];
        local_53 = *(uint16_u *)&local_80[5];
        local_51 = *(uint8_t *)&local_80[7];
        local_30 = (uint64_t)&local_68;
        local_58 = a2;
        sub_140d87340(&local_68, (void *)v4 + 8);
        v5 = (void *)local_30;
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, (void *)v5 != &local_68) /* likely */;
        }
        EOS_Achievements_QueryPlayerAchievements(a1->f0x1f0_64, &local_88, v4, sub_140d68e10) /* likely */;
        v2 = 1;
    }
    return v2;
}
