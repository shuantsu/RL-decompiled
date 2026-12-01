/* sub_140efb730 @ 0x140efb730
 * 374 bytes, 23 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efb785 sub_140324c10
 *   0x140efb7b4 sub_140f1cab0
 *   0x140efb824 sub_1402d7bd0
 *   0x140efb845 sub_140324c10
 *   0x140efb882 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efb730(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efb730_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140efb730_1) == 16, "");

struct s_140efb730_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb730_3) == 12, "");

struct s_140efb730_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb730_2) == 12, "");

struct s_140f1cab0_0; /* likely: accessed elsewhere (types.h) */

struct s_140efb730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb730_32) == 140, "");

// 0x140efb730 sub_140efb730 (374 bytes)
// likely: the result (heuristic)
struct s_140efb730_1 *sub_140efb730(uint64_t a1, struct s_140efb730_1 *a2, struct s_140efb730_2 *a3, struct s_140efb730_3 *a4)
{
    int32_t v1, v2, v8, v9, v10, v13;
    uint64_t v3, v4, v5, v7, v11, v12, v14;
    uint32_t v6;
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
        if ((uint32_t)sub_140f1cab0(*(uint64_u *)(v3 + a3->f0x0_64)) == 1) {
            v4 = a4->f0x0_64;
            v5 = v4 + ((int64_t)(int32_t)a4->f0x8_32 << 2);
            if (v4 < v5) {
                v6 = *(uint32_u *)(*(uint64_u *)(a3->f0x0_64 + v3) + 136);
                while (*(uint32_u *)v4 != v6) {
                    v4 = v4 + 4;
                    if (v4 >= v5) goto L_b11;
                }
                if ((uint32_t)((v4 - a4->f0x0_64) >> 2) != -1) goto L_b12;
            }
        }
    L_b11:
        if (a4->f0x8_32 != 0) goto continue_b17;
    L_b12:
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
    continue_b17:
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
