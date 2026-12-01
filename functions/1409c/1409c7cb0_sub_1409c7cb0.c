/* sub_1409c7cb0 @ 0x1409c7cb0
 * 278 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c7cf8 sub_1402d86e0
 *   0x1409c7d2e sub_140324820
 *   0x1409c7d3b sub_1402d3ad0
 *   0x1409c7d68 sub_140324c10
 *   0x1409c7d85 sub_1402dae00
 *   0x1409c7d94 sub_140324820
 *   0x1409c7da9 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c7cb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c7cb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1409c7cb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7cb0_0) == 56, "");

struct s_1409c7cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7cb0_32) == 28, "");

// 0x1409c7cb0 sub_1409c7cb0 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_1409c7cb0(struct s_1409c7cb0_0 *a1)
{
    void *v1, *v5;
    int32_t v2;
    struct s_1409c7cb0_32 *v3;
    uint64_t v4, v6, v7, v8, v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    v1 = (void *)a1 + 16;
    local_28 = (uint64_t)v1;
    local_20 = 0xffffffff;
    local_1c = 0;
    local_18 = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
        v3 = (struct s_1409c7cb0_32 *)ret_addr;
    } else {
        v3 = (struct s_1409c7cb0_32 *)sub_1402d86e0(&local_30);
        v2 = local_1c;
    }
    for (;;) {
        if (v2 < 0) break;
        v3 = (struct s_1409c7cb0_32 *)local_28;
        if (v2 >= (int32_t)v3->f0x18_32) break;
        v4 = (int64_t)v2 * 96 + *(uint64_u *)local_38;
        *(uint32_u *)(v4 + 80) = 0;
        v5 = (void *)(v4 + 72);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            *(uint64_u *)v5 = 0;
        }
        sub_1402d3ad0(v4 + 8);
        local_20 = local_20 & ~local_2c;
        v3 = (struct s_1409c7cb0_32 *)sub_1402d86e0(&local_30);
        v2 = local_1c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v3 = (struct s_1409c7cb0_32 *)sub_140324c10(v7, 0, 8) /* likely */;
            a1->f0x0_64 = (uint64_t)v3;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        v3 = (struct s_1409c7cb0_32 *)sub_1402dae00(v1, 0);
    }
    v8 = a1->f0x20_64;
    if (v8 != 0) {
        v3 = (struct s_1409c7cb0_32 *)sub_140324820(v8) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        v3 = (struct s_1409c7cb0_32 *)sub_140324820(v9) /* likely */;
        a1->f0x0_64 = 0;
    }
    return (uint64_t)v3;
}
