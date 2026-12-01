/* sub_140f21d00 @ 0x140f21d00
 * 313 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f21d79 sub_140324c10
 *   0x140f21d81 sub_140f50dc0
 *   0x140f21d8b sub_1403378d0
 *   0x140f21d90 sub_140f4d240
 *   0x140f21d9a sub_1403378d0
 *   0x140f21de5 sub_1402d7bd0
 *   0x140f21e06 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f21d00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f21d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21d00_1) == 16, "");

struct s_140f21d00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21d00_3) == 12, "");

struct s_140f21d00_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f21d00_2) == 16, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f21d00 sub_140f21d00 (313 bytes)
// likely: the result (heuristic)
struct s_140f21d00_1 *sub_140f21d00(uint64_t a1, struct s_140f21d00_1 *a2, struct s_140f21d00_2 *a3, struct s_140f21d00_3 *a4)
{
    int32_t v1, v7, v8, v9;
    uint64_t v2, v4, v10, v11;
    void *v3, *v5;
    uint32_t v6;
    uint32_t local_28;

    a2->f0x0_64 = 0;
    a2->f0x0_64 = a3->f0x0_64;
    a3->f0x0_64 = 0;
    a2->f0x8_32 = a3->f0x8_32;
    a2->f0xc_32 = a3->f0xc_32;
    a3->f0x8_64 = 0;
    local_28 = 1;
    v1 = a2->f0x8_32 + a4->f0x8_32;
    if (v1 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v1;
        v2 = a2->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    sub_1403378d0(sub_140f50dc0(), 0);
    sub_1403378d0(sub_140f4d240(), 0);
    v3 = (void *)a4->f0x0_64;
    v4 = ((int64_t)(int32_t)a4->f0x8_32 << 5) + (uint64_t)v3;
    for (; (uint64_t)v3 != v4; v3 = (uint64_t)v3 + 32) {
        if (*(uint64_u *)v3 != 0) continue;
        v5 = v3 + 8;
        if (*(uint64_u *)v5 > 0x10000) continue;
        v6 = *(uint64_u *)v3 != 0 ? 0 : *(uint64_u *)v5;
        v7 = a2->f0x8_32;
        v8 = v7 + 1;
        a2->f0x8_32 = v8;
        v9 = a2->f0xc_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
            a2->f0xc_32 = v10;
            v11 = a2->f0x0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x0_64 + ((int64_t)v7 << 2)) = v6;
    }
    return a2;
}
