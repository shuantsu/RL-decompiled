/* sub_1415df320 @ 0x1415df320
 * 279 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415df334 sub_141645b20
 *   0x1415df34c sub_1415b0870
 *   0x1415df35d sub_14157ac90
 *   0x1415df36d sub_1415b17a0
 *   0x1415df390 sub_141543270
 *   0x1415df398 sub_1415dc4b0
 *   0x1415df3b1 sub_14164f010
 *   0x1415df3c9 sub_1415b0870
 *   0x1415df3da sub_14157ac90
 *   0x1415df3ea sub_1415b17a0
 *   0x1415df40d sub_141543270
 *   0x1415df415 sub_1415dc3d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041808 "AS3 Net Socket: Failed to read Unsigned Byte"
 * interface:
 *   signature: void sub_1415df320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415df320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df320_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415df320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df320_32) == 36, "");

struct s_1415df320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415df320_33) == 36, "");

// 0x1415df320 sub_1415df320 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1415df320(struct s_1415df320_0 *a1, void *a2)
{
    struct s_1415df320_32 *v1;
    uint32_t v2, v4;
    struct s_1415df320_33 *v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v1 = (struct s_1415df320_32 *)shadow_2;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1);
        return;
    }
    if ((uint8_t)sub_14164f010(a1->f0x58_64, &shadow_0) != 0) {
        *(uint32_u *)a2 = (int8_t)shadow_0;
        return;
    }
    sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Failed to read Unsigned Byte");
    sub_14157ac90(shadow_2 + 80, a1);
    sub_1415b17a0(a1, shadow_2, 0);
    v3 = (struct s_1415df320_33 *)shadow_2;
    if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v4 = v3->f0x20_32;
        if ((v4 & 0x3fffff) != 0) {
            v3->f0x20_32 = v4 - 1;
            sub_141543270(v3);
        }
    }
    sub_1415dc3d0(a1);
    return;
}
