/* sub_141005690 @ 0x141005690
 * 305 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005718 (indirect)
 *   0x141005729 (indirect)
 *   0x141005739 sub_140fa4890
 *   0x14100575b (indirect)
 *   0x141005767 sub_140fa4b90
 *   0x14100578c sub_141003fb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141005690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64; /* struct s_141003fb0_0 * */
    uint8_t _pad_0x78[84];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005690_1) == 205, "");

struct s_141005690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[60];
    uint16_t f0x80_16;
    uint8_t f0x82_8;
    uint8_t f0x83_8;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005690_0) == 152, "");

struct s_141003fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141005690 sub_141005690 (305 bytes)
// likely: that there is no result (heuristic)
void sub_141005690(struct s_141005690_0 *a1, struct s_141005690_1 *a2, uint64_t a3, uint16_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v6, v7;
    struct s_141003fb0_0 *v5;
    uint32_t v8;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x82_8 = a5;
    a1->f0x83_8 = a6;
    a1->f0x80_16 = a4;
    if (a1->f0x40_32 == 0) {
        *(uint32_u *)&local_48[8] = 0;
        *(uint64_u *)local_48 = a3;
        v1 = *(uint128_u *)local_48;
        *(uint32_u *)local_38 = 0;
        *(uint8_t *)&local_38[8] = 255;
        v2 = *(uint128_u *)local_38;
        *(uint8_t *)local_28 = 255;
        *(uint128_u *)((void *)a1 + 8) = v1;
        *(uint64_u *)&local_28[8] = 0;
        v3 = *(uint128_u *)local_28;
        *(uint128_u *)((void *)a1 + 24) = v2;
        *(uint128_u *)((void *)a1 + 40) = v3;
    }
    if (a4 != 0 && a2 != NULL) {
        v4 = VCALL(a1, 7)(a1) /* likely */;
        sub_140fa4890(a1, a2, VCALL(a1, 6)(a1, &shadow_0) /* likely */, (uint8_t)v4);
        shadow_0 = 0x20000000000000;
        VCALL(a2, 68)(a2, a1, &shadow_0) /* likely */;
        sub_140fa4b90(a1, a2);
    }
    v5 = (struct s_141003fb0_0 *)a2->f0x70_64;
    v6 = a2->f0x20_32;
    v7 = (int64_t)-(int32_t)((a2->f0xcc_8 & 0x40) != 0) + 2;
    if (v5 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(sub_141003fb0(v5) + 1);
    }
    a1->f0x90_64 = (((v7 << 29) | v8) << 32) | v6;
    return;
}
