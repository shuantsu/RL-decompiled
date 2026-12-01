/* sub_1415278a0 @ 0x1415278a0
 * 339 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415278e8 sub_141532de0
 *   0x141527900 sub_141537e40
 *   0x141527947 sub_141532de0
 *   0x14152795f sub_141537e40
 *   0x1415279a8 sub_141532de0
 *   0x1415279c2 sub_141537e40
 * tail calls:
 *   sub_141528a50
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021bb0 "quality"
 * vtable slots:
 *   slot 3 of 0x142020598 vtable_142020598 [code]
 * interface:
 *   signature: i8@rax sub_1415278a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_1415278a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415278a0_32) == 12, "");

struct s_1415278a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415278a0_33) == 16, "");

struct s_1415278a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415278a0_34) == 8, "");

// 0x1415278a0 sub_1415278a0 (339 bytes)
// likely: the result (heuristic)
int8_t sub_1415278a0(struct class_14201a6b0 *a1, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint128_t v3, v5, v7;
    uint16_t v8;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("blurX" + v2)) break;
        if (v2 == 5) {
            sub_141532de0(a4, a2, /*out xmm0*/ &v3);
            *(float_u *)(sub_141537e40((void *)a1 - 32) + 8) = (float)as_f64((uint64_t)v3) * 20.0f;
            return 1;
        }
        v2 = v2 + 1;
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("blurY" + v4)) break;
        if (v4 == 5) {
            sub_141532de0(a4, a2, /*out xmm0*/ &v5);
            *(float_u *)(sub_141537e40((void *)a1 - 32) + 12) = (float)as_f64((uint64_t)v5) * 20.0f;
            return 1;
        }
        v4 = v4 + 1;
    }
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("quality" + v6)) break;
        if (v6 == 7) {
            sub_141532de0(a4, a2, /*out xmm0*/ &v7);
            v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
            *(uint32_u *)(sub_141537e40((void *)a1 - 32) + 4) = v8 < 15 ? (int32_t)(int16_t)v8 : 15;
            return 1;
        }
        v6 = v6 + 1;
    }
    return sub_141528a50(a1, a2, a3, a4, a5);
}
