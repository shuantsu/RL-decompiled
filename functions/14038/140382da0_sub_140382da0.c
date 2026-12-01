/* sub_140382da0 @ 0x140382da0
 * 566 bytes, 37 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140382deb sub_140382da0
 *   0x140382e13 sub_140338f40
 *   0x140382e1f sub_14033a0d0
 *   0x140382e7b sub_14030ec60
 *   0x140382e9e sub_1403c4d50
 *   0x140382eb2 sub_14030ec60
 *   0x140382eca sub_1403bd850
 *   0x140382ee1 sub_140324820
 *   0x140382f04 sub_1403c4d50
 *   0x140382f18 sub_14030ec60
 *   0x140382f30 sub_1403bd850
 *   0x140382f47 sub_140324820
 *   0x140382f5e sub_1403c4d50
 *   0x140382f7c sub_1403bd850
 *   0x140382f94 sub_140324820
 *   0x140382fb0 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_140382da0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140382da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140382da0_32 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_0) == 360, "");

struct s_140382da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140382da0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140382da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140382da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140382da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_33) == 136, "");

struct s_140382da0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_34) == 12, "");

struct s_140382da0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_35) == 12, "");

struct s_140382da0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382da0_36) == 12, "");

// 0x140382da0 sub_140382da0 (566 bytes)
// likely: the result (heuristic)
uint64_t sub_140382da0(struct s_140382da0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v7, *v11, *v15, *v18, *v20;
    uint64_t v3, v5, v12, v13, v16, v19;
    uint32_t v4;
    struct s_140382da0_32 *v6;
    struct s_140382da0_33 *v8;
    int32_t v9;
    struct s_140382da0_35 *v10;
    struct s_140382da0_34 *v14;
    struct s_140382da0_36 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)((int64_t)a2 * 120 + a1->f0x160_64);
    v2 = v1 + 64;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        return v3;
    }
    v4 = *(uint32_u *)(v1 + 8);
    if (v4 != 0) {
        v5 = sub_140382da0(a1, v4 - 1) /* likely */;
    } else {
        v5 = a1->f0x60_64;
    }
    if (v5 == 0) {
        return *(uint64_u *)v2;
    }
    v6 = (struct s_140382da0_32 *)a1->f0x40_64;
    v7 = *(ptr_u *)&g_1423de378;
    if (v7 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v7 = *(ptr_u *)&g_1423de378;
    }
    for (; v6 != NULL; v6 = v6->f0x40_64) {
        if (v7 == NULL) {
            return *(uint64_u *)v2;
        }
        v8 = (struct s_140382da0_33 *)v6->f0x50_64;
        if (v8 == NULL) continue;
        do {
            if (v8 == v7) {
                return *(uint64_u *)v2;
            }
            v8 = (struct s_140382da0_33 *)v8->f0x80_64;
        } while (v8 != NULL);
    }
    if (v7 == NULL) {
        return *(uint64_u *)v2;
    }
    v9 = *(uint32_u *)(v1 + 12);
    if (v9 != 0) {
        if (v9 > -1) {
            v10 = (struct s_140382da0_35 *)sub_1403c4d50((int64_t)v9 * 120 + (a1->f0x160_64 - 120), &local_38);
            if (v10->f0x8_32 == 0) {
                v11 = (void *)&g_141a682c0;
            } else {
                v11 = (void *)v10->f0x0_64;
            }
            v12 = sub_1403bd850(sub_14030ec60(), 0xffffffffffffffff, v11, 1);
            local_30 = 0;
            v13 = local_38;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_38 = 0;
            }
        } else {
            v14 = (struct s_140382da0_34 *)sub_1403c4d50((int64_t)~v9 * 56 + a1->f0x150_64, &local_48);
            if (v14->f0x8_32 == 0) {
                v15 = (void *)&g_141a682c0;
            } else {
                v15 = (void *)v14->f0x0_64;
            }
            v12 = sub_1403bd850(sub_14030ec60(), 0xffffffffffffffff, v15, 1);
            local_40 = 0;
            v16 = local_48;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_48 = 0;
            }
        }
    } else {
        v12 = sub_14030ec60();
    }
    if (v12 == 0) {
        return *(uint64_u *)v2;
    }
    v17 = (struct s_140382da0_36 *)sub_1403c4d50(v1, &local_28);
    if (v17->f0x8_32 == 0) {
        v18 = (void *)&g_141a682c0;
    } else {
        v18 = (void *)v17->f0x0_64;
    }
    *(uint64_u *)v2 = sub_1403bd850(v12, v5, v18, 1);
    local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    v20 = *(ptr_u *)v2;
    if (v20 != NULL) {
        VCALL(v20, 11)(v20, a1, (uint32_t)a2) /* likely */;
    }
    return *(uint64_u *)v2;
}
