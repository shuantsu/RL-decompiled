/* sub_1416660c0 @ 0x1416660c0
 * 191 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416660d7 sub_14163a690
 *   0x1416660fd (indirect)
 *   0x14166610c class_142027670::class_142027670 (2)
 *   0x14166616f sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416660c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416660c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163a690_0 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_1) == 52, "");

struct s_1416660c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416660c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_0) == 80, "");

struct s_14163a690_0; /* likely: accessed elsewhere (types.h) */

struct s_1416660c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_1416660c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_32) == 136, "");

struct s_1416660c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_33) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h */

struct s_1416660c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_34) == 36, "");

struct s_1416660c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416660c0_35) == 48, "");

// 0x1416660c0 sub_1416660c0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1416660c0(struct s_1416660c0_0 *a1, struct s_1416660c0_1 *a2)
{
    struct s_1416660c0_32 *v1;
    void *v2;
    struct class_142027670 *v3;
    struct s_1416660c0_34 *v4;
    struct s_1416660c0_35 *v5;
    uint128_t v6;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416660c0_32 *)sub_14163a690(a2->f0x28_64, a2->f0x30_32);
    shadow_0 = 337;
    v2 = *(ptr_u *)(v1->f0x80_64 + 56);
    v3 = (struct class_142027670 *)VCALL(v2, 10)(v2, v1->f0x68_32, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1416660c0_34 *)class_142027670__ctor_2(v3, v1);
    }
    v5 = (struct s_1416660c0_35 *)a1->f0x48_64;
    *(ptr_u *)local_38 = v4;
    v6 = *(uint128_u *)local_38;
    local_20 = 0;
    local_28 = 12;
    local_18 = v6;
    a1->f0x48_64 = (uint64_t)&v5->f0x20_32;
    if ((uint64_t)v5 != 0xffffffffffffffe0) {
        v5->f0x20_32 = 12;
        v5->f0x28_64 = 0;
        *(uint128_u *)((void *)v5 + 48) = v6;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    sub_141650390(&local_28);
    return;
}
