/* sub_1415df440 @ 0x1415df440
 * 339 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415df454 sub_141645b20
 *   0x1415df46c sub_1415b0870
 *   0x1415df47d sub_14157ac90
 *   0x1415df48d sub_1415b17a0
 *   0x1415df4b0 sub_141543270
 *   0x1415df4b8 sub_1415dc4b0
 *   0x1415df4d1 sub_14164f3e0
 *   0x1415df4e9 sub_1415b0870
 *   0x1415df4fa sub_14157ac90
 *   0x1415df50a sub_1415b17a0
 *   0x1415df52d sub_141543270
 *   0x1415df535 sub_1415dc3d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041838 "AS3 Net Socket: Failed to read Unsigned Int"
 * interface:
 *   signature: i64@rax sub_1415df440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415df440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df440_0) == 100, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415df440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df440_32) == 36, "");

struct s_1415df440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df440_33) == 36, "");

// 0x1415df440 sub_1415df440 (339 bytes)
// likely: the result (heuristic)
uint64_t sub_1415df440(struct s_1415df440_0 *a1, void *a2)
{
    struct s_1415df440_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    uint8_t v4;
    struct s_1415df440_33 *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v1 = (struct s_1415df440_32 *)shadow_2;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        return sub_1415dc4b0(a1);
    }
    if ((uint8_t)sub_14164f3e0(a1->f0x58_64, &shadow_0) != 0) {
        v3 = a1->f0x60_32;
        v4 = (uint8_t)v3 & 0x18;
        if (v4 == 8) {
            *(uint32_u *)a2 = shadow_0;
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
        v5 = shadow_0;
        v6 = ((v5 & 0xff00) | (v5 << 16)) << 8;
        *(uint32_u *)a2 = (((v5 & 0xff0000) | (v5 >> 16)) >> 8) | v6;
        return v6;
    }
    sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Failed to read Unsigned Int");
    sub_14157ac90(shadow_2 + 80, a1);
    sub_1415b17a0(a1, shadow_2, 0);
    v7 = (struct s_1415df440_33 *)shadow_2;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    return sub_1415dc3d0(a1);
}
