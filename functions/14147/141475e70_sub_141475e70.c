/* sub_141475e70 @ 0x141475e70
 * 353 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141475eb8 sub_1413a94e0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141475e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475e70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475e70_32) == 16, "");

struct s_141475e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475e70_33) == 16, "");

struct s_141475e70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475e70_34) == 16, "");

// 0x141475e70 sub_141475e70 (353 bytes)
// likely: the result (heuristic)
void *sub_141475e70(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7, v8, v10, v12, v13;
    struct s_141475e70_32 *v3, *v6;
    void *v5;
    struct s_141475e70_33 *v9;
    struct s_141475e70_34 *v11;

    v1 = a2 - 1;
    v2 = v1 < 63 ? v1 : 63;
    v3 = (struct s_141475e70_32 *)(*(uint64_u *)a1 >> ((uint8_t)v2 & 0x3f));
    if (v3 != NULL) {
        v4 = (uint8_t)sub_1413a94e0(v3) + v2;
        v5 = a1 + 8 + (v4 << 3);
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_141475f28;
            v3 = v6;
            do {
                v7 = v3->f0x8_64;
                if ((((uint64_t)v3 + a3) & ~a3) + (a2 << 4) > ((((uint64_t)((uint32_t)v7 & 0xf) << 4) | (v3->f0x0_32 & 0xf)) << 4) + (uint64_t)v3) goto continue_141475f1f;
                v8 = (uint64_t)a1 + (v4 << 3) + 8;
                v9 = *(ptr_u *)v8;
                if ((void *)v3 == v9) {
                    v10 = v9->f0x8_64 & 0xfffffffffffffff0;
                    if ((uint64_t)v9 == v10) {
                        *(uint64_u *)v8 = 0;
                        *(uint64_u *)a1 = *(uint64_u *)a1 & ~((uint64_t)1 << (v4 & 0x3f));
                        return (void *)v3;
                    }
                    *(uint64_u *)v8 = v10;
                    v11 = (struct s_141475e70_34 *)(v3->f0x0_64 & 0xfffffffffffffff0);
                    v12 = ((v3->f0x8_32 ^ v11->f0x8_32) & 0xf) ^ v3->f0x8_64;
                } else {
                    v11 = (struct s_141475e70_34 *)(v3->f0x0_64 & 0xfffffffffffffff0);
                    v12 = (((uint32_t)v7 ^ v11->f0x8_32) & 0xf) ^ v7;
                }
                v11->f0x8_64 = v12;
                v13 = v3->f0x8_64 & 0xfffffffffffffff0;
                *(uint64_u *)v13 = ((v3->f0x0_32 ^ *(uint32_u *)v13) & 0xf) ^ v3->f0x0_64;
                return (void *)v3;
            continue_141475f1f:
                v3 = (struct s_141475e70_32 *)(v7 & 0xfffffffffffffff0);
            } while (v3 != v6);
        continue_141475f28:
            v4 = v4 + 1;
            if (v4 >= 64) {
                v3 = NULL;
                break;
            }
            v5 = v5 + 8;
        }
    }
    return (void *)v3;
}
