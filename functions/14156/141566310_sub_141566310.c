/* sub_141566310 @ 0x141566310
 * 154 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156635b sub_141575930
 *   0x14156636f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141566310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566310_1) == 20, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

// 0x141566310 sub_141566310 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141566310(struct class_1420296e8 *a1, struct s_141566310_1 *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)(a2->f0x10_32 & 0x1f) != 10) {
        return 0;
    }
    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((uint8_t)sub_141575930(*(uint64_u *)(a1->f0x70_64 + (v2 << 3)), a2) != 0) {
            v3 = v3 + 1;
            if ((uint8_t)VCALL(a3, 1)(a3, v2) /* likely */ == 0) break;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return v3;
}
