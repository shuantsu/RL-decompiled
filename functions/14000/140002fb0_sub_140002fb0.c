/* sub_140002fb0 @ 0x140002fb0
 * 160 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140003006 sub_1400062a0
 *   0x14000301b sub_140008610
 *   0x14000302e memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140002fb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140002fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140008300_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_140002fb0_32 * */
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002fb0_0) == 80, "");

struct s_140002fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002fb0_32) == 48, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x140002fb0 sub_140002fb0 (160 bytes)
// likely: the result (heuristic)
uint32_t sub_140002fb0(struct s_140002fb0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0x8_32;
    v2 = v1 > a3 ? a3 : v1;
    if (v2 == 0) {
        return 0;
    }
    a1->f0x8_32 = v1 - v2;
    v3 = *(uint32_u *)(a1->f0x28_64 + 44);
    if (v3 != 1) {
        if (v3 == 2) {
            v4 = sub_140008610(a1->f0x4c_32, a1->f0x0_64, v2);
            a1->f0x4c_32 = v4;
        }
    } else {
        v5 = sub_1400062a0(a1->f0x4c_32, a1->f0x0_64, v2);
        a1->f0x4c_32 = v5;
    }
    memcpy(a2, a1->f0x0_64, v2) /* likely */;
    a1->f0x0_64 = a1->f0x0_64 + v2;
    a1->f0xc_32 = a1->f0xc_32 + v2;
    return v2;
}
