/* sub_140c1a500 @ 0x140c1a500
 * 331 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1a5ad sub_1402d4070
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c1a500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1a500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a500_0) == 76, "");

struct s_140c1a500_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a500_2) == 73, "");

// 0x140c1a500 sub_140c1a500 (331 bytes)
// likely: the result (heuristic)
void *sub_140c1a500(struct s_140c1a500_0 *a1, void *a2, struct s_140c1a500_2 *a3)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v11;
    uint32_t v4, v10, v12;
    uint8_t v8;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v2 = a3->f0x0_64;
    v3 = a1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + (((int32_t)(a3->f0x48_8 + ((uint32_t)(v2 >> 32) * 23 + (uint32_t)v2)) & ((int64_t)v1 - 1)) << 2));
    if (v4 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v5 = v4;
    do {
        v6 = (int64_t)v5 * 96;
        v7 = v6 + a1->f0x0_64;
        v8 = *(uint8_t *)(v7 + 64);
        if (v8 != a3->f0x40_8 || *(uint8_t *)(v7 + 65) != a3->f0x41_8) goto continue_b19;
        if (v8 == 2 || v8 == 3) {
            if (*(uint64_u *)v7 == 0 || a3->f0x0_64 == 0) {
                v9 = *(uint64_u *)(v7 + 8);
                if (v9 == 0) {
                    v10 = *(uint64_u *)v7 == a3->f0x0_64;
                } else {
                    v11 = a3->f0x8_64;
                    if (v11 == 0) {
                        v10 = *(uint64_u *)v7 == a3->f0x0_64;
                    } else if (v9 != v11 || *(uint64_u *)(v7 + 16) != a3->f0x10_64) {
                        v10 = 0;
                    } else {
                        v10 = 1;
                    }
                }
            } else {
                v10 = *(uint64_u *)v7 == a3->f0x0_64;
            }
        } else if (v8 != 11) {
            v10 = *(uint64_u *)v7 == a3->f0x0_64;
        } else {
            v10 = (uint32_t)sub_1402d4070(v7 + 48, (void *)a3 + 48);
        }
        if (v10 != 0 && *(uint8_t *)(v7 + 72) == a3->f0x48_8) {
            *(uint32_u *)a2 = v5;
            return a2;
        }
    continue_b19:
        v12 = *(uint32_u *)(v6 + a1->f0x0_64 + 88);
        v5 = v12;
    } while (v5 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}
