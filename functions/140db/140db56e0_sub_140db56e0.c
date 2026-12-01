/* sub_140db56e0 @ 0x140db56e0
 * 285 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db572f sub_1402d86e0
 *   0x140db576f sub_140324820
 *   0x140db5786 sub_1402d86e0
 *   0x140db57b3 sub_140324c10
 *   0x140db57dc sub_1402dae00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * interface:
 *   signature: i64@rax sub_140db56e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac130_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140db56e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db56e0_0) == 56, "");

struct s_140db56e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db56e0_32) == 28, "");

// 0x140db56e0 sub_140db56e0 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_140db56e0(struct s_140db56e0_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5, v8;
    uint32_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_3c = 1;
    v1 = (void *)a1 + 16;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = (int64_t)v2 * 56 + *(uint64_u *)local_48;
        *(ptr_u *)(v3 + 16) = (void *)&g_141ba3a68;
        *(uint64_u *)(v3 + 8) = 0;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            *(uint64_u *)v3 = 0;
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v5 = a1->f0x0_64;
        if (v5 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(a2 * 56), 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v6 = a2 + 31;
    v7 = (v6 + ((uint32_t)(v6 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 == v7) {
        v8 = v7;
    } else {
        a1->f0x2c_32 = v7;
        v8 = sub_1402dae00(v1, 0);
    }
    return v8;
}
