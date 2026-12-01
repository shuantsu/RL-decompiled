/* sub_140bd7170 @ 0x140bd7170
 * 293 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd71af (indirect)
 *   0x140bd71e5 sub_1402d86e0
 *   0x140bd722e sub_140c36930
 *   0x140bd7246 sub_1402d86e0
 *   0x140bd7270 sub_140c131e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd7170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd7170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[68];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7170_0) == 224, "");

struct s_140bd7170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7170_1) == 48, "");

struct s_140c36930_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd7170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7170_32) == 28, "");

struct s_140bd7170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7170_33) == 56, "");

// 0x140bd7170 sub_140bd7170 (293 bytes)
// likely: that there is no result (heuristic)
void sub_140bd7170(struct s_140bd7170_0 *a1, struct s_140bd7170_1 *a2)
{
    void *v1, *v2;
    struct s_140c36930_0 *v3;
    int64_t v4;
    struct s_140bd7170_33 *v5;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1 + 104;
    local_48 = (uint64_t)v3;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 120;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x90_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v4 = local_2c;
    }
    local_20 = (uint64_t)v3;
    local_18 = (uint64_t)v3;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if ((int32_t)v4 < 0) break;
        if ((int32_t)v4 >= *(int32_u *)(local_38 + 24)) break;
        if ((uint8_t)(*(uint8_t *)((int64_t)(int32_t)v4 * 96 + *(uint64_u *)local_48 + 40) - 2) <= 1) {
            sub_140c36930(v3, v4);
            *(uint32_u *)local_10 = 1;
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v4 = local_2c;
        v3 = (struct s_140c36930_0 *)local_20;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v5 = (struct s_140bd7170_33 *)local_18;
        sub_140c131e0(v5, v5->f0x8_32 - v5->f0x34_32, 1);
    }
    a1->f0xd8_64 = 0;
    return;
}
