/* sub_141028b20 @ 0x141028b20
 * 151 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141028b48 sub_14102bac0
 *   0x141028b65 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141028b20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141028b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_141028b20_32 * */
    uint8_t _pad_0x1d8[168];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[115];
    uint8_t f0x2fb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028b20_0) == 764, "");

struct s_141028b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028b20_32) == 8, "");

// 0x141028b20 sub_141028b20 (151 bytes)
// likely: the result (heuristic)
int8_t sub_141028b20(struct s_141028b20_0 *a1)
{
    int8_t v1;
    uint32_t v2, v3;
    struct s_141028b20_32 *v4;
    uint8_t v5;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2fb_8;
    if (v1 < 0) {
        return (((uint32_t)(uint8_t)v1 >> 3) & 0xf) == 0;
    }
    a1->f0x2fb_8 = v1 | 0x80;
    v2 = (uint32_t)sub_14102bac0(a1->f0x1d0_64, &shadow_0);
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = (struct s_141028b20_32 *)a1->f0x1d0_64;
        v3 = (uint32_t)((uint8_t)VCALL(v4, 75)(v4, a1->f0x280_64) /* likely */ != 0) + 1;
    }
    v5 = (a1->f0x2fb_8 & 0xf8) | (shadow_0 & 7);
    a1->f0x2fb_8 = ((((uint8_t)v3 << 3) ^ v5) & 0x78) ^ v5;
    return v3 == 0;
}
