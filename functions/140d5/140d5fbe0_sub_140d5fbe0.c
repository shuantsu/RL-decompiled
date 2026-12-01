/* sub_140d5fbe0 @ 0x140d5fbe0
 * 320 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5fc32 sub_1402d86e0
 *   0x140d5fc6a sub_140324820
 *   0x140d5fc77 sub_140d5ff60
 *   0x140d5fc88 sub_140324820
 *   0x140d5fcba sub_140324c10
 *   0x140d5fcd9 sub_1402dae00
 *   0x140d5fce8 sub_140324820
 *   0x140d5fcfd sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d5fbe0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_140d5fbe0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d5fbe0_0) == 56, "");

struct s_140d5fbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5fbe0_32) == 28, "");

// 0x140d5fbe0 sub_140d5fbe0 (320 bytes)
// likely: that there is no result (heuristic)
void sub_140d5fbe0(struct s_140d5fbe0_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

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
    } else {
        sub_1402d86e0(&local_30);
        v2 = local_1c;
    }
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_28 + 24)) break;
        v3 = (int64_t)v2 * 104 + *(uint64_u *)local_38;
        *(uint32_u *)(v3 + 88) = 0;
        v4 = (void *)(v3 + 80);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            *(uint64_u *)v4 = 0;
        }
        sub_140d5ff60(v3 + 16);
        *(uint64_u *)(v3 + 8) = 0;
        v6 = *(uint64_u *)v3;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            *(uint64_u *)v3 = 0;
        }
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v2 = local_1c;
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
        sub_1402dae00(v1, 0);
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
