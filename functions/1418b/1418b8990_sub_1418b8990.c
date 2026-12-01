/* sub_1418b8990 @ 0x1418b8990
 * 439 bytes, 5 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b89c8 sub_141885160
 *   0x1418b8a80 (indirect)
 *   0x1418b8ab8 (indirect)
 *   0x1418b8b14 sub_141875d50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b8990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b8990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8990_1) == 8, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b8990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8990_0) == 420, "");

// 0x1418b8990 sub_1418b8990 (439 bytes)
// likely: that there is no result (heuristic)
void sub_1418b8990(struct s_1418b8990_0 *a1, struct s_1418b8990_1 *a2, struct s_141875d50_0 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12;
    uint128_t v10, v11;
    void *v13;
    uint64_t v14;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[8];
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint32_t local_78;
    uint16_t local_64;

    sub_141885160(a1, &local_d8);
    v1 = as_f32(local_d8);
    v2 = as_f32(local_d4);
    v3 = as_f32(local_cc) - v1;
    v4 = as_f32(local_d0);
    v5 = as_f32(local_c8) - v2;
    v6 = as_f32(local_c4) - v4;
    v7 = v6 * v6;
    v8 = v5 * v5 + v3 * v3 + v7;
    v9 = f32_sqrt(v8);
    if (!f32_lessgreater(v9, 0.0f)) {
        v10 = (uint128_t)as_u32(v5);
        v11 = (uint128_t)as_u32(v7);
    } else {
        v12 = 1.0f / v9;
        v3 = v12 * v3;
        v10 = (uint128_t)as_u32(v5 * v12);
        v6 = v6 * v12;
        v11 = insert128(0x3f800000, as_u32(v12), 0, 32);
    }
    v13 = (void *)a2->f0x0_64;
    local_b8 = as_u32(v1);
    local_b4 = as_u32(v2);
    local_b0 = as_u32(v4);
    local_ac = as_u32(v3);
    local_a8 = v10;
    local_a4 = as_u32(v6);
    v14 = VTCALL(v13, 91)(a2, v11, v8, v10) /* likely */;
    if ((uint8_t)VCALL(a2, 37)(a2, &local_b8, v9, ((uint32_t)v14 & 1) != 0 ? (uint32_t)140 : 200, local_98, 0) /* likely */ != 0) {
        sub_141875d50(a3, a1, a2, 0.0, local_90, local_84, a1->f0x1a2_16, local_64, 0xffffffff, local_78);
    }
    return;
}
