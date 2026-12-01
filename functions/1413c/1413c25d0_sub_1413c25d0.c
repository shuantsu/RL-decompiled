/* sub_1413c25d0 @ 0x1413c25d0
 * 260 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2621 sub_1413bcdd0
 *   0x1413c262f sub_1413bccb0
 *   0x1413c2642 (indirect)
 *   0x1413c2663 sub_14137b5a0
 *   0x1413c2687 (indirect)
 *   0x1413c26a7 class_142010328::class_142010328
 *   0x1413c26b7 sub_14137b5a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c25d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c25d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413c25d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_1) == 32, "");

struct s_1413c25d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3828 * */
    uint64_t f0x8_64; /* struct s_1413c25d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_2) == 16, "");

struct s_1413c25d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_32) == 8, "");

struct s_1413c25d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413c25d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_33) == 80, "");

struct s_1413c25d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c25d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_34) == 64, "");

struct s_1413c25d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413c25d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_35) == 32, "");

struct s_1413c25d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcdd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c25d0_36) == 72, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct class_142010328; /* likely: a class, its layout is in types.h */

// 0x1413c25d0 sub_1413c25d0 (260 bytes)
// likely: the result (heuristic)
int8_t sub_1413c25d0(uint64_t a1, struct s_1413c25d0_1 *a2, struct s_1413c25d0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1413c25d0_32 *v1, *v3;
    uint32_t v2, v4;
    struct s_14137b5a0_0 *v5;
    void *v6;
    struct class_142010328 *v7, *v8, *v9;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1413c25d0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
        local_28 = 0;
        local_20 = 0;
        shadow_1 = v2;
        sub_1413bcdd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 72) + 56) + 24) + 64), &local_28, &shadow_1);
        v3 = (struct s_1413c25d0_32 *)sub_1413bccb0(&local_28, a3->f0x8_64);
        if (v3 != NULL) {
            v4 = (uint32_t)VCALL(v3, 2)(v3) /* likely */ & 0xff00;
            v1 = v4 == 256 ? v3 : v1;
            v3 = (struct s_1413c25d0_32 *)(uint64_t)v4;
        }
        if (local_28 == 0) {
            v5 = (struct s_14137b5a0_0 *)local_20;
            if (v5 != NULL) {
                sub_14137b5a0(v5, /*out rax*/ &v3);
            }
        }
        if (v1 == NULL) {
            return 0;
        }
    }
    v6 = (void *)a5;
    v7 = (struct class_142010328 *)VCALL(v6, 10)(v6, 128, 0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        shadow_1 = 0;
        local_38 = (uint64_t)v6;
        v8 = (struct class_142010328 *)class_142010328__ctor(v7, v1, &shadow_1, (void *)a2 + 32);
        v7 = v8;
    }
    v9 = (struct class_142010328 *)a3->f0x0_64;
    if (v9 != NULL) {
        sub_14137b5a0(v9, /*out rax*/ &v7);
    }
    a3->f0x0_64 = (uint64_t)v8;
    return 1;
}
