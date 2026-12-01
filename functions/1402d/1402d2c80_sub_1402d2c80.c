/* sub_1402d2c80 @ 0x1402d2c80
 * 259 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6bf0
 * calls:
 *   0x1402d2ce8 sub_140324c10
 *   0x1402d2d10 memcpy (import)
 *   0x1402d2d38 sub_140324c10
 *   0x1402d2d61 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402d2c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d2c80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2c80_0) == 32, "");

struct s_1402d2c80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2c80_2) == 12, "");

struct s_1402d2c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2c80_1) == 12, "");

// 0x1402d2c80 sub_1402d2c80 (259 bytes)
// likely: the result (heuristic)
struct s_1402d2c80_0 *sub_1402d2c80(struct s_1402d2c80_0 *a1, struct s_1402d2c80_1 *a2, struct s_1402d2c80_2 *a3)
{
    int32_t v1, v4, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v10;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)a1 != a2) {
        v1 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        a1->f0x8_32 = v1;
        v2 = a1->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x0_64 = v3;
        } else {
            v3 = 0;
        }
        v4 = a1->f0x8_32;
        if (v4 != 0) {
            if (a2->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = a2->f0x0_64;
            }
            memcpy(v3, v5, (int64_t)v4 << 1) /* likely */;
        }
    }
    if ((void *)&a1->f0x10_64 == a3) {
        return a1;
    }
    v6 = a3->f0x8_32;
    a1->f0x1c_32 = v6;
    a1->f0x18_32 = v6;
    v7 = a1->f0x10_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        a1->f0x10_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = a1->f0x18_32;
    if (v9 != 0) {
        if (a3->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a3->f0x0_64;
        }
        memcpy(v8, v10, (int64_t)v9 << 1) /* likely */;
    }
    return a1;
}
