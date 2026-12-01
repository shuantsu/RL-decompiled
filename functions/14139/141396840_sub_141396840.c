/* sub_141396840 @ 0x141396840
 * 187 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396871 sub_141396a70
 *   0x1413968a4 sub_141396e80
 *   0x1413968b0 sub_14135fc20
 *   0x1413968d9 sub_141397230
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141396840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396840_1) == 48, "");

struct s_141396840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396840_0) == 48, "");

struct s_141396840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396840_32) == 80, "");

// 0x141396840 sub_141396840 (187 bytes)
// likely: that there is no result (heuristic)
void sub_141396840(struct s_141396840_0 *a1, struct s_141396840_1 *a2, uint64_t a3)
{
    struct s_141396840_32 *v1, *v3;
    void *v2;
    uint64_t v4, v5;

    v1 = (struct s_141396840_32 *)(a2->f0x20_64 + a2->f0x28_64);
    v2 = (void *)a1 + 32;
    v3 = (struct s_141396840_32 *)sub_141396a70(v2, (void *)v1 - 1);
    if (v3 == NULL) {
        v3 = v1;
        v4 = a3 >> ((uint8_t)a1->f0x0_64 & 0x3f);
    } else if (v3->f0x40_64 != (uint64_t)a2) {
        v3 = v1;
        v4 = a3 >> ((uint8_t)a1->f0x0_64 & 0x3f);
    } else {
        v5 = v3->f0x48_64;
        if ((v5 << ((uint8_t)a1->f0x0_64 & 0x3f)) + (uint64_t)v3 != (uint64_t)v1) {
            v3 = v1;
            v4 = a3 >> ((uint8_t)a1->f0x0_64 & 0x3f);
        } else {
            a1->f0x28_64 = a1->f0x28_64 - v5;
            sub_141396e80((void *)a1 + 24, v3);
            sub_14135fc20(v2, v3);
            v4 = (a3 >> ((uint8_t)a1->f0x0_64 & 0x3f)) + v3->f0x48_64;
        }
    }
    sub_141397230(a1, v3, a2, v4);
    a2->f0x28_64 = a2->f0x28_64 + a3;
    return;
}
