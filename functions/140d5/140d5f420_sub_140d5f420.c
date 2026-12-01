/* sub_140d5f420 @ 0x140d5f420
 * 301 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5f445 sub_140324820
 *   0x140d5f484 sub_1402d86e0
 *   0x140d5f4be sub_140324820
 *   0x140d5f4ef sub_140324c10
 *   0x140d5f50c sub_1402dae00
 *   0x140d5f51b sub_140324820
 *   0x140d5f530 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d5f420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5f420_0 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f420_0) == 76, "");

struct s_140d5f420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5f420_32) == 28, "");

// 0x140d5f420 sub_140d5f420 (301 bytes)
// likely: that there is no result (heuristic)
void sub_140d5f420(struct s_140d5f420_0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9;
    void *v2, *v5;
    int32_t v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    v2 = (void *)a1 + 16;
    local_28 = (uint64_t)v2;
    local_20 = 0xffffffff;
    local_1c = 0;
    local_18 = 0;
    if (a1->f0x28_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v3 = local_1c;
    }
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_28 + 24)) break;
        v4 = *(uint64_u *)local_38 + (int64_t)v3 * 40;
        *(uint64_u *)(v4 + 16) = 0;
        v5 = (void *)(v4 + 8);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            *(uint64_u *)v5 = 0;
        }
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v3 = local_1c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            a1->f0x0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        sub_1402dae00(v2, 0);
    }
    v8 = a1->f0x20_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
