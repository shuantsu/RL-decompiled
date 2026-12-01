/* sub_140e33680 @ 0x140e33680
 * 307 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33727 sub_1402d4070
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e33680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e19cc0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e33680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33680_0) == 76, "");

struct s_140e33680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33680_2) == 66, "");

// 0x140e33680 sub_140e33680 (307 bytes)
// likely: the result (heuristic)
void *sub_140e33680(struct s_140e33680_0 *a1, void *a2, struct s_140e33680_2 *a3)
{
    int32_t v1, v4;
    uint64_t v2, v5, v6, v8, v10;
    uint32_t v3, v9, v11;
    uint8_t v7;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v2 = a3->f0x0_64;
    v3 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)((uint32_t)(v2 >> 32) * 23 + (uint32_t)v2) & ((int64_t)v1 - 1)) << 2));
    if (v3 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v4 = v3;
    do {
        v5 = (int64_t)v4 * 88;
        v6 = v5 + a1->f0x0_64;
        v7 = *(uint8_t *)(v6 + 64);
        if (v7 != a3->f0x40_8 || *(uint8_t *)(v6 + 65) != a3->f0x41_8) goto continue_b19;
        if (v7 == 2 || v7 == 3) {
            if (*(uint64_u *)v6 == 0 || a3->f0x0_64 == 0) {
                v8 = *(uint64_u *)(v6 + 8);
                if (v8 == 0) {
                    v9 = *(uint64_u *)v6 == a3->f0x0_64;
                } else {
                    v10 = a3->f0x8_64;
                    if (v10 == 0) {
                        v9 = *(uint64_u *)v6 == a3->f0x0_64;
                    } else if (v8 != v10 || *(uint64_u *)(v6 + 16) != a3->f0x10_64) {
                        v9 = 0;
                    } else {
                        v9 = 1;
                    }
                }
            } else {
                v9 = *(uint64_u *)v6 == a3->f0x0_64;
            }
        } else if (v7 != 11) {
            v9 = *(uint64_u *)v6 == a3->f0x0_64;
        } else {
            v9 = (uint32_t)sub_1402d4070(v6 + 48, (void *)a3 + 48);
        }
        if (v9 != 0) {
            *(uint32_u *)a2 = v4;
            return a2;
        }
    continue_b19:
        v11 = *(uint32_u *)(v5 + a1->f0x0_64 + 80);
        v4 = v11;
    } while (v4 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}
