/* sub_14031b9c0 @ 0x14031b9c0
 * 763 bytes, 37 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b85d0
 * calls:
 *   0x14031ba3e sub_1402d7bd0
 *   0x14031ba5d sub_140ddc960
 *   0x14031ba7d (indirect)
 *   0x14031bab5 sub_140ddc960
 *   0x14031bad2 (indirect)
 *   0x14031bb0f sub_1402d55f0
 *   0x14031bb4f sub_140ddc960
 *   0x14031bb61 (indirect)
 *   0x14031bb8f sub_1403ab3f0
 *   0x14031bbb2 sub_140398300
 *   0x14031bbd6 sub_1402d55f0
 *   0x14031bbf9 memcpy (import)
 *   0x14031bc1c sub_140ddc960
 *   0x14031bc2e (indirect)
 *   0x14031bc52 sub_140ddc960
 *   0x14031bc64 (indirect)
 *   0x14031bc8a sub_140ddc960
 *   0x14031bc9c (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b55350 u"\t%s\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0dec g_1423b0dec read 4
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_14031b9c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031b9c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b9c0_1) == 16, "");

struct s_14031b9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14031b9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b9c0_0) == 72, "");

struct s_14031b9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b9c0_32) == 40, "");

struct s_14031b9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b9c0_33) == 32, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031b9c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b9c0_34) == 12, "");

// 0x14031b9c0 sub_14031b9c0 (763 bytes)
// likely: the result (heuristic)
struct s_14031b9c0_1 *sub_14031b9c0(struct s_14031b9c0_0 *a1, struct s_14031b9c0_1 *a2)
{
    int64_t v1, v15;
    void *v2, *v7, *v8, *v10, *v13, *v24, *v26, *v27;
    int32_t v3, v5, v6, v11, v14, v21;
    uint32_t v4, v16, v19, v20;
    struct s_14031b9c0_32 *v9;
    uint64_t v12, v18, v23, v25;
    struct s_14031b9c0_34 *v17;
    bool v22;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_2 = 1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_2 = 1;
    if (*(uint32_u *)&g_1423b0dec != 0) {
        return a2;
    }
    local_58 = 0;
    local_50 = 0;
    local_4c = 0;
    if (a1 == NULL) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = NULL;
        do {
            v5 = v3 + 1;
            local_50 = v5;
            if (v5 <= (int32_t)v4) goto continue_b8;
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, v4, 8);
            local_4c = v6;
            if (v2 == NULL && v6 < 1) {
                v4 = v6;
                goto continue_b8;
            }
            v7 = *(ptr_u *)&g_1423b8e90;
            if (v7 == NULL) {
                sub_140ddc960();
                v7 = *(ptr_u *)&g_1423b8e90;
            }
            v2 = (void *)VCALL(v7, 3)(v7, v2, (uint32_t)(v6 << 3), 8) /* likely */;
            local_58 = (uint64_t)v2;
            v4 = v6;
        continue_b8:
            *(ptr_u *)(v2 + ((int64_t)v3 << 3)) = a1;
            a1 = (struct s_14031b9c0_0 *)a1->f0x40_64;
            v3 = v5;
        } while (a1 != NULL);
        v1 = (uint32_t)v5;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 20;
    *(uint32_u *)&local_40[4] = 20;
    v8 = *(ptr_u *)&g_1423b8e90;
    if (v8 == NULL) {
        sub_140ddc960();
        v8 = *(ptr_u *)&g_1423b8e90;
    }
    v9 = (struct s_14031b9c0_32 *)VCALL(v8, 3)(v8, 0, 40, 8) /* likely */;
    local_48 = (uint64_t)v9;
    *(uint64_u *)v9 = 0x69007200630053;
    *(uint64_u *)((void *)v9 + 8) = 0x63002000740070;
    v10 = (void *)v9 + 16;
    *(uint64_u *)v10 = 0x20006c006c0061;
    *(uint64_u *)(v10 + 8) = 0x63006100740073;
    v9->f0x20_64 = 0xa003a006b;
    v11 = a2->f0x8_32;
    sub_1402d55f0(a2, (uint32_t)((int32_t)-(int32_t)(v11 != 0) + 20));
    v12 = a2->f0x0_64 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1);
    *(uint128_u *)v12 = *(uint128_u *)v9;
    *(uint128_u *)(v12 + 16) = *(uint128_u *)v10;
    *(uint64_u *)(v12 + 32) = v9->f0x20_64;
    if (v9 != NULL) {
        v13 = *(ptr_u *)&g_1423b8e90;
        if (v13 == NULL) {
            sub_140ddc960();
            v13 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v13, 4)(v13, v9) /* likely */;
    }
    v14 = v1 - 1;
    if (v14 >= 0) {
        v15 = v14;
        v16 = 1;
        do {
            v17 = (struct s_14031b9c0_34 *)sub_1403ab3f0(*(uint64_u *)(*(uint64_u *)(v2 + (v15 << 3)) + 24), &local_48, 0);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            sub_140398300(&local_68, u"\t%s\n", v18) /* likely */;
            v19 = v16 | 2;
            shadow_2 = v19;
            v20 = *(uint32_u *)local_60;
            if (v20 != 0) {
                v21 = a2->f0x8_32;
                v22 = v21 == 0;
                sub_1402d55f0(a2, v22 ? v20 : v20 - 1);
                memcpy(a2->f0x0_64 + ((int64_t)(v22 ? v21 : v21 - 1) << 1), local_68, (int64_t)*(int32_u *)local_60 << 1) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v23 = local_68;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1423b8e90;
                if (v24 == NULL) {
                    sub_140ddc960();
                    v24 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v24, 4)(v24, v23) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v25 = local_48;
            if (v25 == 0) goto continue_b31;
            v26 = *(ptr_u *)&g_1423b8e90;
            if (v26 == NULL) {
                sub_140ddc960();
                v26 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v26, 4)(v26, v25) /* likely */;
            local_48 = 0;
        continue_b31:
            v15 = v15 - 1;
            v16 = v19;
        } while (v15 > -1);
    }
    shadow_2 = 0;
    if (v2 != NULL) {
        v27 = *(ptr_u *)&g_1423b8e90;
        if (v27 == NULL) {
            sub_140ddc960();
            v27 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v27, 4)(v27, v2) /* likely */;
    }
    return a2;
}
