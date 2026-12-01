/* sub_140549650 @ 0x140549650
 * 272 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140549669 sub_140548e30
 *   0x14054968a sub_140324c10
 *   0x1405496a2 sub_14054b4e0
 *   0x1405496e6 sub_1402d86e0
 *   0x14054971d sub_1402d86e0
 *   0x140549747 sub_14054b4e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140549650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140549650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549650_0) == 28, "");

struct class_141bf00b0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x50_32, f0x5c_32, f0x68_64, f0x70_32 */

struct s_140549650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549650_32) == 28, "");

struct s_140549650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549650_33) == 56, "");

// 0x140549650 sub_140549650 (272 bytes)
// likely: the result (heuristic)
struct s_140549650_0 *sub_140549650(struct s_140549650_0 *a1, struct class_141bf00b0 *a2)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    struct s_140549650_33 *v4;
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

    v1 = (void *)a2 + 40;
    sub_140548e30(a1, v1);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v2 = a2->f0x68_64;
    if (v2 != 0) {
        a2->f0x68_64 = sub_140324c10(v2, 0, 8) /* likely */;
    }
    a2->f0x70_32 = 0;
    sub_14054b4e0(v1, a2->f0x30_32 - a2->f0x5c_32, 0);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a2 + 56;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a2->f0x50_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0 || v3 >= *(int32_u *)(local_38 + 24)) break;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_140549650_33 *)local_18;
        sub_14054b4e0(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    return a1;
}
