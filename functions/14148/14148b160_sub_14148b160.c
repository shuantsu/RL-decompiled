/* sub_14148b160 @ 0x14148b160
 * 315 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148b271 sub_1413a95b0
 *   0x14148b27b sub_1413a9c70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148b160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148b160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148b160_1) == 64, "");

struct s_14148b160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148b160_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148b160_2) == 40, "");

// 0x14148b160 sub_14148b160 (315 bytes)
// likely: that there is no result (heuristic)
void sub_14148b160(void *a1, struct s_14148b160_1 *a2, struct s_14148b160_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15;
    uint8_t v2, v13;
    uint32_t v8;
    void *v16;

    v1 = a2->f0x30_64 + a2->f0x38_64;
    v2 = (uint8_t)*(uint64_u *)a1 & 0x3f;
    v3 = ashr64((uint64_t)a3 - a2->f0x38_64, v2);
    v4 = lshr64(a4, v2);
    v5 = (uint64_t)a2 + (v3 >> 5 << 2) + 64;
    *(uint32_u *)v5 = *(uint32_u *)v5 & ~((uint32_t)1 << ((uint32_t)v3 & 0x1f));
    v6 = v4 + v3;
    v7 = v6 - 1;
    v8 = (uint32_t)v7 & 0x1f;
    v9 = (uint64_t)a2 + (v7 >> 5 << 2) + 64;
    *(uint32_u *)v9 = *(uint32_u *)v9 & ~shl32(1, v8);
    if (v3 == 0) {
        v10 = v8;
        v11 = (a4 & 0xffffffffffffff00) | 0;
    } else {
        v12 = v3 - 1;
        v10 = v12 >> 5;
        if (lshr32(*(uint32_u *)((void *)a2 + (v10 << 2) + 64), (uint32_t)((uint8_t)v12 & 0x1f)) & 1) {
            v11 = (a4 & 0xffffffffffffff00) | 0;
        } else {
            v11 = (a4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint64_t)a3 + a4 >= v1 || lshr32(*(uint32_u *)((void *)a2 + (v6 >> 5 << 2) + 64), (uint32_t)((uint8_t)v6 & 0x1f)) & 1) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    v14 = v4 << ((uint8_t)*(uint64_u *)a1 & 0x3f);
    if (v4 > 64) {
        v15 = v14 + (uint64_t)a3;
        *(uint32_u *)(v15 - 4) = 65;
        a3->f0x18_32 = 65;
        *(uint64_u *)(v15 - 16) = v4;
        a3->f0x20_64 = v4;
    } else {
        *(uint32_u *)((void *)a3 + v14 - 4) = v4;
        a3->f0x18_32 = v4;
    }
    a3->f0x10_64 = (uint64_t)a2;
    v16 = a1 + 16;
    if ((v13 | (uint8_t)v11) == 0) {
        sub_1413a9c70(v16, a3);
    } else {
        sub_1413a95b0(v16, a3, *(uint64_u *)a1, v11, v13);
    }
    return;
}
