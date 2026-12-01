/* sub_14143cf80 @ 0x14143cf80
 * 173 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143cff6 sub_14143c9d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143cf80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143cf80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14143cf80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143cf80_0) == 56, "");

struct s_14143cf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14143cf80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143cf80_32) == 16, "");

// 0x14143cf80 sub_14143cf80 (173 bytes)
// likely: the result (heuristic)
void *sub_14143cf80(struct s_14143cf80_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14143cf80_32 *v2, *v4;
    void *v3;

    v1 = a5;
    v2 = (struct s_14143cf80_32 *)a1->f0x30_64;
    v3 = (void *)a1 + 40;
    if (v2 == v3) {
        return NULL;
    }
    for (;;) {
        v4 = (struct s_14143cf80_32 *)v2->f0x8_64;
        if ((uint8_t)sub_14143c9d0(v2, a2, a3, a4, v1) != 0) break;
        if (v4 == v3) {
            return NULL;
        }
        v2 = v4;
    }
    return (void *)v2;
}
