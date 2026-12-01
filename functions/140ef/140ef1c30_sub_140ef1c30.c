/* sub_140ef1c30 @ 0x140ef1c30
 * 341 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef1c85 sub_140324c10
 *   0x140ef1cb4 sub_140f07330
 *   0x140ef1d03 sub_1402d7bd0
 *   0x140ef1d24 sub_140324c10
 *   0x140ef1d61 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ef1c30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef1c30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef1c30_1) == 16, "");

struct s_140ef1c30_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1c30_3) == 12, "");

struct s_140ef1c30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1c30_2) == 12, "");

struct s_140f07330_0; /* likely: accessed elsewhere (types.h) */

// 0x140ef1c30 sub_140ef1c30 (341 bytes)
// likely: the result (heuristic)
struct s_140ef1c30_1 *sub_140ef1c30(uint64_t a1, struct s_140ef1c30_1 *a2, struct s_140ef1c30_2 *a3, struct s_140ef1c30_3 *a4)
{
    int32_t v1, v2, v8, v9, v10, v13;
    uint64_t v3, v4, v5, v6, v7, v11, v12, v14;
    uint32_t local_28;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    v1 = a3->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        a2->f0xc_32 = v1;
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        v2 = 0;
    }
    for (;;) {
        if (v2 < 0 || v2 >= (int32_t)a3->f0x8_32) break;
        v3 = (int64_t)v2 << 3;
        v4 = sub_140f07330(*(uint64_u *)(v3 + a3->f0x0_64));
        v5 = a4->f0x0_64;
        v6 = (int32_t)a4->f0x8_32 + v5;
        while (v5 < v6) {
            if (*(uint8_t *)v5 == (uint8_t)v4) {
                if ((uint32_t)v5 - a4->f0x0_32 != -1) goto continue_b14;
                break;
            }
            v5 = v5 + 1;
        }
        v7 = a3->f0x0_64 + v3;
        v8 = a2->f0x8_32;
        v9 = v8 + 1;
        a2->f0x8_32 = v9;
        v10 = a2->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = *(uint64_u *)v7;
    continue_b14:
        v2 = v2 + 1;
    }
    v13 = a2->f0x8_32;
    if (a2->f0xc_32 != (uint32_t)v13) {
        a2->f0xc_32 = v13;
        v14 = a2->f0x0_64;
        if (v14 != 0 || v13 >= 1) {
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    return a2;
}
