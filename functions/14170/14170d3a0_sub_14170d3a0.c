/* sub_14170d3a0 @ 0x14170d3a0
 * 242 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d3ba sub_141716dc0
 *   0x14170d426 pow (import)
 *   0x14170d434 floor (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14170d3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14170d3a0 sub_14170d3a0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_14170d3a0(struct s_141716dc0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v3, v8;
    uint64_t v4;
    uint8_t v5;
    uint128_t v6, v7;

    v1 = (void *)sub_141716dc0(a1, 256);
    *(ptr_u *)a2 = v1;
    if (a3 + 0xfffe8ce8 < 0x2711) {
        v2 = 0;
        do {
            *(uint8_t *)v1 = v2;
            v3 = v2 + 1;
            v2 = v3;
            v1 = v1 + 1;
        } while (v2 < 256);
        return;
    }
    v4 = 0;
    do {
        if ((uint32_t)(v4 - 1) > 253) {
            v5 = v4;
        } else {
            v6 = v_sitof32to64x2((uint64_t)a3);
            v7 = pow((double)(int64_t)(uint64_t)(uint32_t)v4 / 255.0, insert128(v6, as_u64(as_f64((uint64_t)v6) * 1e-5), 0, 64)) /* likely */;
            v5 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v7, as_u64(as_f64((uint64_t)v7) * 255.0 + 0.5), 0, 64)) /* likely */));
        }
        *(uint8_t *)v1 = v5;
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
        v1 = v1 + 1;
    } while (v8 < 256);
    return;
}
