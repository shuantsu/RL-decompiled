/* sub_140de9170 @ 0x140de9170
 * 250 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de91aa (indirect)
 *   0x140de91b2 (indirect)
 *   0x140de91bd sub_14038f5c0
 *   0x140de91d2 class_141e7b2b8::class_141e7b2b8
 *   0x140de91e3 sub_140e2c410
 *   0x140de91fc (indirect)
 *   0x140de921b sub_140e5b7f0
 *   0x140de923f sub_1403a9c70
 *   0x140de9252 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512b40 g_142512b40 read 8
 * interface:
 *   signature: void sub_140de9170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de9170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9170_0) == 8, "");

struct s_140de9170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9170_1) == 48, "");

struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140de9170 sub_140de9170 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140de9170(struct s_140de9170_0 *a1, struct s_140de9170_1 *a2, void *a3)
{
    void *v1, *v2;
    struct class_141e7b2b8 *v3;
    struct class_141e7b2b8 *v4;
    uint64_t v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    VCALL(a1, 79)(a1) /* likely */;
    v3 = (struct class_141e7b2b8 *)sub_14038f5c0(424) /* likely */;
    *(ptr_u *)shadow_0 = v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141e7b2b8 *)class_141e7b2b8__ctor(v3, a1);
    }
    v5 = sub_140e2c410(v4, 0);
    v4->f0x18_64 = v5;
    if (v5 != 0) {
        sub_140e5b7f0(a1, v4);
        *(uint32_u *)shadow_0 = 1;
        v6 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v6)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b40, 0), shadow_0, 0) /* likely */;
        *(uint32_u *)a3 = 1;
        return;
    }
    v4->vt->vf3_deleting_dtor(v4, 1) /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
