/* sub_14065a4c0 @ 0x14065a4c0
 * 283 bytes, 25 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065a555 sub_1402d4070
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14065a4c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065a4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a4c0_1) == 66, "");

struct s_14065a4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64; /* pointer */
    uint32_t f0x638_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a4c0_0) == 1596, "");

// 0x14065a4c0 sub_14065a4c0 (283 bytes)
// likely: the result (heuristic)
int32_t sub_14065a4c0(struct s_14065a4c0_0 *a1, struct s_14065a4c0_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v6, v8;
    int32_t v3, v9;
    uint8_t v5;

    if (a2->f0x8_64 == 0 && (v1 = a2->f0x38_32, (v1 == 0 ? 0 : v1 - 1) == 0) && a2->f0x0_64 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x638_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x630_64 + v2;
        v5 = *(uint8_t *)(v4 + 64);
        if (v5 != a2->f0x40_8 || *(uint8_t *)(v4 + 65) != a2->f0x41_8) goto continue_b21;
        if (v5 == 2 || v5 == 3) {
            if (*(uint64_u *)v4 == 0 || a2->f0x0_64 == 0) {
                v6 = *(uint64_u *)(v4 + 8);
                if (v6 == 0) {
                    v7 = *(uint64_u *)v4 == a2->f0x0_64;
                } else {
                    v8 = a2->f0x8_64;
                    if (v8 == 0) {
                        v7 = *(uint64_u *)v4 == a2->f0x0_64;
                    } else if (v6 != v8 || *(uint64_u *)(v4 + 16) != a2->f0x10_64) {
                        v7 = 0;
                    } else {
                        v7 = 1;
                    }
                }
            } else {
                v7 = *(uint64_u *)v4 == a2->f0x0_64;
            }
        } else if (v5 != 11) {
            v7 = *(uint64_u *)v4 == a2->f0x0_64;
        } else {
            v7 = (uint32_t)sub_1402d4070(v4 + 48, (void *)a2 + 48);
        }
        if (v7 != 0) {
            return 1;
        }
    continue_b21:
        v9 = v3 + 1;
        v2 = v2 + 80;
        v3 = v9;
    } while (v3 < (int32_t)a1->f0x638_32);
    return 0;
}
