/* sub_1416862f0 @ 0x1416862f0
 * 379 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168630b sub_1413cda30
 *   0x141686353 (indirect)
 *   0x14168636d (indirect)
 *   0x141686376 sub_14135f700
 *   0x1416863ab (indirect)
 *   0x1416863de (indirect)
 *   0x1416863e4 sub_1413e9850
 *   0x141686401 (indirect)
 *   0x141686407 sub_1413e9830
 *   0x141686424 (indirect)
 *   0x14168642f (indirect)
 *   0x141686440 sub_1413e84c0
 *   0x141686448 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1416862f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416862f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_1413e84c0_3 * */
    uint64_t f0x38_64; /* struct s_1413cda30_0 * */
    uint64_t f0x40_64; /* struct s_1416862f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416862f0_0) == 72, "");

struct s_1416862f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416862f0_32) == 24, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1416862f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416862f0_33) == 108, "");

struct s_1416862f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416862f0_34) == 8, "");

struct s_1416862f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416862f0_35) == 8, "");

struct s_1413e84c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1416862f0 sub_1416862f0 (379 bytes)
// likely: that there is no result (heuristic)
void sub_1416862f0(struct s_1416862f0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_1416862f0_33 *v1, *v3;
    uint16_t v2;
    void *v4, *v6, *v11, *v12;
    struct s_1416862f0_34 *v5;
    uint64_t v7;
    int32_t v8;
    struct s_1416862f0_35 *v9;
    uint128_t v10;

    v1 = (struct s_1416862f0_33 *)sub_1413cda30(a1->f0x38_64, a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x6a_16 >> 10;
    v3 = ((uint8_t)v2 & 1) != 0 ? v1 : NULL;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)(a1->f0x40_64 + 16);
    v5 = (struct s_1416862f0_34 *)VCALL(v4, 3)(v4, 29, __noarg, v2) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)VCALL(v5, 1)(v5) /* likely */;
    sub_14135f700(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x28_64;
    v8 = a3 != 0 ? a3 : 1;
    if (v7 == 0) {
        return;
    }
    v9 = (struct s_1416862f0_35 *)VCALL(v6, 5)(v6, v7, 1) /* likely */;
    if (v9 != NULL) {
        if (a2 > 0 || v8 >= 1) {
            v10 = v_sitof32x4((uint128_t)(uint32_t)a2);
            VCALL(v9, 8)(v9, (uint32_t)v8, insert128(v10, as_u32(as_f32((uint32_t)v10) / 1000.0f), 0, 32), 0.0) /* likely */;
        }
        a1->f0x18_32 = (uint32_t)sub_1413e9850(v3);
        v11 = (void *)v9->f0x0_64;
        VTCALL(v11, 10)(v9, v11) /* likely */;
        a1->f0x1c_32 = (uint32_t)sub_1413e9830(v3);
        v12 = (void *)v9->f0x0_64;
        VTCALL(v12, 12)(v9, v12) /* likely */;
        VCALL(v9, 4)(v9, 0) /* likely */;
        sub_1413e84c0(v3, v9, (void *)a1 + 16, a1->f0x30_64);
        sub_14135f700(v9);
    }
    return;
}
