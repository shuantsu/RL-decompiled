/* sub_141319ab0 @ 0x141319ab0
 * 422 bytes, 29 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141319ac5 __chkstk
 *   0x141319ad6 sub_14028edf0
 *   0x141319aef sub_141239c20
 *   0x141319b1e sub_141213b40
 *   0x141319b38 sub_141213ba0
 *   0x141319b40 sub_140279090
 *   0x141319b54 sub_141296020
 *   0x141319b71 sub_1412964c0
 *   0x141319b89 sub_1411e5bc0
 *   0x141319b99 sub_141227660
 *   0x141319baa sub_1412964b0
 *   0x141319bbf sub_141296850
 *   0x141319be1 sub_141347370
 *   0x141319bfd sub_141296110
 *   0x141319c1f sub_1412bfc50
 *   0x141319c2b sub_141239710
 *   0x141319c35 sub_141213b10
 * structure: 19 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141319ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141319ab0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* struct s_141296020_1 * */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319ab0_0) == 104, "");

struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141319ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319ab0_32) == 24, "");

struct s_141296020_1; /* likely: accessed elsewhere (types.h) */

// 0x141319ab0 sub_141319ab0 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_141319ab0(struct s_141319ab0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141239710_0 *v1;
    struct s_141213ba0_0 *v2;
    struct s_141319ab0_32 *v3;
    struct s_141296020_1 *v4;
    uint64_t v5, v9;
    uint32_t v6, v7, v8;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141239710_0 *)sub_141239c20(a1->f0x0_64);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x3c_32 == 2) {
        a1->f0x3c_32 = a1->f0x18_64 < 2048;
    }
    a1->f0x58_64 = a2;
    a1->f0x60_64 = a3;
    v2 = (struct s_141213ba0_0 *)sub_141213b40();
    if (v2 != NULL) {
        sub_141213ba0(v2, sub_14131a340, a1);
    }
    v3 = (struct s_141319ab0_32 *)sub_140279090(v1);
    v4 = (struct s_141296020_1 *)a1->f0x8_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_141296020(v3, v4) == 0) goto L_b25;
    }
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        if ((uint32_t)sub_1412964c0(v3, v5, a1->f0x30_64) == 0) goto L_b25;
    }
    v6 = a1->f0x38_32;
    if (v6 == -1) {
        v7 = a1->f0x44_32;
        if (v7 != 0) {
            sub_1412964b0(v3, v7);
        }
    } else {
        sub_1411e5bc0(v3, v6);
        v8 = a1->f0x40_32;
        if (v8 != -1) {
            sub_141227660(v3, v8);
        }
    }
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        if ((uint32_t)sub_141296850(v3, v9, a1->f0x50_64) == 0) goto L_b25;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        if ((int32_t)sub_141347370(v1, a1->f0x3c_32, a1->f0x18_32, a1->f0x20_32, v2) < 1) goto L_b25;
    }
    sub_141296110(v3, 4, a1->f0x3c_32 == 1);
    if ((a1->f0x10_8 & 3) == 0) {
        sub_141213b10(v2);
        return (uint64_t)v1;
    }
    if (v3->f0x0_64 != 0 && v3->f0x8_64 != 0 && v3->f0x10_64 != 0) {
        if ((int32_t)sub_1412bfc50(v1) > 0) {
            sub_141213b10(v2);
            return (uint64_t)v1;
        }
    }
L_b25:
    sub_141239710(v1);
    v1 = NULL;
    sub_141213b10(v2);
    return (uint64_t)v1;
}
