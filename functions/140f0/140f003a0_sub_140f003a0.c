/* sub_140f003a0 @ 0x140f003a0
 * 459 bytes, 27 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8830
 * calls:
 *   0x140f00401 sub_140324c10
 *   0x140f004a3 sub_1402d7bd0
 *   0x140f004c0 sub_140324c10
 *   0x140f00537 sub_1402d7bd0
 *   0x140f00554 sub_140324c10
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f003a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f003a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f003a0_1) == 16, "");

struct s_140f003a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f003a0_2) == 12, "");

// 0x140f003a0 sub_140f003a0 (459 bytes)
// likely: the result (heuristic)
struct s_140f003a0_1 *sub_140f003a0(uint64_t a1, struct s_140f003a0_1 *a2, struct s_140f003a0_2 *a3)
{
    int32_t v1, v3, v5, v10, v12, v13, v17, v19, v20, v21;
    bool v2, v11, v18;
    void *v4, *v6;
    uint64_t v7, v14, v15, v16, v22, v23, v24;
    uint16_t v8;
    uint32_t v9;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = a3->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        return a2;
    }
    v3 = v2 ? 1 : v1;
    if (v3 >= 1) {
        a2->f0xc_32 = v3;
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
    }
    v4 = (void *)a3->f0x0_64;
    v5 = a3->f0x8_32;
    v6 = v4 + ((int64_t)v5 << 1);
    v7 = v5 == 0 ? (uint64_t)v6 : (uint64_t)v6 - 2;
    if ((uint64_t)v4 == v7) {
        return a2;
    }
    do {
        v8 = *(uint16_u *)v4;
        if ((v8 < 65 || v8 >= 91) && (uint16_t)(v8 - 192) >= 64) {
            v9 = (uint64_t)v8 - 97;
            if ((uint16_t)v9 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v9 & 0x3f)) & 1)) {
                if ((uint16_t)(v8 - 48) > 9) {
                    if (v8 != 32 && v8 != 9) goto continue_b18;
                    v10 = a2->f0x8_32;
                    v11 = v10 < 1;
                    v12 = v10 + ((uint32_t)v11 + 1);
                    a2->f0x8_32 = v12;
                    v13 = a2->f0xc_32;
                    if (v12 > v13) {
                        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                        a2->f0xc_32 = v14;
                        v15 = a2->f0x0_64;
                        if (v15 != 0 || (int32_t)v14 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                        }
                    }
                    v16 = v11 ? 0 : v10 - 1;
                    *(uint16_u *)(a2->f0x0_64 + (v16 << 1)) = 95;
                    *(uint16_u *)(a2->f0x0_64 + (v16 << 1) + 2) = 0;
                    goto continue_b18;
                }
                if (v8 == 0) goto continue_b18;
            }
        }
        v17 = a2->f0x8_32;
        v18 = v17 < 1;
        v19 = v18 ? 0 : v17 - 1;
        v20 = v17 + ((uint32_t)v18 + 1);
        a2->f0x8_32 = v20;
        v21 = a2->f0xc_32;
        if (v20 <= v21) {
            *(uint16_u *)(a2->f0x0_64 + ((int64_t)v19 << 1)) = v8;
            v22 = v19;
        } else {
            v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
            a2->f0xc_32 = v23;
            v24 = a2->f0x0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 1), 8) /* likely */;
                *(uint16_u *)(a2->f0x0_64 + ((int64_t)v19 << 1)) = v8;
                v22 = v19;
            } else {
                *(uint16_u *)(a2->f0x0_64 + ((int64_t)v19 << 1)) = v8;
                v22 = v19;
            }
        }
        *(uint16_u *)(a2->f0x0_64 + (v22 << 1) + 2) = 0;
    continue_b18:
        v4 = v4 + 2;
    } while ((uint64_t)v4 != v7);
    return a2;
}
