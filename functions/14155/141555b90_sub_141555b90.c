/* sub_141555b90 @ 0x141555b90
 * 173 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141555be6 sub_141570ec0
 *   0x141555c00 floor (import)
 *   0x141555c15 fmod (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141555b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141555b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141555b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555b90_0) == 80, "");

// 0x141555b90 sub_141555b90 (173 bytes)
// likely: that there is no result (heuristic)
void sub_141555b90(struct s_141555b90_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    int32_t v4;

    v1 = a1->f0x48_64;
    if ((v1 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v1 & 0xfffffffffffff) == 0) {
        v2 = v_sitof32to64x2((uint64_t)(uint32_t)sub_141570ec0(a1));
        v3 = floor(insert128(v2, as_u64((as_f64((uint64_t)v2) + a1->f0x48_f64) / 86400000.0), 0, 64)) /* likely */;
        v4 = f64_to_i32_trunc(as_f64((uint64_t)fmod(insert128(v3, as_u64(as_f64((uint64_t)v3) + 4.0), 0, 64), 7.0) /* likely */));
        *(uint64_u *)a2 = v_sitof32to64x2((uint64_t)(uint32_t)(v4 > -1 ? v4 : v4 + 7));
        return;
    }
    *(uint64_u *)a2 = v1;
    return;
}
