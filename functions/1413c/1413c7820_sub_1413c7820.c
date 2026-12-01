/* sub_1413c7820 @ 0x1413c7820
 * 483 bytes, 39 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c78e1 (indirect)
 *   0x1413c7938 sub_1413c85e0
 *   0x1413c795e memcpy (import)
 *   0x1413c798a memcpy (import)
 *   0x1413c79a8 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c7820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c7820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413c7820_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7820_0) == 16, "");

// 0x1413c7820 sub_1413c7820 (483 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7820(struct s_1413c7820_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v7, *v10, *v17;
    uint64_t v3, v6, v8, v9, v11, v12, v13, v14;
    uint32_t v4, v5, v15, v16;

    if (a3 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffe);
        v2 = v1 + 8;
        v3 = *(uint64_u *)v2 - a3;
        if (v3 <= 1) {
            if (v3 != 1) {
                a1->f0x0_64 = 0;
            } else if (a2 == 0) {
                a1->f0x0_64 = *(uint64_u *)(v1 + (a3 << 3) + 16);
            } else {
                a1->f0x0_64 = *(uint64_u *)(v1 + 16);
            }
            a1->f0x8_64 = 0;
            v4 = *(uint32_u *)v1;
            v5 = v4 - 1;
            *(uint32_u *)v1 = v5;
            if (v4 != 1) {
                v6 = v5;
            } else {
                v7 = *(ptr_u *)&g_14251f348;
                v6 = VCALL(v7, 12)(v7, v1, v3) /* likely */;
            }
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v8 = a1->f0x8_64;
        if (v8 == 0) {
            v9 = ((v3 + 1) & 0xfffffffffffffffc) + 2;
        } else {
            rax = v8 >> 1;
            if (rax < v3 || v8 <= 10) {
                v9 = v8;
            } else {
                v9 = ((v3 + 1) & 0xfffffffffffffffc) + 2;
            }
        }
        if (v9 == v8) {
            if (a2 < v3) {
                v10 = v1 + ((a2 + 2) << 3);
                v11 = v3 - a2;
                do {
                    rax = *(uint64_u *)(v10 + (a3 << 3));
                    *(uint64_u *)v10 = rax;
                    v10 = v10 + 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
            }
            *(uint64_u *)v2 = v3;
        } else {
            v12 = sub_1413c85e0(a1, v9, v3);
            if (v12 == 0) {
                return v12;
            }
            if (a2 != 0) {
                memcpy(v12 + 16, v1 + 16, a2 << 3) /* likely */;
            }
            v13 = *(uint64_u *)v2;
            v14 = a2 + a3;
            if (v14 < v13) {
                memcpy(v12 + ((a2 + 2) << 3), v1 + ((v14 + 2) << 3), (v13 - a2 - a3) << 3) /* likely */;
            }
            v15 = *(uint32_u *)v1;
            v16 = v15 - 1;
            *(uint32_u *)v1 = v16;
            if (v15 != 1) {
                rax = v16;
            } else {
                v17 = *(ptr_u *)&g_14251f348;
                rax = VCALL(v17, 12)(v17, v1) /* likely */;
            }
            a1->f0x0_64 = v12 | 1;
        }
        a1->f0x8_64 = v9;
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = a1->f0x8_64;
    if (rax == 0) {
        a1->f0x0_64 = 0;
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (a3 == 2) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (a2 == 0) {
        a1->f0x0_64 = rax;
    }
    a1->f0x8_64 = 0;
    return (rax & 0xffffffffffffff00) | 1;
}
