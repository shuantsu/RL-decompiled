/* sub_1418aaf10 @ 0x1418aaf10
 * 494 bytes, 12 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00110
 * calls:
 *   0x1418aaf46 sub_1418f61c0
 *   0x1418aaf66 sub_1418f61c0
 *   0x1418aafc9 (indirect)
 *   0x1418aafee class_14209aed8::class_14209aed8
 *   0x1418ab008 sub_1418d28d0
 *   0x1418ab02f sub_141753c30
 *   0x1418ab06d sub_1418d2870
 *   0x1418ab099 sub_1418ab3d0
 *   0x1418ab0c0 sub_141753c30
 *   0x1418ab0d7 sub_1418a8970
 *   0x1418ab0e0 sub_1418f57a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418aaf10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7990_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418aaf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[137];
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[1742];
    uint64_t f0x758_64;
    uint64_t f0x760_64;
    uint64_t f0x768_64;
    uint8_t _pad_0x770[32];
    uint64_t f0x790_64;
    uint64_t f0x798_64;
    uint64_t f0x7a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aaf10_0) == 1960, "");

struct s_1418aaf10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aaf10_32) == 12, "");

struct s_1418aaf10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aaf10_33) == 12, "");

struct class_14209aed8; /* likely: a class, its layout is in types.h */

// 0x1418aaf10 sub_1418aaf10 (494 bytes)
// likely: that there is no result (heuristic)
void sub_1418aaf10(struct s_1418aaf10_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1418aaf10_32 *v1;
    struct s_1418aaf10_33 *v2;
    void *v3;
    struct class_14209aed8 *v4;
    struct class_14209aed8 *v5;
    uint64_t v6, v7;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    local_30 = (uint64_t)a1;
    v1 = (struct s_1418aaf10_32 *)sub_1418f61c0(local_a8, a2, 20, a4);
    *(uint64_u *)local_98 = v1->f0x0_64;
    local_90 = v1->f0x8_32;
    v2 = (struct s_1418aaf10_33 *)sub_1418f61c0(local_20, a2, 21, __noarg);
    *(uint64_u *)local_a8 = v2->f0x0_64;
    local_a0 = v2->f0x8_32;
    local_48 = *(uint32_u *)local_98;
    local_44 = *(uint32_u *)&local_98[4];
    local_40 = local_90;
    local_3c = *(uint32_u *)local_a8;
    local_38 = *(uint32_u *)&local_a8[4];
    local_34 = local_a0;
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (struct class_14209aed8 *)VCALL(v3, 2)(v3, 104, 22) /* likely */;
    shadow_0 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14209aed8 *)class_14209aed8__ctor(v4, &local_48, (int64_t)(a1->f0x760_64 - a1->f0x758_64) >> 3);
    }
    if (v5 == NULL) {
        sub_1418f57a0(a2);
    } else {
        sub_1418d28d0(v5, a2);
        v6 = a1->f0x760_64;
        if (a1->f0x768_64 <= v6) {
            sub_141753c30((void *)a1 + 1880, (uint32_t)(((int64_t)(v6 - a1->f0x758_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x760_64 = v5;
        a1->f0x760_64 = a1->f0x760_64 + 8;
        if (a1->f0x89_8 != 0) {
            local_88 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_78 = 0xff7fffff;
            local_74 = 0xff7fffff;
            sub_1418d2870(v5, &local_88);
            local_68 = local_88;
            local_58 = local_78;
            local_54 = local_74;
            sub_1418ab3d0((void *)a1 + 1912, &local_68);
            v7 = a1->f0x798_64;
            if (a1->f0x7a0_64 <= v7) {
                sub_141753c30((void *)a1 + 1936, (uint32_t)(((int64_t)(v7 - a1->f0x790_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x798_64 = v5;
            a1->f0x798_64 = a1->f0x798_64 + 8;
            sub_1418a8970(a1, v5);
        }
    }
    return;
}
