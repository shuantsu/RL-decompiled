/* sub_1415609f0 @ 0x1415609f0
 * 260 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560a2f sub_141577e30
 *   0x141560a73 sub_1416202b0
 *   0x141560a7a sub_141620270
 *   0x141560ac8 sub_141549ef0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415609f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415609f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415609f0_0) == 104, "");

struct s_1415609f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415609f0_2) == 16, "");

// 0x1415609f0 sub_1415609f0 (260 bytes)
// likely: that there is no result (heuristic)
void sub_1415609f0(struct s_1415609f0_0 *a1, uint32_t a2, struct s_1415609f0_2 *a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint32_t v5;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x0_64 != a1->f0x40_64) {
        if (a2 != 0) {
            local_18 = (uint64_t)&a1->f0x10_64;
            v1 = a2;
            do {
                a1->f0x10_64 = a1->f0x0_64;
                v2 = (void *)a1->f0x60_64;
                local_10 = (uint64_t)a3;
                sub_141549ef0((void *)a1 + 88, v2, &local_18);
                a1->f0x0_64 = a1->f0x0_64 + 1;
                a3 = (void *)a3 + 32;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    } else {
        if (a2 == 0) {
            a1->f0x0_64 = a1->f0x40_64;
            return;
        }
        v3 = a2;
        do {
            sub_141577e30((void *)a1 + 56, a1->f0x50_64, a1->f0x40_64 + 1);
            v4 = a1->f0x38_64 - 32 + (a1->f0x40_64 << 5);
            if (v4 == 0) goto continue_b8;
            *(uint32_u *)v4 = a3->f0x0_32;
            *(uint64_u *)(v4 + 8) = a3->f0x8_64;
            *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)a3 + 16);
            v5 = a3->f0x0_32;
            if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b8;
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141620270(a3);
            } else {
                sub_1416202b0(a3);
            }
        continue_b8:
            a3 = (void *)a3 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
        a1->f0x0_64 = a1->f0x40_64;
    }
    return;
}
