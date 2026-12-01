/* sub_1417256e0 @ 0x1417256e0
 * 201 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141725733 sub_1417260d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417256e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417256e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417256e0_0) == 24, "");

// 0x1417256e0 sub_1417256e0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1417256e0(struct s_1417256e0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v11;
    void *v6, *v7, *v8, *v9, *v10;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = a1->f0x10_64 - v3;
    } else {
        v4 = 0;
    }
    v5 = a3 - (uint32_t)v3 + a1->f0x8_32;
    if (v4 < v5) {
        sub_1417260d0(a1, v5 << 1);
        a2 = a2 - v3 + a1->f0x0_64;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = a2 - 1;
    v8 = v6 - 1;
    v9 = v6 + (v2 - 1);
    while (v8 != v7) {
        v10 = v8 - 1;
        *(uint8_t *)v9 = *(uint8_t *)v8;
        v8 = v10;
        v9 = v9 - 1;
    }
    if (!v1) {
        v11 = v2;
        do {
            *(uint8_t *)a2 = *(uint8_t *)a4;
            a2 = a2 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    a1->f0x8_64 = a1->f0x8_64 + v2;
    return;
}
