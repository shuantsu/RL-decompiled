/* sub_14170cfc0 @ 0x14170cfc0
 * 458 bytes, 14 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d024 sub_141716be0
 *   0x14170d090 sub_141716dc0
 *   0x14170d0e7 pow (import)
 *   0x14170d0f6 floor (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14170cfc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716be0_0; /* likely: accessed elsewhere (types.h) */

// 0x14170cfc0 sub_14170cfc0 (458 bytes)
// likely: that there is no result (heuristic)
void sub_14170cfc0(struct s_141716be0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12, v15, v16;
    uint8_t v2;
    void *v4, *v6;
    uint16_t v9;
    uint128_t v11, v13, v14;

    v1 = 8 - a3;
    v2 = (uint8_t)v1 & 0x1f;
    v3 = shl32(1, v2);
    v4 = (void *)sub_141716be0(a1, (uint64_t)v3 << 3);
    *(ptr_u *)a2 = v4;
    if (v3 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)sub_141716dc0(a1, 512);
        *(ptr_u *)v4 = v6;
        if (a4 + 0xfffe8ce8 < 0x2711) {
            v7 = 0;
            do {
                v8 = shl32(v7, v2) + v5;
                if (a3 == 0) {
                    v9 = v8;
                } else {
                    v9 = (v8 * 0xffff + ((uint32_t)1 << ((uint8_t)(15 - a3) & 0x1f))) / (((uint32_t)1 << ((uint8_t)(16 - a3) & 0x1f)) - 1);
                }
                *(uint16_u *)v6 = v9;
                v10 = v7 + 1;
                v7 = v10;
                v6 = v6 + 2;
            } while (v7 < 256);
        } else {
            v11 = v_sitof32to64x2((uint64_t)a4);
            v12 = 0;
            do {
                v13 = pow(v1, insert128(v11, as_u64(as_f64((uint64_t)v11) * 1e-5), 0, 64)) /* likely */;
                v14 = floor(insert128(v13, as_u64(as_f64((uint64_t)v13) * 65535.0 + 0.5), 0, 64)) /* likely */;
                v15 = v12 + 1;
                *(uint16_u *)v6 = f64_to_i64_trunc(as_f64((uint64_t)v14));
                v12 = v15;
                v6 = v6 + 2;
            } while (v12 < 256);
        }
        v16 = v5 + 1;
        v4 = v4 + 8;
        v5 = v16;
    } while (v5 < v3);
    return;
}
