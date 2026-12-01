/* sub_140ee7ab0 @ 0x140ee7ab0
 * 325 bytes, 21 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee7b03 sub_140324c10
 *   0x140ee7b74 sub_1402d7bd0
 *   0x140ee7b95 sub_140324c10
 *   0x140ee7bd3 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee7ab0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee7ab0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee7ab0_1) == 16, "");

struct s_140ee7ab0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7ab0_3) == 12, "");

struct s_140ee7ab0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7ab0_2) == 12, "");

// 0x140ee7ab0 sub_140ee7ab0 (325 bytes)
// likely: the result (heuristic)
struct s_140ee7ab0_1 *sub_140ee7ab0(uint64_t a1, struct s_140ee7ab0_1 *a2, struct s_140ee7ab0_2 *a3, struct s_140ee7ab0_3 *a4)
{
    int32_t v1, v2, v9, v10, v11, v14;
    void *v3, *v8;
    uint64_t v4, v5, v6, v7, v12, v13, v15;
    uint32_t local_38;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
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
        v3 = (void *)a3->f0x0_64;
        v4 = v2;
        v5 = a4->f0x0_64;
        v6 = v5 + ((int64_t)(int32_t)a4->f0x8_32 << 3);
        v7 = *(uint64_u *)(v3 + (v4 << 3));
        v8 = (void *)v5;
        while ((uint64_t)v8 < v6) {
            if (*(uint64_u *)v8 == v7) {
                if ((uint32_t)(((uint64_t)v8 - v5) >> 3) != -1) goto continue_b14;
                break;
            }
            v8 = v8 + 8;
        }
        v9 = a2->f0x8_32;
        v10 = v9 + 1;
        a2->f0x8_32 = v10;
        v11 = a2->f0xc_32;
        if (v10 > v11) {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
            a2->f0xc_32 = v12;
            v13 = a2->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v9 << 3)) = *(uint64_u *)(v3 + (v4 << 3));
    continue_b14:
        v2 = v2 + 1;
    }
    v14 = a2->f0x8_32;
    if (a2->f0xc_32 != (uint32_t)v14) {
        a2->f0xc_32 = v14;
        v15 = a2->f0x0_64;
        if (v15 != 0 || v14 >= 1) {
            a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    return a2;
}
