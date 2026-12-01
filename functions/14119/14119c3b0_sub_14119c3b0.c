/* sub_14119c3b0 @ 0x14119c3b0
 * 69 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c3b7 __chkstk
 *   0x14119c3df sub_1411e82c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119c3b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119c3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_14119c3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c3b0_0) == 2328, "");

struct s_14119c3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c3b0_32) == 704, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119c3b0 sub_14119c3b0 (69 bytes)
// likely: the result (heuristic)
struct s_1411e82c0_0 *sub_14119c3b0(struct s_14119c3b0_0 *a1)
{
    struct s_14119c3b0_32 *v1;
    struct s_1411e82c0_0 *v2;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14119c3b0_32 *)a1->f0x910_64;
    if (v1 != NULL) {
        v2 = (struct s_1411e82c0_0 *)v1->f0x2b8_64;
        if (v2 != NULL) {
            sub_1411e82c0(v2);
        }
        return v2;
    }
    return NULL;
}
