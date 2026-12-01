/* sub_1416f0d90 @ 0x1416f0d90
 * 249 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0dc9 sub_1416f0b50
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1416f0d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0d90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f0d90_2 * */
    uint64_t f0x8_64; /* struct s_1416f0d90_2 * */
    uint64_t f0x10_64; /* struct s_1416f0d90_2 * */
    uint64_t f0x18_64; /* struct s_1416f0d90_2 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0d90_2) == 44, "");

struct s_1416f0d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0d90_0) == 12, "");

// 0x1416f0d90 sub_1416f0d90 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f0d90(struct s_1416f0d90_0 *a1, uint64_t a2, struct s_1416f0d90_2 *a3)
{
    struct s_1416f0d90_2 *v1;
    int64_t v2, v3;
    bool v4, v5;
    int32_t v6, v7, v8, v9;
    uint128_t v10;
    uint128_t local_18;

    if (a3 == NULL) {
        return a2;
    }
    if (a2 == 0) {
        a3->f0x8_64 = a2;
        a3->f0x0_64 = a2;
    } else {
        local_18 = *(uint128_u *)a1;
        v1 = (struct s_1416f0d90_2 *)sub_1416f0b50(&local_18, a2);
        v2 = a1->f0x0_64;
        v3 = v1->f0x20_64;
        v4 = v2 < v3;
        if (!v4) {
            v5 = v2 > v3;
            if (!v5) {
                v6 = a1->f0x8_32;
                v7 = v1->f0x28_32;
                if (v6 >= v7 && v6 <= v7) {
                    a3->f0x10_64 = (uint64_t)v1;
                    a3->f0x20_64 = 0xffffffffffffffff;
                    *(uint64_u *)((void *)a3 + 40) = 0xffffffff;
                    a3->f0x18_64 = v1->f0x18_64;
                    *(ptr_u *)(v1->f0x18_64 + 16) = a3;
                    v1->f0x18_64 = (uint64_t)a3;
                    return (uint64_t)v1;
                }
                if (v4) goto L_1416f0e56;
                if (!v5) {
                    v8 = a1->f0x8_32;
                    v9 = v1->f0x28_32;
                    if (v8 < v9 || (v8 > v9) < 0) goto L_1416f0e56;
                }
            }
            a3->f0x8_64 = v1->f0x8_64;
            a3->f0x0_64 = (uint64_t)v1;
            v1->f0x8_64 = 0;
            goto L_1416f0e6c;
        }
    L_1416f0e56:
        a3->f0x0_64 = v1->f0x0_64;
        a3->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = 0;
    }
L_1416f0e6c:
    v10 = *(uint128_u *)a1;
    a3->f0x10_64 = (uint64_t)a3;
    a3->f0x18_64 = (uint64_t)a3;
    *(uint128_u *)&a3->f0x20_64 = v10;
    return (uint64_t)a3;
}
