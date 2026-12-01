/* sub_140f05cd0 @ 0x140f05cd0
 * 317 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f05d15 sub_140324cb0
 *   0x140f05d27 sub_1402d4340
 *   0x140f05d4b sub_1402d2f70
 *   0x140f05d69 sub_1402d7bd0
 *   0x140f05d89 sub_140324c10
 *   0x140f05dcc sub_140324820
 *   0x140f05de3 sub_140324820
 *   0x140f05dfa __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e825d8 u"%016llx"
 * interface:
 *   signature: i64@rax sub_140f05cd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f05cd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05cd0_3) == 64, "");

struct s_1402d4340_0; /* likely: accessed elsewhere (types.h) */

struct s_140f05cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05cd0_1) == 16, "");

struct s_140f05cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05cd0_32) == 12, "");

// 0x140f05cd0 sub_140f05cd0 (317 bytes)
// likely: the result (heuristic)
struct s_140f05cd0_1 *sub_140f05cd0(uint64_t a1, struct s_140f05cd0_1 *a2, struct s_1402d4340_0 *a3, struct s_140f05cd0_3 *a4)
{
    struct s_140f05cd0_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6;
    uint64_t v7, v8, v9;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint8_t local_78[64];

    local_80 = (uint64_t)a2;
    local_80 = (uint64_t)a4;
    sub_140324cb0(local_78, u"%016llx", a4->f0x0_64) /* likely */;
    v1 = (struct s_140f05cd0_32 *)sub_1402d4340(a3, &local_98, local_78);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 2;
    sub_1402d2f70(&local_a8, v1, v3);
    v4 = local_a0 + v3;
    local_a0 = v4;
    v5 = local_9c;
    if (v4 <= v5) {
        v6 = (void *)local_a8;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_9c = v7;
        v6 = (void *)local_a8;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_a8 = (uint64_t)v6;
        }
    }
    *(uint32_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 92;
    a2->f0x0_64 = local_a8;
    a2->f0x8_32 = local_a0;
    a2->f0xc_32 = local_9c;
    local_90 = 0;
    v8 = local_98;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_98 = 0;
    }
    a4->f0x38_64 = 0;
    v9 = a4->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a4->f0x30_64 = 0;
    }
    return a2;
}
