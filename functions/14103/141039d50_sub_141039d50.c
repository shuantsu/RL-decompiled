/* sub_141039d50 @ 0x141039d50
 * 283 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039dff sub_140fcff30
 *   0x141039e3d sub_140fc7400
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 17, class_141f1d380 slot 17
 * vtable slots:
 *   slot 17 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 17 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_141039d50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r12, r15, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141039d50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039d50_2) == 12, "");

struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x141039d50 sub_141039d50 (283 bytes)
// likely: the result (heuristic)
int32_t sub_141039d50(struct class_141f1a150 *this, uint8_t a2, struct s_141039d50_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint128_t v12;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if ((v3 & 0xf00) != 256) {
        v4 = v3;
    } else {
        v5 = v3 >> 12;
        if ((((uint8_t)(v3 >> 21) ^ (uint8_t)(v3 >> 16)) & 1) == 0) {
            v6 = v5;
        } else {
            v6 = (v5 & 0xffffffcf) | 0x600;
        }
        v4 = (v3 & 0xfff) | (v6 << 12);
    }
    if ((v2 & 0xf00) != 256) {
        v7 = v2;
    } else {
        v8 = v2 >> 12;
        if ((((uint8_t)(v2 >> 21) ^ (uint8_t)(v2 >> 16)) & 1) == 0) {
            v9 = v8;
        } else {
            v9 = (v8 & 0xffffffcf) | 0x600;
        }
        v7 = (v2 & 0xfff) | (v9 << 12);
    }
    v10 = sub_140fcff30((void *)this - 48);
    if (v10 == 0) {
        v11 = 2;
    } else {
        v12 = a3->f0x8_32;
        sub_140fc7400(a3->f0x0_32, v12, v12, a4, a2, v4, v7, v1, v10 + 264);
        v11 = 1;
    }
    return v11;
}
