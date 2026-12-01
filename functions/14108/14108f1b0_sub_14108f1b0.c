/* sub_14108f1b0 @ 0x14108f1b0
 * 102 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f1df sub_1410976e0
 *   0x14108f1e9 sub_141098570
 *   0x14108f203 sub_1410976e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108f1b0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108f1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14108f1b0_32 * */
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f1b0_0) == 68, "");

struct s_14108f1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410976e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f1b0_32) == 136, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108f1b0 sub_14108f1b0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_14108f1b0(struct s_14108f1b0_0 *a1, uint8_t a2)
{
    struct s_14108f1b0_32 *v1;
    struct s_1410976e0_0 *v2;
    uint64_t v3;

    v1 = (struct s_14108f1b0_32 *)a1->f0x20_64;
    if (v1 != NULL && a1->f0x40_32 == 0) {
        v2 = (struct s_1410976e0_0 *)v1->f0x80_64;
        if (a2 != 0) {
            v3 = sub_1410976e0(v2);
            a1->f0x3c_32 = (uint32_t)v3 + (uint32_t)sub_141098570(v2);
            return;
        }
        a1->f0x3c_32 = (uint32_t)sub_1410976e0(v2);
    }
    return;
}
