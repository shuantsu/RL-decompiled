/* sub_14178bab0 @ 0x14178bab0
 * 167 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178bafb sub_141771df0
 *   0x14178bb17 sub_141771df0
 *   0x14178bb27 sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14178bab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178bab0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bab0_0) == 6, "");

struct s_14178bab0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bab0_2) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178bab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bab0_32) == 12, "");

// 0x14178bab0 sub_14178bab0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_14178bab0(struct s_14178bab0_0 *a1, void *a2, struct s_14178bab0_2 *a3)
{
    void *v1;
    struct s_141771df0_1 *v2;
    struct s_14178bab0_32 *v3;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x2_16 * 12;
        v2 = (struct s_141771df0_1 *)sub_141771df0(a2 + (uint64_t)a1->f0x0_16 * 12, local_38, v1);
        v3 = (struct s_14178bab0_32 *)sub_141779e20(sub_141771df0(a2 + (uint64_t)a1->f0x4_16 * 12, local_2c, v1), local_20, v2);
        a3->f0x0_64 = v3->f0x0_64;
        a3->f0x8_32 = v3->f0x8_32;
    }
    return;
}
