/* sub_1400d7f80 @ 0x1400d7f80
 * 270 bytes, 14 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7ff6 (indirect)
 *   0x1400d805c (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d7f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d7f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1400d7f80_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7f80_0) == 72, "");

struct s_1400d7f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d7f80_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7f80_32) == 56, "");

// 0x1400d7f80 sub_1400d7f80 (270 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1400d7f80(struct s_1400d7f80_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1400d7f80_32 *v3;

    v1 = a5;
    v2 = *(uint64_u *)a3;
    v3 = (struct s_1400d7f80_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        if (v2 == 0) {
            v4 = 0;
            v2 = v4;
            v5 = 0;
            *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
            return v5;
        }
        v4 = v2;
    } else {
        v6 = a1->f0x30_64;
        do {
            v7 = v3->f0x28_64;
            v8 = v3->f0x30_64 - v7 - v6;
            v9 = v8 >= v2 ? v2 : v8;
            v5 = VCALL(a2, 35)(a2, a4, v7 + v3->f0x20_64 + v6, v9, 0, v1) /* likely */;
            if (v5 != 0) {
                *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
                return v5;
            }
            a1->f0x28_64 = a1->f0x28_64 + v9;
            v4 = v2 - v9;
            if (v2 == v9) {
                a1->f0x30_64 = a1->f0x30_64 + v9;
                v4 = 0;
                v2 = v4;
                v5 = 0;
                *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
                return v5;
            }
            v3 = *(ptr_u *)a1->f0x20_64;
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x30_64 = 0;
            v6 = 0;
            v2 = v4;
        } while (v3 != NULL);
    }
    v10 = a1->f0x40_64;
    if (v10 == 0) {
        v2 = v4;
        v5 = 0;
        *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
        return v5;
    }
    v11 = v10 >= v4 ? v4 : v10;
    v5 = VCALL(a2, 35)(a2, a4, a1->f0x38_64, v11, 0, v1) /* likely */;
    if (v5 != 0) {
        v2 = v4;
        *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
        return v5;
    }
    a1->f0x38_64 = a1->f0x38_64 + v11;
    a1->f0x40_64 = a1->f0x40_64 - v11;
    v4 = v4 - v11;
    v2 = v4;
    v5 = 0;
    *(uint64_u *)a3 = *(uint64_u *)a3 - v2;
    return v5;
}
