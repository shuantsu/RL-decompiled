/* sub_14178c1f0 @ 0x14178c1f0
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178c210 sub_14177ad10
 *   0x14178c225 sub_14177ace0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178c1f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c1f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c1f0_2) == 12, "");

struct s_14178c1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c1f0_0) == 88, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14178c1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c1f0_32) == 12, "");

// 0x14178c1f0 sub_14178c1f0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_14178c1f0(struct s_14178c1f0_0 *a1, uint32_t a2, struct s_14178c1f0_2 *a3)
{
    void *v1;
    struct s_14178c1f0_32 *v2;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (void *)(a1->f0x50_64 + (uint64_t)a2 * 24);
    v2 = (struct s_14178c1f0_32 *)sub_14177ace0(sub_14177ad10(v1 + 12, local_28, v1), local_1c, 0.5f);
    a3->f0x0_64 = v2->f0x0_64;
    a3->f0x8_32 = v2->f0x8_32;
    return;
}
