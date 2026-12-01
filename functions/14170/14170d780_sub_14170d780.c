/* sub_14170d780 @ 0x14170d780
 * 175 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d7fe sub_140008610
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170d780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[180];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[64];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d780_0) == 600, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14170d780 sub_14170d780 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14170d780(struct s_14170d780_0 *a1, struct s_140008300_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if ((a1->f0x210_32 & 0x20000000) == 0) {
        if ((a1->f0x158_32 & 0x800) != 0) {
            return;
        }
    } else if ((a1->f0x158_32 & 0x300) == 768) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x254_32;
    for (;;) {
        v2 = (uint32_t)a3 == 0 ? 0xffffffff : (uint32_t)a3;
        v3 = (uint32_t)sub_140008610(v1, a2, v2);
        if (a3 != v2) {
            a3 = a3 - v2;
            a2 = (void *)a2 + v2;
            v1 = v3;
        } else {
            break;
        }
    }
    a1->f0x254_32 = v3;
    return;
}
