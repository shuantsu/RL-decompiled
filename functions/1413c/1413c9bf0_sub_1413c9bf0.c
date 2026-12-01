/* sub_1413c9bf0 @ 0x1413c9bf0
 * 378 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c9c87 strcpy_s (import)
 *   0x1413c9caf strcpy_s (import)
 *   0x1413c9ce1 strcpy_s (import)
 *   0x1413c9d27 sub_14137fae0
 * tail calls:
 *   sub_1413c9050
 *   sub_1413c90e0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142010788 "%.14g"
 *   0x142010790 "NaN"
 *   0x142010798 "Infinity"
 *   0x1420107a8 "-Infinity"
 * globals:
 *   0x1420106b0 g_1420106b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1413c9bf0(f64 a0@xmm0, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9bf0 sub_1413c9bf0 (378 bytes)
// likely: the result (heuristic)
void *sub_1413c9bf0(double a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    bool v3;
    int32_t v4;
    double v5;
    void *v6;

    if ((int32_t)a4 > 0) {
        v1 = (uint64_t)"%.14g";
    } else {
        if ((int32_t)a4 < -14) {
            v2 = 14;
        } else {
            v2 = -(uint32_t)a4;
        }
        a4 = 10;
        v1 = *(uint64_u *)(g_1420106b0 + ((int64_t)(int32_t)(v2 - 1) << 3));
    }
    v3 = (as_u64(a1) & 0x7ff0000000000000) != 0x7ff0000000000000;
    if (v3) {
        v4 = f64_to_i32_trunc(a1);
        if ((uint32_t)a4 != 10) {
            return sub_1413c90e0((uint32_t)v4, a2, a3, a4);
        }
        v5 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v4));
        if (!f64_unordered(v5, a1) && !f64_lessgreater(v5, a1)) {
            return sub_1413c9050((uint32_t)v4, a2, a3);
        }
        sub_14137fae0(a2, a3, v1, a1) /* likely */;
        if (*(uint8_t *)a2 == 0) {
            return a2;
        }
        v6 = a2;
        while (((*(uint8_t *)v6 - 44) & 0xfd) != 0) {
            v6 = v6 + 1;
            if (*(uint8_t *)v6 == 0) {
                return a2;
            }
        }
        *(uint8_t *)v6 = 46;
    } else {
        if (!v3 && (as_u64(a1) & 0xfffffffffffff) != 0) {
            strcpy_s(a2, a3, "NaN") /* likely */;
            return a2;
        }
        if (as_u64(a1) == 0x7ff0000000000000) {
            strcpy_s(a2, a3, "Infinity") /* likely */;
            return a2;
        }
        if (as_u64(a1) == 0xfff0000000000000) {
            strcpy_s(a2, a3, "-Infinity") /* likely */;
            return a2;
        }
    }
    return a2;
}
