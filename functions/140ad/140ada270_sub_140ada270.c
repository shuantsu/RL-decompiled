/* sub_140ada270 @ 0x140ada270
 * 102 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ada2a4 sub_140a647f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ada270(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ada270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ada270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada270_0) == 24, "");

struct s_140ada270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada270_1) == 12, "");

struct s_140ada270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a647f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada270_32) == 200, "");

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ada270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada270_33) == 812, "");

// 0x140ada270 sub_140ada270 (102 bytes)
// likely: the result (heuristic)
int32_t sub_140ada270(struct s_140ada270_0 *a1, struct s_140ada270_1 *a2)
{
    struct s_140ada270_32 *v1;
    struct s_140ada270_33 *v2;
    uint32_t v3;

    v1 = (struct s_140ada270_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ada270_33 *)sub_140a647f0(v1->f0xc0_64);
    if (v2 != NULL) {
        v3 = v2->f0x328_32;
        a2->f0x0_64 = v2->f0x320_64;
        a2->f0x8_32 = v3;
    }
    return v2 != NULL;
}
