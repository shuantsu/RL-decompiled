/* sub_140d8bad0 @ 0x140d8bad0
 * 571 bytes, 20 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8bb3b sub_140d8b910
 *   0x140d8bb57 (indirect)
 *   0x140d8bb7b sub_1402d7bd0
 *   0x140d8bba3 sub_140324c10
 *   0x140d8bbb0 sub_14038f5c0
 *   0x140d8bc0f (indirect)
 *   0x140d8bc27 sub_14038f5c0
 *   0x140d8bc49 sub_140d898a0
 *   0x140d8bc62 sub_140d87340
 *   0x140d8bc7d (indirect)
 *   0x140d8bc97 (indirect)
 *   0x140d8bccd EOS_RTCAudioModeration_Create (import)
 *   0x140d8bce6 (indirect)
 *   0x140d8bcf4 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f1b0 g_141e2f1b0 stored
 *   0x141e2f3c0 g_141e2f3c0 stored
 * interface:
 *   signature: void sub_140d8bad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d63f50_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d8bad0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8bad0_2) == 64, "");

struct s_140d8bad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[176];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8bad0_0) == 200, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f3c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_64 */

// 0x140d8bad0 sub_140d8bad0 (571 bytes)
// likely: that there is no result (heuristic)
void sub_140d8bad0(struct s_140d8bad0_0 *a1, uint64_t a2, struct s_140d8bad0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v5, v12;
    uint32_t v3;
    struct class_141e2a168 *v6;
    void *v7, *v9, *v10, *v11, *v13;
    struct class_141e2f3c0 *v8;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[56];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[56];
    uint64_t local_50;

    local_158 = a2;
    local_e8 = (uint64_t)a3;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3) - 8);
        v3 = v1 - 1;
        a1->f0x8_32 = v3;
        v4 = sub_1402d7bd0(v3, a1->f0xc_32, 8);
        if ((uint32_t)v4 != a1->f0xc_32) {
            a1->f0xc_32 = v4;
            v5 = a1->f0x0_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
            }
        }
        v6 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_64 = 0;
            v6->f0x38_64 = 0;
            v6->vt = (void *)&g_141e2a168;
            v6->f0x40_64 = 0;
        }
        local_d8 = (uint64_t)a1;
        local_150 = (uint64_t)local_d0;
        local_98 = 0;
        v7 = (void *)a3->f0x38_64;
        if (v7 != NULL) {
            local_98 = VCALL(v7, 0)(v7, local_d0) /* likely */;
        }
        local_90 = local_158;
        local_50 = 0;
        v8 = (struct class_141e2f3c0 *)sub_14038f5c0(88) /* likely */;
        v8->vt = (void *)&g_141e2f3c0;
        v8->f0x8_64 = local_d8;
        sub_140d898a0((void *)v8 + 16, local_d0);
        v8->f0x50_64 = local_90;
        local_50 = (uint64_t)v8;
        sub_140d87340(local_88, (void *)v6 + 8);
        v9 = (void *)local_50;
        if (v9 != NULL) {
            VCALL(v9, 4)(v9, (void *)v9 != local_88) /* likely */;
        }
        v10 = (void *)local_98;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, (void *)v10 != local_d0) /* likely */;
        }
        local_148 = 2;
        local_140 = local_158;
        local_138 = 0;
        local_130 = v2;
        EOS_RTCAudioModeration_Create(a1->f0xc0_64, &local_148, v6, sub_140d68e10) /* likely */;
        v11 = (void *)a3->f0x38_64;
        if (v11 == NULL) {
            return;
        }
        VCALL(v11, 4)(v11, v11 != a3) /* likely */;
        v12 = 0;
    } else {
        local_128 = (uint64_t)&g_141e2f1b0;
        local_120 = (uint64_t)a1;
        local_118 = (uint64_t)a3;
        local_110 = (uint64_t)&local_158;
        local_f0 = (uint64_t)&local_128;
        sub_140d8b910(a1, a2, &local_128);
        v13 = (void *)a3->f0x38_64;
        if (v13 == NULL) {
            return;
        }
        VCALL(v13, 4)(v13, v13 != a3) /* likely */;
        v12 = 0;
    }
    a3->f0x38_64 = v12;
    return;
}
