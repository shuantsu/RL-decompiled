/* sub_14178ba20 @ 0x14178ba20
 * 125 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178ba5a sub_14177ad10
 *   0x14178ba6a sub_14177ad10
 *   0x14178ba7f sub_14177ace0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178ba20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178ba20_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ba20_0) == 6, "");

struct s_14178ba20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ba20_2) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14178ba20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ba20_32) == 12, "");

// 0x14178ba20 sub_14178ba20 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14178ba20(struct s_14178ba20_0 *a1, void *a2, struct s_14178ba20_2 *a3)
{
    void *v1;
    struct s_14178ba20_32 *v2;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x4_16 * 12;
        v2 = (struct s_14178ba20_32 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(a2 + (uint64_t)a1->f0x0_16 * 12, local_38, a2 + (uint64_t)a1->f0x2_16 * 12), local_2c, v1), local_20, 0.33333334f);
        a3->f0x0_64 = v2->f0x0_64;
        a3->f0x8_32 = v2->f0x8_32;
    }
    return;
}
