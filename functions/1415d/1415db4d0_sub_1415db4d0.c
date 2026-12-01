/* sub_1415db4d0 @ 0x1415db4d0
 * 180 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db516 (indirect)
 *   0x1415db521 sub_1415dca20
 *   0x1415db52c (indirect)
 *   0x1415db574 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1415db4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415db4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415db4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415db4d0_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_1415dca20_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db4d0_0) == 96, "");

struct s_1415db4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db4d0_32) == 136, "");

struct s_1415dca20_1; /* likely: accessed elsewhere (types.h) */

struct s_1415db4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db4d0_33) == 16, "");

// 0x1415db4d0 sub_1415db4d0 (180 bytes)
// likely: the result (heuristic)
int8_t sub_1415db4d0(struct s_1415db4d0_0 *a1, void *a2)
{
    struct s_1415dca20_1 *v1;
    void *v2, *v7;
    struct s_1415db4d0_33 *v3;
    uint64_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1415dca20_1 *)a1->f0x58_64;
    v2 = *(ptr_u *)a2;
    local_20 = *(uint64_u *)(a1->f0x28_64 + 128);
    local_28 = 0;
    local_18 = (uint64_t)a2;
    VTCALL(v2, 1)(a2) /* likely */;
    sub_1415dca20(&local_28, v1);
    VCALL(a2, 7)(a2) /* likely */;
    v3 = (struct s_1415db4d0_33 *)local_28;
    if (v3 == NULL) {
        return 1;
    }
    v4 = 0;
    v5 = v3->f0x8_64 + 1;
    do {
        v6 = v4 + (uint64_t)v3 + 16;
        if (*(uint64_u *)v6 != -2) {
            *(uint64_u *)v6 = 0xfffffffffffffffe;
            v3 = (struct s_1415db4d0_33 *)local_28;
        }
        v4 = v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v3 != NULL) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v3) /* likely */;
    }
    return 1;
}
