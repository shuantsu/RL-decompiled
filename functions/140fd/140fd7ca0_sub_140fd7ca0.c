/* sub_140fd7ca0 @ 0x140fd7ca0
 * 112 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7cc3 sub_14100c6d0
 *   0x140fd7cd0 sub_14100c6d0
 *   0x140fd7cd8 sub_1410373b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd7ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fd7ca0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7ca0_0) == 64, "");

struct s_140fd7ca0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd7ca0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7ca0_16) == 32, "");

struct s_1410373b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd7ca0 sub_140fd7ca0 (112 bytes)
// likely: the result (heuristic)
struct s_140fd7ca0_16 *sub_140fd7ca0(struct s_140fd7ca0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140fd7ca0_16 *v1;

    v1 = (struct s_140fd7ca0_16 *)a1->f0x38_64;
    if (v1 == NULL) {
        return NULL;
    }
    do {
        if (*(uint64_u *)sub_14100c6d0(v1) != a2) goto continue_140fd7ce2;
        if (sub_1410373b0(sub_14100c6d0(v1)) == a3) {
            return v1;
        }
    continue_140fd7ce2:
        v1 = (struct s_140fd7ca0_16 *)v1->f0x18_64;
    } while (v1 != NULL);
    return NULL;
}
