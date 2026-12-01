/* sub_141396f00 @ 0x141396f00
 * 193 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396f25 sub_141396a70
 *   0x141396f5a sub_1413971f0
 *   0x141396f86 sub_141397230
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141396f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396f00_1) == 48, "");

struct s_141396f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396f00_0) == 8, "");

struct s_141396f00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141396f00_1 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396f00_2) == 80, "");

struct s_141396f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396f00_32) == 80, "");

// 0x141396f00 sub_141396f00 (193 bytes)
// likely: the result (heuristic)
int8_t sub_141396f00(struct s_141396f00_0 *a1, struct s_141396f00_1 *a2, struct s_141396f00_2 *a3)
{
    struct s_141396f00_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_141396f00_32 *)sub_141396a70((void *)a1 + 32, a3);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x40_64 != (uint64_t)a2 || (uint64_t)a3 < (uint64_t)v1) {
        return 0;
    }
    if ((uint64_t)a3 < (v1->f0x48_64 << ((uint8_t)a1->f0x0_64 & 0x3f)) + (uint64_t)v1) {
        sub_1413971f0(a1, v1, /*out rax*/ &v2);
        v3 = (uint8_t)a1->f0x0_64 & 0x3f;
        v4 = shl64(v1->f0x48_64, v3) - (uint64_t)a3 + (uint64_t)v1;
        if ((uint64_t)v1 < (uint64_t)a3) {
            sub_141397230(a1, v1, a2, ashr64((uint64_t)a3 - (uint64_t)v1, v3));
            a3->f0x40_64 = (uint64_t)a2;
            v2 = v4 >> ((uint8_t)a1->f0x0_64 & 0x3f);
            a3->f0x48_64 = v2;
        }
        a2->f0x28_64 = a2->f0x28_64 - v4;
        return 1;
    }
    return 0;
}
