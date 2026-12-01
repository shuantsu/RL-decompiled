/* sub_14173fba0 @ 0x14173fba0
 * 310 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173fc8d sub_141740370
 *   0x14173fc99 sub_141740160
 *   0x14173fcb0 sub_141740370
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173fba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173fba0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fba0_1) == 24, "");

struct s_14173fba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fba0_32) == 16, "");

struct s_14173fba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fba0_33) == 32, "");

// 0x14173fba0 sub_14173fba0 (310 bytes)
// likely: that there is no result (heuristic)
void sub_14173fba0(void *a1, struct s_14173fba0_1 *a2)
{
    struct s_14173fba0_32 *v1, *v13;
    uint64_t v2, v3, v5, v6, v7, v8, v11, v14;
    struct s_14173fba0_33 *v4, *v12;
    uint8_t v9, v10;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = a2->f0x10_64 & v2;
    v4 = (void *)v1 + (((v3 << 2) + 2 + v3) << 3);
    if (v4->f0x0_64 == -2) {
        return;
    }
    if ((v4->f0x18_64 & v2) != v3) {
        return;
    }
    v5 = v3;
    v6 = 0xffffffffffffffff;
    for (;;) {
        if ((v4->f0x18_64 & v2) == v3) {
            if (v4->f0x8_32 == a2->f0x0_32) {
                v7 = (v4->f0x10_64 & 0xfffffffffffffffc) + 12;
                v8 = (a2->f0x8_64 & 0xfffffffffffffffc) + 12 - v7;
                do {
                    v9 = *(uint8_t *)v7;
                    v10 = *(uint8_t *)(v7 + v8);
                    if (v9 != v10) break;
                    v7 = v7 + 1;
                } while (v10 != 0);
                if (v9 == v10) {
                    v11 = v4->f0x0_64;
                    if (v3 != v5) {
                        *(uint64_u *)((void *)v1 + v6 * 40 + 16) = v11;
                    } else if (v11 != -1) {
                        sub_141740370(v4);
                        v12 = (void *)v1 + v11 * 40 + 16;
                        sub_141740160(v4, v12);
                        v4 = v12;
                    }
                    sub_141740370(v4);
                    v13 = *(ptr_u *)a1;
                    v13->f0x0_64 = v13->f0x0_64 - 1;
                    break;
                }
            }
        }
        v14 = v4->f0x0_64;
        if (v14 == -1) break;
        v4 = (void *)v1 + (((v14 << 2) + 2 + v14) << 3);
        v6 = v5;
        v5 = v14;
    }
    return;
}
