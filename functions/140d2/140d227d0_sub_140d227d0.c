/* sub_140d227d0 @ 0x140d227d0
 * 289 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d22848 sub_140324c10
 *   0x140d22874 sub_14038e7a0
 *   0x140d22888 (indirect)
 *   0x140d228b2 sub_14038f780
 *   0x140d228c0 sub_140324820
 *   0x140d228d7 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i32@rax sub_140d227d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1eee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140d227d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d227d0_0) == 1092, "");

struct s_140d227d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d227d0_32) == 128, "");

struct s_140d227d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d227d0_33) == 24, "");

struct s_140d227d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d227d0_34) == 136, "");

// 0x140d227d0 sub_140d227d0 (289 bytes)
// likely: the result (heuristic)
int32_t sub_140d227d0(struct s_140d227d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140d227d0_33 *v4;
    struct s_140d227d0_34 *v5;
    bool v6;
    void *v7;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_a8[128];
    uint64_t local_28;

    if (*(uint32_u *)&g_14250dd18 == 0 || (v1 = a1->f0x440_32, (v1 == 0 ? 0 : v1 - 1) == 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 120);
        local_c0 = 0;
        local_b8 = 12;
        local_b4 = 12;
        v4 = (struct s_140d227d0_33 *)sub_140324c10(0, 24, 8) /* likely */;
        local_c0 = (uint64_t)v4;
        *(uint64_u *)v4 = 0x66006f00720070;
        *(uint64_u *)((void *)v4 + 8) = 0x2e0065006c0069;
        v4->f0x10_64 = 0x6e00690062;
        v5 = (struct s_140d227d0_34 *)sub_14038e7a0(local_a8, v4);
        v6 = (int32_t)((fn_t)v3)(*(uint64_u *)&g_14250dd40, v5->f0x80_64) /* likely */ > 0;
        v7 = (void *)local_28;
        if (v7 != NULL) {
            *(uint8_t *)v7 = 0;
            if (local_28 != (uint64_t)local_a8) {
                sub_14038f780();
            }
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
        v2 = v6;
    }
    return v2;
}
