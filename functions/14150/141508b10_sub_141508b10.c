/* sub_141508b10 @ 0x141508b10
 * 227 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508b52 (indirect)
 *   0x141508b60 class_14201e418::class_14201e418
 *   0x141508b87 sub_1414d6820
 *   0x141508ba6 (indirect)
 *   0x141508bbf sub_1414e77a0
 *   0x141508bdb sub_14151f780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141508b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141508b10_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508b10_32) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_141508b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508b10_33) == 28, "");

struct s_141508b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508b10_34) == 32, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

// 0x141508b10 sub_141508b10 (227 bytes)
// likely: the result (heuristic)
int8_t sub_141508b10(void *a1, void *a2)
{
    void *v1, *v5;
    struct class_14201e418 *v2;
    struct s_141508b10_33 *v3;
    struct s_141508b10_32 *v4;
    uint64_t v6;
    struct s_1414d6820_0 *v7;
    uint32_t v8;
    uint8_t local_38;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)a1 + 48);
    v2 = (struct class_14201e418 *)VCALL(v1, 10)(v1, 152, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141508b10_33 *)class_14201e418__ctor(v2, a1);
    }
    v4 = *(ptr_u *)a1;
    v5 = *(ptr_u *)a2;
    shadow_1 = 1;
    v6 = *(uint64_u *)(v4->f0x28_64 + 24);
    v7 = (struct s_1414d6820_0 *)sub_1414d6820(&local_38, v3);
    VTCALL(v5, 10)(a2, a1, v6 + 960, v7, &shadow_1) /* likely */;
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    if (v3 != NULL) {
        v8 = v3->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v8 - 1;
            sub_14151f780(v3);
        }
    }
    return 1;
}
