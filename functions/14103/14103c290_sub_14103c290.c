/* sub_14103c290 @ 0x14103c290
 * 169 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c2a8 sub_141039380
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103c290(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103c290_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c290_2) == 24, "");

struct s_14103c290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103c290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c290_32) == 16, "");

struct s_14103c290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c290_33) == 77, "");

// 0x14103c290 sub_14103c290 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14103c290(void *a1, uint8_t a2, struct s_14103c290_2 *a3)
{
    struct s_14103c290_32 *v1, *v2;
    struct s_14103c290_33 *v3;
    uint32_t v4, v5, v6, v7, v9;
    uint64_t v8, v10, v11;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14103c290_32 *)sub_141039380(a1 + 168, a2, &shadow_1);
    v2 = shadow_1 != 0 ? v1 : NULL;
    if (v2 == NULL) {
        a3->f0x0_32 = 0;
        return;
    }
    v3 = (struct s_14103c290_33 *)v2->f0x8_64;
    if (v3->f0x4c_8 == 0) {
        a3->f0x0_32 = 0;
        return;
    }
    v4 = a3->f0x0_32;
    v5 = v3->f0x18_32;
    if (v4 == 0) {
        a3->f0x0_32 = v5;
        return;
    }
    if (v4 <= v5) {
        v6 = v4;
    } else {
        a3->f0x0_32 = v5;
        v6 = v5;
    }
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = v7;
        v9 = v7 + 1;
        v10 = v8 << 5;
        v11 = v8 << 3;
        *(uint64_u *)(v11 + a3->f0x8_64) = v3->f0x10_64 + v10;
        *(uint64_u *)(v11 + a3->f0x10_64) = *(uint64_u *)(v10 + v3->f0x10_64 + 24);
        v7 = v9;
    } while (v7 < a3->f0x0_32);
    return;
}
