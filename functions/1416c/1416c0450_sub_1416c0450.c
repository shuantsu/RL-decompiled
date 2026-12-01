/* sub_1416c0450 @ 0x1416c0450
 * 281 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c04a9 sub_1413750f0
 *   0x1416c0549 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c0450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c0450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0450_32) == 16, "");

struct s_1416c0450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0450_33) == 24, "");

// 0x1416c0450 sub_1416c0450 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c0450(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v9, v14;
    struct s_1416c0450_32 *v3;
    int64_t v4, v6, v8;
    void *v5, *v12, *v13;
    struct s_1416c0450_33 *v7;
    uint8_t v10, v11;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    if (*(uint64_u *)a1 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a3 + v1) != 0);
    v2 = sub_1413750f0(a3, v1, 5381);
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x8_64;
    v5 = (void *)v3 + 16;
    v6 = v4 & v2;
    rax = v6 * 5;
    v7 = v5 + v6 * 40;
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v8 = v6;
    for (;;) {
        if (v7->f0x8_64 == (uint64_t)v6) {
            v9 = v7->f0x10_64;
            rax = v9;
            do {
                v10 = *(uint8_t *)rax;
                v11 = *(uint8_t *)(a3 - v9 + rax);
                if (v10 != v11) break;
                rax = rax + 1;
            } while (v11 != 0);
            if (v10 == v11) {
                if (v8 < 0 || v3 == NULL || v8 > v4) break;
                v12 = (void *)v3 + v8 * 40;
                v13 = *(ptr_u *)(v12 + 48);
                v14 = VCALL(v13, 1)(v13, a2, *(uint32_u *)(v12 + 40), a3, a4) /* likely */;
                return v14;
            }
        }
        v8 = v7->f0x0_64;
        if (v8 == -1) break;
        v7 = v5 + v8 * 40;
        rax = v8 * 5;
    }
    return (rax & 0xffffffffffffff00) | 0;
}
