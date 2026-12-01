/* sub_1402d8b00 @ 0x1402d8b00
 * 423 bytes, 21 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6fc0
 * calls:
 *   0x1402d8b79 sub_140324c10
 *   0x1402d8bcf sub_140324c10
 *   0x1402d8bf1 sub_1402d2bc0
 *   0x1402d8c48 sub_140324c10
 *   0x1402d8c71 sub_1402d2bc0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d8b00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d8b00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8b00_1) == 16, "");

struct s_1402d8b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8b00_0) == 1320, "");

struct s_1402d2bc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d8b00 sub_1402d8b00 (423 bytes)
// likely: the result (heuristic)
struct s_1402d8b00_1 *sub_1402d8b00(struct s_1402d8b00_0 *a1, struct s_1402d8b00_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v7, v13;
    void *v4, *v12;
    uint64_t v5, v8, v9, v10, v14, v15;
    struct s_1402d2bc0_1 *v6;
    struct s_1402d2bc0_1 *v11;
    uint32_t local_38;

    v1 = *(uint32_u *)((void *)a1 + (a4 >= a3 ? (uint32_t)1328 : 1320)) - a3;
    v2 = a4 < a3 ? a4 : 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
    v3 = v2 + v1;
    if (v3 < 1) {
        v4 = NULL;
    } else {
        a2->f0xc_32 = v3;
        v4 = (void *)sub_140324c10(0, (uint32_t)(v3 << 5), 8) /* likely */;
        a2->f0x0_64 = (uint64_t)v4;
    }
    v5 = a1->f0x520_64;
    v6 = (struct s_1402d2bc0_1 *)(((v5 == 0 ? (uint64_t)a1 : 0) | v5) + ((int64_t)a3 << 5));
    if (v1 >= 1 && v6 != v4) {
        v7 = a2->f0x8_32 + v1;
        if (v7 > (int32_t)a2->f0xc_32) {
            a2->f0xc_32 = v7;
            if (v4 != NULL || v7 >= 1) {
                a2->f0x0_64 = sub_140324c10(v4, (uint32_t)(v7 << 5), 8) /* likely */;
            }
        }
        v8 = 0;
        v9 = (uint32_t)v1;
        do {
            sub_1402d2bc0((((int32_t)a2->f0x8_32 + v8) << 5) + a2->f0x0_64, v6);
            v8 = v8 + 1;
            v6 = (void *)v6 + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
        a2->f0x8_32 = a2->f0x8_32 + v1;
    }
    v10 = a1->f0x520_64;
    v11 = (struct s_1402d2bc0_1 *)((v10 == 0 ? (uint64_t)a1 : 0) | v10);
    if (v2 < 1) {
        return a2;
    }
    v12 = (void *)a2->f0x0_64;
    if (v11 == v12) {
        return a2;
    }
    v13 = a2->f0x8_32 + v2;
    if (v13 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v13;
        if (v12 != NULL || v13 >= 1) {
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v13 << 5), 8) /* likely */;
        }
    }
    v14 = 0;
    v15 = (uint32_t)v2;
    do {
        sub_1402d2bc0((((int32_t)a2->f0x8_32 + v14) << 5) + a2->f0x0_64, v11);
        v14 = v14 + 1;
        v11 = (void *)v11 + 32;
        v15 = v15 - 1;
    } while (v15 != 0);
    a2->f0x8_32 = a2->f0x8_32 + v2;
    return a2;
}
