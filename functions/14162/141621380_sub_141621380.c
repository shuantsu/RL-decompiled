/* sub_141621380 @ 0x141621380
 * 206 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416213c0 (indirect)
 *   0x1416213d5 class_142054a18::class_142054a18
 *   0x1416213f9 sub_1413d4500
 *   0x141621421 sub_14135f680
 *   0x141621431 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141621380(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141621380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2248];
    uint64_t f0x8c8_64; /* pointer */
    uint64_t f0x8d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621380_0) == 2264, "");

struct class_1420414a0; /* likely: a class, its layout is in types.h */

struct class_142054a18; /* likely: a class, its layout is in types.h */

// 0x141621380 sub_141621380 (206 bytes)
// likely: the result (heuristic)
struct class_142054a18 *sub_141621380(struct s_141621380_0 *a1, uint8_t a2, void *a3, struct class_1420414a0 *a4)
{
    void *v1;
    struct class_142054a18 *v2;
    struct class_142054a18 *v3;
    uint64_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 327;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142054a18 *)VCALL(v1, 14)(v1, a1, 336, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142054a18 *)class_142054a18__ctor(v2, a2, a3, a4);
    }
    sub_1413d4500((void *)a1 + 2248, (void *)a1 + 2248, a1->f0x8d0_64 + 1);
    v4 = a1->f0x8c8_64 + ((a1->f0x8d0_64 - 1) << 3);
    if (v4 != 0) {
        if (v3 != NULL) {
            sub_14135f680(v3);
        }
        *(ptr_u *)v4 = v3;
    }
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return v3;
}
