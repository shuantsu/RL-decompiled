/* sub_141662310 @ 0x141662310
 * 142 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662359 sub_141622590
 *   0x141662394 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141662310(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141662310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141662310_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_0) == 32, "");

struct s_141662310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_32) == 40, "");

struct s_141662310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662310_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_33) == 48, "");

struct s_141662310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662310_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_34) == 48, "");

struct s_141662310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_141662310_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_35) == 528, "");

struct s_141662310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662310_36) == 208, "");

// 0x141662310 sub_141662310 (142 bytes)
// likely: that there is no result (heuristic)
void sub_141662310(struct s_141662310_0 *a1, uint32_t a2)
{
    struct s_141662310_32 *v1;
    struct s_141662310_33 *v2;
    void *v3, *v5, *v7;
    uint32_t v4, v6;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141662310_32 *)a1->f0x0_64;
    local_20 = 0;
    v2 = (struct s_141662310_33 *)v1->f0x20_64;
    v3 = (void *)(((uint64_t)a2 << 5) + a1->f0x18_64);
    local_28 = 8;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 40) + 520) + 200);
    sub_141622590(v3, &local_28);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v5 = (void *)local_20;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */; return;
        }
    }
    return;
}
