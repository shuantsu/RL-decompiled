/* sub_140703d60 @ 0x140703d60
 * 483 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc760
 * calls:
 *   0x140703db7 sub_1402d7bd0
 *   0x140703dd3 sub_140324c10
 *   0x140703df1 sub_1402d7bd0
 *   0x140703e12 sub_140324c10
 *   0x140703e21 sub_1400857c0
 *   0x140703e5a class_141c80838::class_141c80838
 *   0x140703e72 sub_140085990
 *   0x140703e90 (indirect)
 *   0x140703eb1 (indirect)
 *   0x140703ebf (indirect)
 *   0x140703ec6 (indirect)
 *   0x140703ed9 sub_1406fc510
 *   0x140703f0e free (import)
 *   0x140703f28 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c80908 g_141c80908 stored
 *   0x141c80988 g_141c80988 stored
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: i32@rax sub_140703d60(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140703d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703d60_32) == 16, "");

// 0x140703d60 sub_140703d60 (483 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140703d60(uint64_t a1, int64_t a2, int32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_140703d60_32 *v1;
    int32_t v2, v3, v6, v7;
    uint64_t v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v18;
    void *v11, *v17;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128;
    uint8_t local_118[224];

    v1 = (struct s_140703d60_32 *)a6;
    v2 = v1->f0x8_32;
    if (v2 > 31) {
        if (v2 >= 33) {
            v1->f0x8_32 = 32;
            v3 = (uint32_t)sub_1402d7bd0(32, v1->f0xc_32, 1);
            if ((uint32_t)v3 != v1->f0xc_32) {
                v1->f0xc_32 = v3;
                v4 = v1->f0x0_64;
                if (v4 != 0 || v3 >= 1) {
                    v5 = sub_140324c10(v4, (uint32_t)v3, 8) /* likely */;
                    v1->f0x0_64 = v5;
                }
            }
        }
    } else {
        v1->f0x8_32 = 32;
        v6 = v1->f0xc_32;
        if (v6 <= 31) {
            v7 = (uint32_t)sub_1402d7bd0(32, (uint32_t)v6, 1);
            v1->f0xc_32 = v7;
            v8 = v1->f0x0_64;
            if (v8 != 0 || v7 >= 1) {
                v9 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
                v1->f0x0_64 = v9;
            }
        }
    }
    sub_1400857c0(&local_150, 1);
    local_140 = 0xffffffffffffffff;
    *(uint128_u *)local_138 = 0;
    local_128 = 0;
    local_158 = (uint64_t)&g_141c80908;
    local_150 = (uint64_t)&g_141c80988;
    class_141c80838__ctor((struct class_141c80838 *)local_118);
    sub_140085990(&local_158, a2, (int64_t)a3, &g_14251bcb0) /* likely */;
    v10 = v1->f0x0_64;
    VCALL(&local_150, 4)(&local_150, a4, a5) /* likely */;
    v11 = (void *)local_150;
    v12 = *(uint64_u *)(v11 + 48);
    if (v12 != (uint64_t)sub_140706ce0) {
        ((fn_t)v12)(&local_150, v10) /* likely */;
    } else {
        v13 = *(uint64_u *)(v11 + 120);
        ((fn_t)v13)(&local_150, v10, (uint32_t)VTCALL(v11, 8)(&local_150, __noarg, v12) /* likely */) /* likely */;
    }
    local_158 = (uint64_t)&g_141c80908;
    local_150 = (uint64_t)&g_141c80988;
    sub_1406fc510(local_118);
    v14 = *(uint64_u *)&local_138[8];
    v15 = *(uint64_u *)local_138;
    v16 = local_140 < v15 ? local_140 : v15;
    v17 = (void *)(v14 + v16);
    if (v16 != 0) {
        for (;;) {
            v17 = v17 - 1;
            *(uint8_t *)v17 = 0;
            v18 = v16 - 1;
            if (v16 != 1) {
                v16 = v18;
            } else {
                v16 = v18;
                break;
            }
        }
    }
    free(v14, v16, v17) /* likely */;
    return 1;
}
