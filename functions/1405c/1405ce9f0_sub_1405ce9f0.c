/* sub_1405ce9f0 @ 0x1405ce9f0
 * 277 bytes, 10 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca490
 * calls:
 *   0x1405cea20 class_141ffeec8::class_141ffeec8
 *   0x1405cea2d sub_14038f5c0
 *   0x1405cea78 sub_1405cecd0
 *   0x1405ceaa1 (indirect)
 *   0x1405ceabd (indirect)
 *   0x1405ceacd class_141ffeec8::class_141ffeec8 (2)
 *   0x1405ceae5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c0f8 g_141c3c0f8 stored
 * interface:
 *   signature: i64@rax sub_1405ce9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h */

struct s_1405ce9f0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce9f0_2) == 24, "");

struct s_1405ce9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1067 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce9f0_32) == 17, "");

struct class_141c3c0f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_8, f0x28_64, f0x30_64 */

// 0x1405ce9f0 sub_1405ce9f0 (277 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *sub_1405ce9f0(struct class_141ffeec8 *a1, uint64_t a2, struct s_1405ce9f0_2 *a3, uint8_t a4)
{
    struct s_1405ce9f0_32 *v1;
    struct class_141c3c0f8 *v2, *v5;
    uint64_t v3;
    void *v4, *v6;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1405ce9f0_32 *)class_141ffeec8__ctor((struct class_141ffeec8 *)local_40);
    v2 = (struct class_141c3c0f8 *)sub_14038f5c0(88) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x8_64 = a2;
        v2->f0x10_8 = a4;
        v2->f0x11_8 = 0;
        v2->f0x18_64 = 0;
        v2->vt = (void *)&g_141c3c0f8;
        v2->f0x20_8 = a3->f0x0_8;
        v2->f0x28_64 = a3->f0x8_64;
        v2->f0x30_64 = a3->f0x10_64;
        sub_1405cecd0((void *)v2 + 56, (void *)a3 + 24);
    }
    shadow_0 = (uint64_t)v2;
    v3 = v1->f0x8_64;
    v1->f0x8_64 = 0;
    v4 = (void *)v2->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    v2->f0x18_64 = v3;
    shadow_0 = 0;
    v5 = (struct class_141c3c0f8 *)v1->f0x8_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1) /* likely */;
    }
    v1->f0x8_64 = (uint64_t)v2;
    v1->f0x10_8 = a4;
    class_141ffeec8__ctor_2(a1, v1);
    v6 = (void *)local_38;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
    }
    return a1;
}
