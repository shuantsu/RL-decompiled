/* sub_140f40560 @ 0x140f40560
 * 493 bytes, 24 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4059f (indirect)
 *   0x140f405b5 (indirect)
 *   0x140f405bf sub_140ea77e0
 *   0x140f405ef (indirect)
 *   0x140f40608 (indirect)
 *   0x140f40625 (indirect)
 *   0x140f4064b sub_1402d7bd0
 *   0x140f4066d sub_140324c10
 *   0x140f40691 memset (import)
 *   0x140f406bf sub_1403c4d50
 *   0x140f406cd sub_14038f7b0
 *   0x140f406f8 sub_1403a6150
 *   0x140f4070a sub_14038f7b0
 *   0x140f4071f sub_140324820
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f40560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f40560_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40560_1) == 48, "");

struct s_140f40560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40560_0) == 84, "");

struct s_140f40560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40560_32) == 8, "");

// 0x140f40560 sub_140f40560 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140f40560(struct s_140f40560_0 *a1, struct s_140f40560_1 *a2)
{
    void *v1, *v4, *v15;
    int32_t v2, v3, v5, v6, v8, v10, v14, v17;
    uint8_t v7, v9;
    uint64_t v11, v12, v13, v16;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    sub_140ea77e0(a1, (void *)a2 + 8) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 27;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    shadow_0 = a2->f0x28_8;
    VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    v7 = shadow_0;
    v8 = a2->f0x28_32;
    if (v8 >= v7) {
        v9 = v7;
    } else {
        a2->f0x28_32 = v7;
        v10 = a2->f0x2c_32;
        if (v7 > v10) {
            v11 = sub_1402d7bd0(v7, (uint32_t)v10, 24);
            a2->f0x2c_32 = v11;
            v12 = a2->f0x20_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x20_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 3, 8) /* likely */;
            }
        }
        memset(a2->f0x20_64 + (int64_t)v8 * 24, 0, (int64_t)(int32_t)(v7 - (uint32_t)v8) * 24) /* likely */;
        v9 = shadow_0;
    }
    if (v9 == 0) {
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (void *)(a2->f0x20_64 + v13);
        sub_1403c4d50(v15, &local_38);
        sub_14038f7b0(a1, &local_38);
        if (a1->f0x18_32 != 0) {
            *(uint64_u *)v15 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
        }
        sub_14038f7b0(a1, v15 + 8);
        *(uint64_u *)local_30 = 0;
        v16 = local_38;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_38 = 0;
        }
        v17 = v14 + 1;
        v13 = v13 + 24;
        v14 = v17;
    } while (v14 < shadow_0);
    return;
}
