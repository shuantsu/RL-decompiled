/* sub_1415561d0 @ 0x1415561d0
 * 114 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556215 floor (import)
 *   0x141556222 fmod (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415561d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415561d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415561d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415561d0_0) == 80, "");

// 0x1415561d0 sub_1415561d0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1415561d0(struct s_1415561d0_0 *a1, void *a2)
{
    double v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x48_f64;
    v2 = as_u64(v1) & 0x7ff0000000000000;
    if (v2 == 0x7ff0000000000000) {
        if ((as_u64(v1) & 0xfffffffffffff) != 0) {
            v3 = (uint128_t)as_u64(v1);
            *(uint64_u *)a2 = v3;
            return;
        }
        v2 = 0xfffffffffffff;
    }
    floor(v2, 0x7ff0000000000000) /* likely */;
    v3 = fmod(__noarg, 24.0) /* likely */;
    if (!(0.0 > as_f64((uint64_t)v3))) {
        *(uint64_u *)a2 = v3;
        return;
    }
    v3 = insert128(v3, as_u64(as_f64((uint64_t)v3) + 24.0), 0, 64);
    *(uint64_u *)a2 = v3;
    return;
}
