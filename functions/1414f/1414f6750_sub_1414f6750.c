/* sub_1414f6750 @ 0x1414f6750
 * 271 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f677e strcmp (import)
 *   0x1414f67a8 (indirect)
 *   0x1414f67b9 class_14201a758::class_14201a758 (5)
 *   0x1414f67e6 sub_1414fd840
 *   0x1414f67f5 sub_14152f950
 *   0x1414f6819 sub_1414d8df0
 *   0x1414f682a sub_1414e77a0
 *   0x1414f6846 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019928 "addMarker"
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * vtable slots:
 *   slot 4 of 0x14201fc18 vtable_14201fc18 [code]
 * interface:
 *   signature: i64@rax sub_1414f6750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f6750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f6750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6750_1) == 240, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f6750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6750_32) == 56, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414f6750 sub_1414f6750 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f6750(void *a1, struct s_1414f6750_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct class_14201a978 *v3;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    if ((uint32_t)strcmp(*(uint64_u *)*(uint64_u *)a3, "addMarker") /* likely */ != 0) {
        v1 = VCALL(a1, 11)(a1, (void *)a2 + 232, a3, a4) /* likely */;
    } else {
        local_28 = 8;
        v2 = *(ptr_u *)(a2->f0xe8_64 + 48);
        v3 = (struct class_14201a978 *)VCALL(v2, 10)(v2, 112, 0) /* likely */;
        if (v3 != NULL) {
            class_14201a758__ctor_5((struct class_14201a758 *)v3, (void *)a2 + 232);
            v3->vt = (void *)&g_14201a978;
            v4 = (void *)v3 + 32;
            *(ptr_u *)v4 = (void *)&g_14201aa00;
            v3->f0x68_64 = (uint64_t)addMarker;
            sub_14152f950((struct class_14201a6b0 *)v4, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
        }
        local_10 = 0;
        local_20 = (uint64_t)v3;
        local_18 = 0;
        sub_1414d8df0(a4, &local_28, /*out rax*/ &v5);
        if (local_28 >= 5) {
            v5 = sub_1414e77a0(&local_28);
        }
        v1 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
