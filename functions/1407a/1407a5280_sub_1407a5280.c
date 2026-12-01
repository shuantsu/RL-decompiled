/* sub_1407a5280 @ 0x1407a5280
 * 233 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a52af sub_1407c53d0
 *   0x1407a52d7 sub_1402d7bd0
 *   0x1407a52f5 sub_140324c10
 *   0x1407a5309 sub_14079ec20
 *   0x1407a5316 sub_14079ec20
 *   0x1407a5332 sub_1407a2c70
 *   0x1407a533d sub_14079fb30
 *   0x1407a534f __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1407a5280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079ec20_1; /* likely: accessed elsewhere (types.h) */

struct s_1407a5280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5280_0) == 96, "");

// 0x1407a5280 sub_1407a5280 (233 bytes)
// likely: the result (heuristic)
int32_t sub_1407a5280(struct s_1407a5280_0 *a1, struct s_14079ec20_1 *a2, uint32_t a3)
{
    uint64_t v1, v6;
    int32_t v2, v3, v4, v5;
    uint8_t local_a8[16];
    uint8_t local_98[120];
    uint32_t local_20;

    if (a3 == 0) {
        v1 = sub_1407c53d0(a1, a2);
        if (v1 != 0) {
            return *(uint32_u *)v1;
        }
    }
    v2 = a1->f0x58_32;
    v3 = v2 + 1;
    a1->f0x58_32 = v3;
    v4 = a1->f0x5c_32;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 120);
        a1->f0x5c_32 = v5;
        v6 = a1->f0x50_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x50_64 = sub_140324c10(v6, (uint32_t)(v5 * 120), 8) /* likely */;
        }
    }
    sub_14079ec20((int64_t)v2 * 120 + a1->f0x50_64, a2);
    sub_14079ec20(local_98, a2);
    local_20 = v2;
    sub_1407a2c70(a1, local_a8, local_98, 0);
    sub_14079fb30(local_98);
    return v2;
}
