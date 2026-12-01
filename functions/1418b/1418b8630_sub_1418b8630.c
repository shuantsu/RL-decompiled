/* sub_1418b8630 @ 0x1418b8630
 * 473 bytes, 5 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00200
 * calls:
 *   0x1418b868e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418b869c sub_1417bd9d0
 *   0x1418b86a9 sub_141885160
 *   0x1418b8778 (indirect)
 *   0x1418b87c0 sub_141875cf0
 *   0x1418b87d7 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b8630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b8630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8630_1) == 420, "");

struct s_1418b8630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8630_0) == 420, "");

// 0x1418b8630 sub_1418b8630 (473 bytes)
// likely: that there is no result (heuristic)
void sub_1418b8630(struct s_1418b8630_0 *a1, struct s_1418b8630_1 *a2, struct s_141875d50_0 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_108;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_c8[24];
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_74[44];

    local_90 = 0xfffffffffffffffe;
    local_108 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_c8, 24, 2, sub_1402d4060);
    sub_1417bd9d0(a1, local_c8);
    sub_141885160(a2, &local_b0);
    v1 = as_f32(local_a8);
    v2 = as_f32(local_9c) - v1;
    v3 = as_f32(local_ac);
    v4 = as_f32(local_a0) - v3;
    v5 = as_f32(local_b0);
    v6 = as_f32(local_a4) - v5;
    v7 = f32_sqrt(v6 * v6 + v4 * v4 + v2 * v2);
    if (!f32_lessgreater(v7, 0.0f)) {
        v8 = v6;
    } else {
        v9 = 1.0f / v7;
        v8 = v6 * v9;
        v4 = v4 * v9;
        v2 = v2 * v9;
    }
    local_e8 = as_u32(v5);
    local_e4 = as_u32(v3);
    local_e0 = as_u32(v1);
    local_dc = as_u32(v8);
    local_d8 = as_u32(v4);
    local_d4 = as_u32(v2);
    if ((uint8_t)VCALL(a1, 37)(a1, &local_e8, v7, 4, local_88, 0) /* likely */ != 0) {
        sub_141875cf0(a3, a2, a1, 0.0, local_80, local_74, a2->f0x1a2_16, a1->f0x1a2_16);
    }
    eh_vector_destructor_iterator(local_c8, 24, 2, AK__TempAlloc__DumpTempAllocsToFile);
    return;
}
