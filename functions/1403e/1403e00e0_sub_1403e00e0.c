/* sub_1403e00e0 @ 0x1403e00e0
 * 264 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e010d GlobalMemoryStatusEx (import)
 *   0x1403e01db __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403e00e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e00e0 sub_1403e00e0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1403e00e0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v7;
    double v2, v5, v8;
    uint128_t v3, v6, v9;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_40;

    local_68 = 64;
    GlobalMemoryStatusEx(&local_68) /* likely */;
    v1 = local_60;
    if ((int64_t)v1 < 0) {
        v2 = (double)(int64_t)((v1 >> 1) | ((uint32_t)v1 & 1));
        v3 = (uint128_t)as_u64(v2 + v2);
    } else {
        v3 = (uint128_t)as_u64((double)(int64_t)v1);
    }
    v4 = local_50;
    *(uint32_u *)a1 = v_fconvert64to32x2(insert128(v3, as_u64(as_f64((uint64_t)v3) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64));
    if ((int64_t)v4 < 0) {
        v5 = (double)(int64_t)((v4 >> 1) | ((uint32_t)v4 & 1));
        v6 = (uint128_t)as_u64(v5 + v5);
    } else {
        v6 = (uint128_t)as_u64((double)(int64_t)v4);
    }
    v7 = local_40;
    *(uint32_u *)a2 = v_fconvert64to32x2(insert128(v6, as_u64(as_f64((uint64_t)v6) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64));
    if ((int64_t)v7 < 0) {
        v8 = (double)(int64_t)((v7 >> 1) | ((uint32_t)v7 & 1));
        v9 = (uint128_t)as_u64(v8 + v8);
    } else {
        v9 = (uint128_t)as_u64((double)(int64_t)v7);
    }
    *(uint32_u *)a3 = v_fconvert64to32x2(insert128(v9, as_u64(as_f64((uint64_t)v9) * 0.0009765625 * 0.0009765625 * 0.0009765625), 0, 64));
    return;
}
