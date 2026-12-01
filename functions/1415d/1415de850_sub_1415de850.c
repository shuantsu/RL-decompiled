/* sub_1415de850 @ 0x1415de850
 * 349 bytes, 15 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415de864 sub_141645b20
 *   0x1415de87c sub_1415b0870
 *   0x1415de88d sub_14157ac90
 *   0x1415de89d sub_1415b17a0
 *   0x1415de8c0 sub_141543270
 *   0x1415de8c8 sub_1415dc4b0
 *   0x1415de8e1 sub_14164f210
 *   0x1415de8f9 sub_1415b0870
 *   0x1415de90a sub_14157ac90
 *   0x1415de91a sub_1415b17a0
 *   0x1415de93d sub_141543270
 *   0x1415de945 sub_1415dc3d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041750 "AS3 Net Socket: Failed to read Float"
 * interface:
 *   signature: i64@rax sub_1415de850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415de850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de850_0) == 100, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415de850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de850_32) == 36, "");

struct s_1415de850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de850_33) == 36, "");

// 0x1415de850 sub_1415de850 (349 bytes)
// likely: the result (heuristic)
uint64_t sub_1415de850(struct s_1415de850_0 *a1, void *a2)
{
    struct s_1415de850_32 *v1;
    uint32_t v2, v3, v6, v7, v9;
    uint8_t v4;
    uint64_t v5;
    struct s_1415de850_33 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_2 + 80, a1);
        sub_1415b17a0(a1, shadow_2, 0);
        v1 = (struct s_1415de850_32 *)shadow_2;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        return sub_1415dc4b0(a1);
    }
    if ((uint8_t)sub_14164f210(a1->f0x58_64, &shadow_0) != 0) {
        v3 = a1->f0x60_32;
        v4 = (uint8_t)v3 & 0x18;
        if (v4 == 8) {
            v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        } else {
            shadow_0 = shadow_0;
            v6 = shadow_0;
            v7 = v6 & 0xff00;
            shadow_0 = (((v6 & 0xff0000) | (v6 >> 16)) >> 8) | (((v6 << 16) | v7) << 8);
            v5 = v7;
        }
        *(uint64_u *)a2 = v_fconvert32to64x2((uint64_t)shadow_0);
        return v5;
    }
    sub_1415b0870(a1, &shadow_2, "AS3 Net Socket: Failed to read Float");
    sub_14157ac90(shadow_2 + 80, a1);
    sub_1415b17a0(a1, shadow_2, 0);
    v8 = (struct s_1415de850_33 *)shadow_2;
    if (v8 != NULL && ((uint8_t)(uint64_t)v8 & 1) == 0) {
        v9 = v8->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v8->f0x20_32 = v9 - 1;
            sub_141543270(v8);
        }
    }
    return sub_1415dc3d0(a1);
}
