/* sub_14036f130 @ 0x14036f130
 * 156 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036f19f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14036f130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036f130_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f130_2) == 12, "");

struct s_14036f130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14036f130_32 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f130_0) == 204, "");

struct s_14036f130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f130_32) == 492, "");

// 0x14036f130 sub_14036f130 (156 bytes)
// likely: the result (heuristic)
int32_t sub_14036f130(struct s_14036f130_0 *a1, void *a2, struct s_14036f130_2 *a3)
{
    uint32_t v1;
    int32_t v2;

    if (a1 != NULL) {
        if ((*(uint32_u *)(a1->f0x50_64 + 488) & 0x20000) != 0 && *(uint32_u *)a2 != 0) {
            *(uint32_u *)a2 = a1->f0xc8_32;
        }
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if ((uint32_t)VCALL(a1, 86)(a1, a2, (int32_t)(v1 * a1->f0x74_32) + a3->f0x0_64, 0) /* likely */ != 0) break;
        v2 = v1 + 1;
        if (v2 >= (int32_t)a3->f0x8_32) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
