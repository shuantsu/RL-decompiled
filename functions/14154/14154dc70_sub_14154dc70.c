/* sub_14154dc70 @ 0x14154dc70
 * 241 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154dca0 floor (import)
 *   0x14154dcb0 fmod (import)
 *   0x14154dcd3 floor (import)
 *   0x14154dce3 fmod (import)
 *   0x14154dd03 floor (import)
 *   0x14154dd0b fmod (import)
 *   0x14154dd3e floor (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14154dc70(i64 a0@rcx, v128 a1@xmm1, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154dc70_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint64_t f0x20_64;
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154dc70_0) == 48, "");

// 0x14154dc70 sub_14154dc70 (241 bytes)
// likely: the result (heuristic)
struct s_14154dc70_0 *sub_14154dc70(struct s_14154dc70_0 *a1, uint128_t a2, double a3)
{
    double v1, v2, v3, v7;
    uint128_t v4, v6;
    bool v5;

    v1 = as_f64((uint64_t)a2) + a3;
    a1->f0x28_f64 = a3;
    floor(insert128(a2, as_u64(v1 / 3600000.0), 0, 64)) /* likely */;
    v2 = as_f64((uint64_t)fmod(__noarg, 24.0) /* likely */);
    if (0.0 > v2) {
        v2 = v2 + 24.0;
    }
    a1->f0x0_f64 = v2;
    floor(insert128(a2, as_u64(v1 / 60000.0), 0, 64)) /* likely */;
    v3 = as_f64((uint64_t)fmod(__noarg, 60.0) /* likely */);
    if (0.0 > v3) {
        v3 = v3 + 60.0;
    }
    a1->f0x8_f64 = v3;
    floor(insert128(a2, as_u64(v1 / 1000.0), 0, 64)) /* likely */;
    v4 = fmod(__noarg, 60.0) /* likely */;
    v5 = !(0.0 > as_f64((uint64_t)v4));
    if (v5) {
        v6 = v4;
    } else {
        v6 = insert128(v4, as_u64(as_f64((uint64_t)v4) + 60.0), 0, 64);
    }
    a1->f0x10_64 = v6;
    if (v5) {
        v7 = as_f64((uint64_t)v4);
    } else {
        v7 = as_f64((uint64_t)v4) + 60.0;
    }
    a1->f0x18_f64 = v7;
    a1->f0x20_64 = (uint64_t)floor(insert128(a2, as_u64(v1 / 86400000.0), 0, 64), v6) /* likely */;
    return a1;
}
