/* sub_14178c580 @ 0x14178c580
 * 141 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178c5ca sub_14177ad10
 *   0x14178c5da sub_14177ad10
 *   0x14178c5ef sub_14177ace0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178c580(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14178c580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c580_0) == 88, "");

struct s_14178c580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c580_2) == 12, "");

struct s_14178c580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c580_32) == 40, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14178c580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c580_33) == 12, "");

// 0x14178c580 sub_14178c580 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14178c580(struct s_14178c580_0 *a1, uint32_t a2, struct s_14178c580_2 *a3)
{
    struct s_14178c580_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_14178c580_33 *v5;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];

    v1 = (struct s_14178c580_32 *)a1->f0x50_64;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0x18_64 + (uint64_t)a2 * 12;
    v4 = v2 + (uint64_t)*(uint32_u *)(v3 + 8) * 12;
    v5 = (struct s_14178c580_33 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v2 + (uint64_t)*(uint32_u *)v3 * 12, local_38, v2 + (uint64_t)*(uint32_u *)(v3 + 4) * 12), local_2c, v4), local_20, 0.33333334f);
    a3->f0x0_64 = v5->f0x0_64;
    a3->f0x8_32 = v5->f0x8_32;
    return;
}
