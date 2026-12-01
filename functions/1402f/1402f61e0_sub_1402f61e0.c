/* sub_1402f61e0 @ 0x1402f61e0
 * 309 bytes, 9 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7e30
 * calls:
 *   0x1402f6256 sub_1402e2fb0
 *   0x1402f6282 sub_1402e4de0
 *   0x1402f6294 sub_140324820
 *   0x1402f62a3 sub_1402ebb90
 *   0x1402f62b2 sub_140324820
 *   0x1402f62c8 sub_140324820
 *   0x1402f62de sub_140324820
 *   0x1402f62fd __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1402f61e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2350_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1402f61e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f61e0_2) == 96, "");

struct s_1402f61e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f61e0_0) == 8, "");

struct s_1402f61e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402f61e0_1) == 16, "");

// 0x1402f61e0 sub_1402f61e0 (309 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f61e0(struct s_1402f61e0_0 *a1, struct s_1402f61e0_1 *a2, struct s_1402f61e0_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_a8 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    *(uint32_u *)local_a0 = a2->f0x8_32;
    *(uint32_u *)&local_a0[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    *(ptr_u *)local_b8 = &local_98;
    local_b0 = (uint64_t)&local_98;
    local_98 = 0;
    local_90 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_1402e2fb0(&local_98, a3);
    local_48 = a3->f0x50_32;
    local_44 = a3->f0x54_32;
    local_40 = a3->f0x58_32;
    local_3c = a3->f0x5c_32;
    sub_1402e4de0(a1, local_b8, &local_a8, 0);
    local_50 = 0;
    v1 = local_58;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_58 = 0;
    }
    sub_1402ebb90(&local_98, 0);
    v2 = local_78;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_78 = 0;
    }
    local_90 = 0;
    v3 = local_98;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v4 = local_a8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1->f0x0_64 + ((int64_t)*(int32_u *)local_b8 * 120 + 16);
}
