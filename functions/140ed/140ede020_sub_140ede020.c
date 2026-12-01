/* sub_140ede020 @ 0x140ede020
 * 260 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ede04e (indirect)
 *   0x140ede0bc (indirect)
 *   0x140ede0db (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ede020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ede020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede020_0) == 32, "");

// 0x140ede020 sub_140ede020 (260 bytes)
// likely: that there is no result (heuristic)
void sub_140ede020(struct s_140ede020_0 *a1, void *a2)
{
    float v1, v2, v3, v5;
    uint8_t v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)VCALL(a1, 2)(a1, !(1e-8f > as_f32((uint32_t)((uint128_t)*(uint32_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) /* likely */ == 0) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = *(float_u *)a2;
        if (!(v1 >= 0.0f)) {
            v2 = f32_max_x86(v1 * 128.0f, -128.0f);
        } else {
            v2 = f32_min_x86(v1 * 127.0f, 127.0f);
        }
        v3 = v2 + 128.0f;
        shadow_0 = (uint8_t)(f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1);
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
        return;
    }
    VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    v4 = shadow_0;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) - 128.0f;
    if (v4 <= 127) {
        *(float_u *)a2 = v5 * 0.0078125f;
        return;
    }
    *(float_u *)a2 = v5 / 127.0f;
    return;
}
