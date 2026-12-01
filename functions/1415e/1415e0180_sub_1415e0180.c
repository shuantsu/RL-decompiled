/* sub_1415e0180 @ 0x1415e0180
 * 227 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e0195 sub_141645b20
 *   0x1415e01ad sub_1415b0870
 *   0x1415e01be sub_14157ac90
 *   0x1415e01ce sub_1415b17a0
 *   0x1415e01f1 sub_141543270
 * tail calls:
 *   sub_1415dc4b0
 *   sub_1416536a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420418c8 "AS3 Net Socket: Attempting to write to closed socket"
 * interface:
 *   signature: void sub_1415e0180(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e0180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0180_0) == 100, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415e0180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0180_32) == 36, "");

// 0x1415e0180 sub_1415e0180 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1415e0180(struct s_1415e0180_0 *a1, uint64_t a2, double a3)
{
    float v1;
    uint128_t v2;
    uint32_t v3, v5;
    struct s_1415e0180_32 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) != 0) {
        v1 = (float)a3;
        if (((uint8_t)a1->f0x60_32 & 0x18) == 8) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            *(float_u *)shadow_0 = v1;
            v3 = *(uint32_u *)shadow_0;
            *(uint32_u *)shadow_0 = (((v3 & 0xff0000) | (v3 >> 16)) >> 8) | (((v3 & 0xff00) | (v3 << 16)) << 8);
            v2 = *(uint32_u *)shadow_0;
        }
        sub_1416536a0(a1->f0x58_64, v2); return;
    }
    sub_1415b0870(a1, shadow_0, "AS3 Net Socket: Attempting to write to closed socket");
    sub_14157ac90(*(uint64_u *)shadow_0 + 80, a1);
    sub_1415b17a0(a1, *(uint64_u *)shadow_0, 0);
    v4 = *(ptr_u *)shadow_0;
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    }
    sub_1415dc4b0(a1); return;
}
