/* sub_141716010 @ 0x141716010
 * 388 bytes, 29 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716060 floor (import)
 *   0x1417160ab floor (import)
 *   0x1417160f9 sub_1417112e0
 *   0x141716109 sub_1417112e0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x14206bcc8 "gamma value"
 * interface:
 *   signature: void sub_141716010(i64 a0@rcx, f64 a1@xmm1, f64 a2@xmm2)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[344];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716010_0) == 700, "");

// 0x141716010 sub_141716010 (388 bytes)
// likely: that there is no result (heuristic)
void sub_141716010(struct s_141716010_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t rdx; // = rdx at entry
    uint128_t v1;
    double v2, v4;
    int32_t v3, v5;
    uint32_t v6, v7;

    if (as_f64((uint64_t)a3) > 0.0 && 128.0 > as_f64((uint64_t)a3)) {
        a3 = insert128(a3, as_u64(as_f64((uint64_t)a3) * 100000.0), 0, 64);
    }
    v1 = insert128(a3, as_u64(as_f64((uint64_t)a3) + 0.5), 0, 64);
    v2 = as_f64((uint64_t)floor(v1, rdx) /* likely */);
    if (v2 > 2147483647.0) {
        sub_1417112e0(a1, "gamma value");
        __trap("bp");
    }
    if (-2147483647.0 > v2) {
        sub_1417112e0(a1, "gamma value");
        __trap("bp");
    }
    v3 = f64_to_i32_trunc(v2);
    if (as_f64((uint64_t)a2) > 0.0 && 128.0 > as_f64((uint64_t)a2)) {
        a2 = insert128(a2, as_u64(as_f64((uint64_t)a2) * 100000.0), 0, 64);
    }
    v4 = as_f64((uint64_t)floor(insert128(a2, as_u64(as_f64((uint64_t)a2) + 0.5), 0, 64)) /* likely */);
    if (v4 > 2147483647.0 || -2147483647.0 > v4) {
        sub_1417112e0(a1, "gamma value");
        __trap("bp");
    }
    v5 = f64_to_i32_trunc(v4);
    if (a1 == NULL) {
        return;
    }
    if (v5 == -1 || v5 == -100000) {
        a1->f0x158_32 = a1->f0x158_32 | 0x1000;
        v6 = 0x35b60;
    } else if (v5 == -2 || v5 == -50000) {
        v6 = 0x250ac;
    } else {
        v6 = v5;
    }
    if (v3 == -1 || v3 == -100000) {
        a1->f0x158_32 = a1->f0x158_32 | 0x1000;
        v7 = 0xb18f;
    } else {
        if (v3 == -2 || v3 == -50000) {
            a1->f0x2b8_32 = v6;
            a1->f0x2b4_32 = 0x10175;
            return;
        }
        v7 = v3;
    }
    a1->f0x2b4_32 = v7;
    a1->f0x2b8_32 = v6;
    return;
}
