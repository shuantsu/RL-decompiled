/* sub_140156950 @ 0x140156950
 * 107 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140156988 log (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140156950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140156950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140156950_0) == 36, "");

// 0x140156950 sub_140156950 (107 bytes)
// likely: the result (heuristic)
int32_t sub_140156950(struct s_140156950_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    uint128_t v4;

    if (a3 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = a1->f0x20_32;
    do {
        v3 = *(uint8_t *)(a2 + v1);
        if (v2 >= 2000) {
            v4 = log((double)(int64_t)(uint64_t)(v2 - *(uint32_u *)((void *)a1 + (v3 << 2) + 36))) /* likely */;
            a1->f0x18_f64 = as_f64((uint64_t)v4) + a1->f0x18_f64;
            v2 = a1->f0x20_32;
        }
        *(uint32_u *)((void *)a1 + (v3 << 2) + 36) = v2;
        v5 = v2 + 1;
        a1->f0x20_32 = v5;
        v1 = v1 + 1;
        v2 = v5;
    } while (a3 != v1);
    return 0;
}
