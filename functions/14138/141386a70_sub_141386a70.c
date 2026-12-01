/* sub_141386a70 @ 0x141386a70
 * 192 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386a9c (indirect)
 *   0x141386ab2 (indirect)
 *   0x141386ac6 class_142011a08::class_142011a08
 *   0x141386af0 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141386a70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17192];
    uint64_t f0x4370_64; /* struct class_3853 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386a70_0) == 17272, "");

struct class_142011a08; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141386a70 sub_141386a70 (192 bytes)
// likely: the result (heuristic)
struct class_142011a08 *sub_141386a70(struct s_141386a70_0 *a1)
{
    void *v1;
    struct class_142011a08 *v2;
    uint8_t v3;
    struct s_14135f680_0 *v4;
    struct class_142011a08 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)shadow_0 = 0;
    v2 = (struct class_142011a08 *)VCALL(v1, 10)(v1, 208, 0) /* likely */;
    if (v2 == NULL) {
        v3 = 0;
        v4 = *(ptr_u *)shadow_0;
        v5 = NULL;
    } else {
        v4 = (struct s_14135f680_0 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 11) /* likely */;
        v5 = (struct class_142011a08 *)class_142011a08__ctor(v2, (void *)a1 + 0x43a0, v4);
        v3 = 1;
    }
    if ((v3 & 1) != 0 && v4 != NULL) {
        sub_14135f700(v4);
    }
    v5->f0x10_64 = a1->f0x4370_64;
    v5->f0x18_64 = (uint64_t)a1 + 0x4360;
    *(ptr_u *)(a1->f0x4370_64 + 24) = v5;
    a1->f0x4370_64 = (uint64_t)v5;
    return (struct class_142011a08 *)v5;
}
