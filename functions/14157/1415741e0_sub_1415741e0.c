/* sub_1415741e0 @ 0x1415741e0
 * 277 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574237 sub_1415755d0
 *   0x14157425a sub_1415743a0
 * tail calls:
 *   NaN
 *   floor
 *   ceil
 *   NaN
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415741e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415741e0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415741e0_0) == 40, "");

// 0x1415741e0 sub_1415741e0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_1415741e0(struct s_1415741e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5;
    double v4;

    if (a1->f0x0_8 == 0) {
        NaN(); return;
    }
    if (a1->f0x5_8 == 0) {
        v1 = a2;
    } else {
        v1 = a1->f0x18_32;
    }
    v2 = sub_1415755d0(v_sitof32to64x2((uint64_t)a1->f0x1c_32), v_sitof32to64x2((uint64_t)a1->f0x20_32), v_sitof32to64x2((uint64_t)a1->f0x24_32), 0.0);
    v3 = sub_1415743a0(v_sitof32to64x2((uint64_t)a1->f0x10_32), v_sitof32to64x2((uint64_t)a1->f0x8_32), v_sitof32to64x2((uint64_t)a1->f0xc_32));
    v4 = as_f64((uint64_t)v3) * 86400000.0 + as_f64((uint64_t)v2) - as_f64((uint64_t)v_sitof32to64x2((uint64_t)v1));
    if ((as_u64(v4) & 0x7ff0000000000000) == 0x7ff0000000000000) {
        NaN(); return;
    }
    v5 = insert128(v3, as_u64(v4), 0, 64) & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
    if (!(as_f64((uint64_t)v5) > 8640000000000000.0)) {
        if (!(v4 > 0.0)) {
            ceil(0x7ff0000000000000, v5) /* likely */; return;
        }
        floor(0x7ff0000000000000, v5) /* likely */; return;
    }
    NaN(); return;
}
