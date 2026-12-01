/* sub_141740dd0 @ 0x141740dd0
 * 109 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740df3 sub_141740080
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141740dd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141740dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740dd0_1) == 24, "");

struct s_141740dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141740dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740dd0_32) == 16, "");

struct s_141740dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740dd0_33) == 16, "");

// 0x141740dd0 sub_141740dd0 (109 bytes)
// likely: the result (heuristic)
void *sub_141740dd0(void *a1, struct s_141740dd0_1 *a2)
{
    void *v1, *v4;
    struct s_141740dd0_33 *v2;
    int64_t v3;
    uint64_t v5;

    v1 = (void *)(*(uint64_u *)a1 + 8);
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = sub_141740080(v1, a2, v2->f0x8_64 & a2->f0x10_64);
        if (v3 >= 0) {
            v4 = (void *)v2 + (((v3 << 2) + 3 + v3) << 3);
            v5 = v4 == NULL ? 0 : (uint64_t)v4 + 24;
            if (v5 == 0) {
                return NULL;
            }
            return *(ptr_u *)v5;
        }
    }
    v4 = NULL;
    v5 = v4 == NULL ? 0 : (uint64_t)v4 + 24;
    if (v5 == 0) {
        return NULL;
    }
    return *(ptr_u *)v5;
}
