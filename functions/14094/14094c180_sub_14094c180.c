/* sub_14094c180 @ 0x14094c180
 * 268 bytes, 19 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094c1bd sub_14094c010
 *   0x14094c1ec sub_140324c10
 *   0x14094c217 memcpy (import)
 *   0x14094c224 sub_14039caf0
 *   0x14094c231 sub_140ddcfa0
 *   0x14094c246 sub_140324820
 *   0x14094c273 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094c180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14094c180_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c180_0) == 16, "");

struct s_14094c010_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c180_32) == 12, "");

struct s_14094c180_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c180_33) == 16, "");

// 0x14094c180 sub_14094c180 (268 bytes)
// likely: the result (heuristic)
struct s_14094c180_0 *sub_14094c180(struct s_14094c180_0 *a1)
{
    struct s_14094c010_0 *v1;
    struct s_14094c180_33 *v2;
    uint64_t v3, v6, v7, v9, v10;
    struct s_14094c180_32 *v4;
    int32_t v5, v8;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_28 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_28 = 1;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = (struct s_14094c180_33 *)sub_140ddcfa0(&local_20, sub_14039caf0());
        if ((void *)a1 != v2) {
            v3 = a1->f0x0_64;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            a1->f0x0_64 = v2->f0x0_64;
            v2->f0x0_64 = 0;
            a1->f0x8_32 = v2->f0x8_32;
            a1->f0xc_32 = v2->f0xc_32;
            v2->f0x8_64 = 0;
        }
        local_18 = 0;
    } else {
        v4 = (struct s_14094c180_32 *)sub_14094c010(v1, &local_20);
        if ((void *)a1 != v4) {
            v5 = v4->f0x8_32;
            a1->f0xc_32 = v5;
            a1->f0x8_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                v7 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
                a1->f0x0_64 = v7;
            } else {
                v7 = 0;
            }
            v8 = a1->f0x8_32;
            if (v8 != 0) {
                if (v4->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = v4->f0x0_64;
                }
                memcpy(v7, v9, (int64_t)v8 << 1) /* likely */;
            }
        }
        local_18 = 0;
    }
    v10 = local_20;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a1;
}
