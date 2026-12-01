/* sub_1408d9640 @ 0x1408d9640
 * 91 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9664 sub_14096b1b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408d9640(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d9640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14096b1b0_0 * */
    uint64_t f0x2f8_64; /* struct s_1408d9640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9640_0) == 768, "");

struct s_14096b1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d9640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9640_32) == 120, "");

// 0x1408d9640 sub_1408d9640 (91 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1408d9640(struct s_1408d9640_0 *a1, uint64_t a2)
{
    struct s_14096b1b0_0 *v1;
    int32_t v2;
    void *v3;

    v1 = (struct s_14096b1b0_0 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (a1->f0x2f8_64 != 0) {
        v2 = (uint32_t)sub_14096b1b0(v1, a2);
        if (v2 == -1) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x2f8_64 + 112) + ((int64_t)v2 << 3));
        }
        return v3;
    }
    return NULL;
}
