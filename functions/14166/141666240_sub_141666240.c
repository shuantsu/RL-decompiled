/* sub_141666240 @ 0x141666240
 * 224 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666285 (indirect)
 *   0x141666293 class_142028128::class_142028128
 *   0x1416662aa sub_1415763f0
 *   0x141666306 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141666240(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141666240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141666240_36 * */
    uint8_t _pad_0x50[464];
    uint64_t f0x220_64; /* struct s_141666240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_0) == 552, "");

struct s_141666240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141666240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_32) == 208, "");

struct s_141666240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141666240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_33) == 136, "");

struct s_141666240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_34) == 64, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_141666240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_35) == 36, "");

struct s_141666240_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666240_36) == 48, "");

// 0x141666240 sub_141666240 (224 bytes)
// likely: that there is no result (heuristic)
void sub_141666240(struct s_141666240_0 *a1, uint32_t a2)
{
    struct s_141666240_32 *v1;
    struct s_141666240_33 *v2;
    void *v3;
    struct class_142028128 *v4;
    struct s_141666240_35 *v5;
    struct s_141666240_36 *v6;
    uint128_t v7;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141666240_32 *)a1->f0x220_64;
    shadow_1 = 337;
    v2 = (struct s_141666240_33 *)v1->f0xc8_64;
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142028128 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_1) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141666240_35 *)class_142028128__ctor(v4, v2);
    }
    sub_1415763f0((void *)v5 + 64, (void *)a1 + 72, a2);
    v6 = (struct s_141666240_36 *)a1->f0x48_64;
    *(ptr_u *)local_38 = v5;
    v7 = *(uint128_u *)local_38;
    a1->f0x48_64 = (uint64_t)&v6->f0x20_32;
    local_20 = 0;
    local_18 = v7;
    local_28 = 12;
    if ((uint64_t)v6 != 0xffffffffffffffe0) {
        v6->f0x20_32 = 12;
        v6->f0x28_64 = 0;
        *(uint128_u *)((void *)v6 + 48) = v7;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    sub_141650390(&local_28);
    return;
}
