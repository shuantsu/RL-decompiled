/* sub_141743050 @ 0x141743050
 * 101 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174306e (indirect)
 *   0x14174308d class_142070cb0::class_142070cb0 (2)
 *   0x1417430a2 sub_1417433b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141743050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141743050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743050_0) == 120, "");

struct class_142070cb0; /* likely: a class, its layout is in types.h */

struct s_141743050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743050_32) == 28, "");

// 0x141743050 sub_141743050 (101 bytes)
// likely: the result (heuristic)
void *sub_141743050(struct s_141743050_0 *a1, void *a2)
{
    void *v1;
    struct class_142070cb0 *v2;
    struct class_142070cb0 *v3;
    struct s_141743050_32 *v4, *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x70_64;
    v2 = (struct class_142070cb0 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)a2;
        shadow_0 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v3 = (struct class_142070cb0 *)class_142070cb0__ctor_2(v2, a1, &shadow_0);
    }
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1417433b0(v5);
    }
    return (void *)v3;
}
