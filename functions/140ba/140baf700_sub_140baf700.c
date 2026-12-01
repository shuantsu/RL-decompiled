/* sub_140baf700 @ 0x140baf700
 * 506 bytes, 11 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140baf748 class_141d66210::class_141d66210
 *   0x140baf770 class_141b5ee58::vf1
 *   0x140baf77d sub_14037a890
 *   0x140baf78a sub_14038f7b0
 *   0x140baf797 sub_14038f7b0
 *   0x140baf7a5 sub_14038f7b0
 *   0x140baf7c8 (indirect)
 *   0x140baf7df (indirect)
 *   0x140baf7f6 (indirect)
 *   0x140baf818 (indirect)
 *   0x140baf839 (indirect)
 *   0x140baf850 (indirect)
 *   0x140baf867 (indirect)
 *   0x140baf889 (indirect)
 *   0x140baf895 sub_14038f7b0
 *   0x140baf8ae (indirect)
 *   0x140baf8c6 (indirect)
 *   0x140baf8dc sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d66400 g_141d66400 stored
 * interface:
 *   signature: void sub_140baf700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140baf700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_140baf700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf700_0) == 4304, "");

struct s_140baf700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf700_32) == 105, "");

// 0x140baf700 sub_140baf700 (506 bytes)
// likely: that there is no result (heuristic)
void sub_140baf700(struct s_140baf700_0 *a1, void *a2, struct s_14038f7b0_1 *a3, struct s_14038f7b0_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140baf700_32 *v1, *v8;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v9;
    uint64_t local_f8;
    uint32_t local_a8;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140baf700_32 *)a1->f0x10c8_64;
    if (v1 == NULL || (v1->f0x68_8 & 2) != 0) {
        return;
    }
    class_141d66210__ctor((struct class_141d66210 *)&local_f8, v1, 0);
    local_f8 = (uint64_t)&g_141d66400;
    local_28 = local_28 | 8;
    shadow_0 = 7;
    class_141b5ee58__vf1((struct class_141b5ee58 *)&local_f8, &shadow_0, 1);
    sub_14037a890(&local_f8, a2) /* likely */;
    sub_14038f7b0(&local_f8, a3);
    sub_14038f7b0(&local_f8, a4);
    sub_14038f7b0(&local_f8, a5);
    v2 = (void *)local_f8;
    if (local_a8 == 0) {
        v3 = a6;
        v4 = 4;
    } else {
        v3 = a6;
        VTCALL(v2, 1)(&local_f8, v3 + 3, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, v3 + 2, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, v3 + 1, 1) /* likely */;
        v2 = (void *)local_f8;
        v4 = 1;
    }
    ((fn_t)*(uint64_u *)(v2 + 8))(&local_f8, v3, v4) /* likely */;
    v5 = (void *)local_f8;
    if (local_a8 == 0) {
        v6 = a7;
        v7 = 4;
    } else {
        v6 = a7;
        VTCALL(v5, 1)(&local_f8, v6 + 3, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, v6 + 2, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, v6 + 1, 1) /* likely */;
        v5 = (void *)local_f8;
        v7 = 1;
    }
    ((fn_t)*(uint64_u *)(v5 + 8))(&local_f8, v6, v7) /* likely */;
    sub_14038f7b0(&local_f8, a8);
    VCALL(&local_f8, 1)(&local_f8, a9, 1) /* likely */;
    v8 = (struct s_140baf700_32 *)a1->f0x10c8_64;
    VCALL(v8, 85)(v8, &local_f8, 1) /* likely */;
    local_60 = 0;
    v9 = local_68;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
