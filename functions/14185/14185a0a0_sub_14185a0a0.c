/* sub_14185a0a0 @ 0x14185a0a0
 * 166 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a0ce sub_14181c300
 *   0x14185a0df sub_14185a780
 *   0x14185a0ff sub_1417f1ec0
 *   0x14185a113 sub_1417f3da0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185a0a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a0a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a0a0_0) == 16, "");

struct s_14185a0a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14181c300_0 * */
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a0a0_2) == 49, "");

struct s_14185a0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a0a0_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

// 0x14185a0a0 sub_14185a0a0 (166 bytes)
// likely: the result (heuristic)
int32_t sub_14185a0a0(struct s_14185a0a0_0 *a1, uint64_t a2, struct s_14185a0a0_2 *a3)
{
    struct s_14185a0a0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_38[16];
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (struct s_14185a0a0_32 *)a1->f0x8_64;
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v2 = a3->f0x20_64;
    if (v2 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x28_64, v2, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    sub_14185a780(v1, local_28);
    if ((uint8_t)sub_1417f1ec0(local_28, local_1c, a3, (void *)a3 + 12, local_38) != 0) {
        v3 = sub_1417f3da0(a3, local_38, 0);
        if (!(f32_sqrt(as_f32((uint32_t)v3)) > a3->f0x18_f32)) {
            a3->f0x30_8 = 1;
            return 1;
        }
    }
    return 0;
}
