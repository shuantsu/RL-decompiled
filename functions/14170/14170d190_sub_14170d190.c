/* sub_14170d190 @ 0x14170d190
 * 524 bytes, 15 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d1fc sub_141716be0
 *   0x14170d218 sub_141716dc0
 *   0x14170d298 pow (import)
 *   0x14170d2a6 floor (import)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14170d190(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716be0_0; /* likely: accessed elsewhere (types.h) */

// 0x14170d190 sub_14170d190 (524 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_14170d190(struct s_141716be0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v9, v13, v14, v17, v18, v21;
    void *v3, *v4, *v19;
    uint64_t v5, v15, v16, v20;
    uint16_t v8, v10;
    uint128_t v11, v12;

    v1 = 8 - (uint32_t)a3;
    v2 = (uint32_t)1 << (v1 & 0x1f);
    v3 = (void *)sub_141716be0(a1, (uint64_t)v2 << 3);
    *(ptr_u *)a2 = v3;
    if (v2 != 0) {
        v4 = v3;
        v5 = v2;
        do {
            *(uint64_u *)v4 = sub_141716dc0(a1, 512);
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (uint16_t)v6 * 257;
        v9 = (uint32_t)v8 + 128;
        if ((uint32_t)v8 + 127 > 0xfffd) {
            v10 = v9;
        } else {
            v11 = v_sitof32to64x2((uint64_t)a4);
            v12 = pow(v9, insert128(v11, as_u64(as_f64((uint64_t)v11) * 1e-5), 0, 64)) /* likely */;
            v10 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v12, as_u64(as_f64((uint64_t)v12) * 65535.0 + 0.5), 0, 64)) /* likely */));
        }
        v13 = v10;
        v14 = ((v13 << ((uint8_t)(16 - (uint32_t)a3) & 0x1f)) - v13 + 0x8000) / 0xffff + 1;
        if (v7 >= v14) goto continue_b10;
        v15 = v7;
        v16 = v14 - v7;
        do {
            *(uint16_u *)(*(uint64_u *)(v3 + ((v15 & ((uint64_t)255 >> ((uint8_t)a3 & 0x3f))) << 3)) + (v15 >> (v1 & 0x3f) << 1)) = v8;
            v15 = v15 + 1;
            v16 = v16 - 1;
        } while (v16 != 0);
        v7 = v14;
    continue_b10:
        v17 = v6 + 1;
        v6 = v17;
    } while (v6 < 255);
    v18 = v2 << 8;
    if (v7 >= v18) {
        v19 = (void *)257;
    } else {
        v20 = v7;
        do {
            v21 = v7 + 1;
            v19 = *(ptr_u *)(v3 + (((uint32_t)((int32_t)255 >> ((uint8_t)a3 & 0x1f)) & (uint64_t)v7) << 3));
            *(uint16_u *)(v19 + (v20 >> (v1 & 0x3f) << 1)) = 0xffff;
            v7 = v21;
            v20 = v20 + 1;
        } while (v7 < v18);
    }
    return (uint64_t)v19;
}
