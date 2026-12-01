/* sub_140c3d6d0 @ 0x140c3d6d0
 * 501 bytes, 27 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d73d sub_1402d7bd0
 *   0x140c3d761 sub_140324c10
 *   0x140c3d79f sub_1403ec2b0
 *   0x140c3d7d0 sub_140324c10
 *   0x140c3d7f1 sub_1402d7bd0
 *   0x140c3d80e sub_140324c10
 *   0x140c3d847 sub_14038f5c0
 *   0x140c3d8a1 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c6e8 g_141d8c6e8 stored
 * interface:
 *   signature: i32@rax sub_140c3d6d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c3d6d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c3d6d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d6d0_2) == 12, "");

struct s_140c3d6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d6d0_0) == 408, "");

struct s_140c3d6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct class_2416 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d6d0_32) == 56, "");

struct class_141d8c6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64 */

// 0x140c3d6d0 sub_140c3d6d0 (501 bytes)
// likely: the result (heuristic)
int32_t sub_140c3d6d0(struct s_140c3d6d0_0 *a1, uint8_t a2, struct s_140c3d6d0_2 *a3, uint64_t a4)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v9, v11, v12, v13;
    uint64_t v7, v10, v14, v16, v17;
    struct s_140c3d6d0_32 *v8;
    struct class_141d8c6e8 *v15;
    uint64_t local_28;

    if (a2 == 1) {
        v1 = 514;
    } else {
        if (a2 != 2) {
            return 0;
        }
        v1 = 513;
    }
    v2 = a3->f0x8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = a1->f0x194_32;
    v4 = a1->f0x190_32;
    v5 = v4 + 1;
    a1->f0x190_32 = v5;
    if (v5 > v3) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 56);
        a1->f0x194_32 = v6;
        v7 = a1->f0x188_64;
        if (v7 != 0 || v6 >= 1) {
            a1->f0x188_64 = sub_140324c10(v7, (uint32_t)(v6 * 56), 8) /* likely */;
        }
    }
    v8 = (struct s_140c3d6d0_32 *)(a1->f0x188_64 + (int64_t)v4 * 56);
    if (v8 != NULL) {
        *(uint128_u *)v8 = 0;
        *(uint128_u *)&v8->f0x10_64 = 0;
        *(uint128_u *)&v8->f0x20_32 = 0;
        v8->f0x30_64 = 0;
    }
    sub_1403ec2b0(v8, a3);
    v9 = v2 + 4;
    v8->f0x28_64 = a4;
    v8->f0x18_32 = 0;
    v8->f0x20_32 = v9;
    if (v8->f0x1c_32 != (uint32_t)v9) {
        v8->f0x1c_32 = v9;
        v10 = v8->f0x10_64;
        if (v10 != 0 || v9 >= 1) {
            v8->f0x10_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
        }
    }
    v11 = v8->f0x1c_32;
    v12 = v8->f0x18_32 + 4 + v2;
    v8->f0x18_32 = v12;
    if (v12 > v11) {
        v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 1);
        v8->f0x1c_32 = v13;
        v14 = v8->f0x10_64;
        if (v14 != 0 || v13 >= 1) {
            v8->f0x10_64 = sub_140324c10(v14, (uint32_t)v13, 8) /* likely */;
        }
    }
    *(uint8_t *)v8->f0x10_64 = (uint8_t)((uint32_t)v2 >> 24);
    *(uint8_t *)(v8->f0x10_64 + 1) = (uint8_t)((uint32_t)v2 >> 16);
    *(uint8_t *)(v8->f0x10_64 + 2) = (uint8_t)((uint32_t)v2 >> 8);
    *(uint8_t *)(v8->f0x10_64 + 3) = v2;
    v15 = (struct class_141d8c6e8 *)sub_14038f5c0(80) /* likely */;
    local_28 = (uint64_t)v15;
    if (v15 != NULL) {
        v16 = v8->f0x0_64;
        v17 = v8->f0x10_64 + 4;
        v15->vt = (void *)&g_141d8c6e8;
        v15->f0x20_64 = v17;
        v15->f0x8_32 = v1;
        v15->f0x10_64 = v16;
        v15->f0x18_32 = v2;
        v15->f0x28_64 = (uint64_t)&v8->f0x20_32;
        v15->f0x30_32 = 0;
        v15->f0x48_64 = 0;
        v15->f0x38_64 = 0;
        v15->f0x40_64 = 0;
    }
    v8->f0x30_64 = (uint64_t)v15;
    v15->vt->vf5(v15) /* likely */;
    return 1;
}
