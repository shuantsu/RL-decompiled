/* sub_14187b650 @ 0x14187b650
 * 328 bytes, 5 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b684 sub_14187a840
 *   0x14187b700 sub_14185f3a0
 *   0x14187b76e sub_14185f3a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14187b650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_14187a840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b650_0) == 88, "");

struct s_14187a840_0; /* likely: accessed elsewhere (types.h) */

// 0x14187b650 sub_14187b650 (328 bytes)
// likely: that there is no result (heuristic)
void sub_14187b650(struct s_14187b650_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v8;
    uint32_t v7, v9, v10, v11;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;

    sub_14187a840(a1->f0x50_64, &local_68, a1->f0x48_32) /* likely */;
    v1 = as_f32(local_58);
    v2 = as_f32(local_54);
    v3 = as_f32(local_68);
    v4 = as_f32(local_5c);
    v5 = as_f32(local_64);
    v6 = as_f32(local_60);
    v7 = a1->f0x8_32;
    *(float_u *)local_88 = (v3 + v4) * 0.5f;
    *(float_u *)&local_88[4] = (v1 + v5) * 0.5f;
    local_80 = as_u32((v2 + v6) * 0.5f);
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = local_80;
        local_78 = *(uint64_u *)local_88;
        local_70 = v9;
        sub_14185f3a0(v7, 0, &local_78);
        v8 = as_f32(local_5c);
        v3 = as_f32(local_68);
        v1 = as_f32(local_58);
        v5 = as_f32(local_64);
        v2 = as_f32(local_54);
        v6 = as_f32(local_60);
    }
    v10 = a1->f0x8_32;
    *(float_u *)local_88 = (v8 - v3) * 0.5f;
    *(float_u *)&local_88[4] = (v1 - v5) * 0.5f;
    local_80 = as_u32((v2 - v6) * 0.5f);
    if (v10 != 0) {
        v11 = local_80;
        local_78 = *(uint64_u *)local_88;
        local_70 = v11;
        sub_14185f3a0(v10, 1, &local_78);
    }
    return;
}
