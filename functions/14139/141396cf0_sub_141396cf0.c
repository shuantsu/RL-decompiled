/* sub_141396cf0 @ 0x141396cf0
 * 324 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396d60 sub_141396900
 *   0x141396d94 sub_1413971f0
 *   0x141396da8 sub_1413972d0
 *   0x141396e0b sub_141396b20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141396cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396cf0_0) == 16, "");

struct s_141396cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396cf0_1) == 48, "");

struct s_141396cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396cf0_32) == 80, "");

// 0x141396cf0 sub_141396cf0 (324 bytes)
// likely: the result (heuristic)
uint64_t sub_141396cf0(struct s_141396cf0_0 *a1, struct s_141396cf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10;
    struct s_141396cf0_32 *v7;
    void *v9;

    v1 = a6;
    v2 = v1 < a1->f0x8_64 ? a1->f0x8_64 : v1;
    v3 = -v2;
    v4 = (a4 - 1 + v2) & v3;
    v5 = (a5 - 1 + v2) & v3;
    if (v5 != v4) {
        if (v5 > v4) {
            v6 = a3 + v4;
            v7 = (struct s_141396cf0_32 *)sub_141396900((void *)a1 + 32, v6);
            if (v7 == NULL || v7->f0x40_64 != (uint64_t)a2 || (uint64_t)v7 != v6) {
                return (uint64_t)(v6 == a2->f0x28_64 + a2->f0x20_64) + 2;
            }
            v8 = (v7->f0x48_64 << ((uint8_t)a1->f0x0_64 & 0x3f)) + (uint64_t)v7;
            if (a3 + v5 <= v8) {
                sub_1413971f0(a1, v7);
                sub_1413972d0(a1, v7, v7, v5 - v4);
                return 0;
            }
            if (v8 == a2->f0x28_64 + a2->f0x20_64) {
                return 3;
            }
            return (uint64_t)(v6 == a2->f0x28_64 + a2->f0x20_64) + 2;
        }
        v9 = (void *)(a3 + v5);
        sub_141396b20(a1, a2, v9, v4 - v5, v2);
        v10 = (*(uint64_u *)(v9 + 72) << ((uint8_t)a1->f0x0_64 & 0x3f)) + a3 + v5 == a2->f0x28_64 + a2->f0x20_64;
    } else {
        v10 = 0;
    }
    return v10;
}
