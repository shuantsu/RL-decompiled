/* sub_1410958f0 @ 0x1410958f0
 * 168 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095928 sub_141095420
 *   0x141095934 sub_141098590
 *   0x14109596d sub_141093860
 * tail calls:
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410958f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410958f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1410958f0_32 * */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[29];
    uint64_t f0x80_64; /* struct s_141098590_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410958f0_0) == 136, "");

struct s_141098590_0; /* likely: accessed elsewhere (types.h) */

struct s_1410958f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410958f0_32 * */
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410958f0_32) == 99, "");

// 0x1410958f0 sub_1410958f0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1410958f0(struct s_1410958f0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    struct s_1410958f0_32 *v3, *v4;
    uint8_t v5;

    a1->f0x50_32 = a1->f0x50_32 + 1;
    if ((a1->f0x62_8 & 2) == 0) {
        v1 = a3;
    } else {
        v1 = a1->f0x5c_32 != -1 ? a1->f0x5c_32 : a3;
    }
    sub_141095420(a1, a2, v1);
    v2 = (uint32_t)(a2 + sub_141098590(a1->f0x80_64));
    v3 = (struct s_1410958f0_32 *)a1->f0x38_64;
    if (v3 == NULL) {
        sub_14108d5b0(a1); return;
    }
    do {
        v4 = (struct s_1410958f0_32 *)v3->f0x8_64;
        v5 = v3->f0x62_8;
        if ((v5 & 3) != 0 && (v5 & 0x10) == 0) {
            sub_141093860(v3, v2, v1, a4);
        }
        v3 = v4;
    } while (v3 != NULL);
    sub_14108d5b0(a1); return;
}
