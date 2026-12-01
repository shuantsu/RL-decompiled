/* sub_141556250 @ 0x141556250
 * 101 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556295 fmod (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141556250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141556250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556250_0) == 80, "");

// 0x141556250 sub_141556250 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141556250(struct s_141556250_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = a1->f0x48_64;
    v2 = v1 & 0x7ff0000000000000;
    if (v2 == 0x7ff0000000000000) {
        if ((v1 & 0xfffffffffffff) != 0) {
            v3 = v1;
            *(uint64_u *)a2 = v3;
            return;
        }
        v2 = 0xfffffffffffff;
    }
    v3 = fmod(v2, 0x7ff0000000000000) /* likely */;
    if (!(0.0 > as_f64((uint64_t)v3))) {
        *(uint64_u *)a2 = v3;
        return;
    }
    v3 = insert128(v3, as_u64(as_f64((uint64_t)v3) + 1000.0), 0, 64);
    *(uint64_u *)a2 = v3;
    return;
}
