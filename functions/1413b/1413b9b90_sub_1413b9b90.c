/* sub_1413b9b90 @ 0x1413b9b90
 * 329 bytes, 10 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9bd0 (indirect)
 *   0x1413b9bee sub_1413b9220
 *   0x1413b9c02 sub_141375290
 *   0x1413b9c34 sub_1413bdd60
 *   0x1413b9c57 sub_141375290
 *   0x1413b9c8c sub_1413b9d80
 *   0x1413b9c96 sub_1413b8630
 *   0x1413b9cbb (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b9b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b9b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[464];
    uint64_t f0x210_64; /* struct s_1413b9b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9b90_0) == 536, "");

struct s_141375290_1; /* likely: accessed elsewhere (types.h) */

struct s_1413b9b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9b90_32) == 24, "");

struct s_1413b9b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9b90_33) == 16, "");

// 0x1413b9b90 sub_1413b9b90 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1413b9b90(struct s_1413b9b90_0 *a1, struct s_141375290_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v10;
    struct s_1413b9b90_32 *v2;
    struct s_1413b9b90_33 *v4;
    uint32_t v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0x210_64 == 0) {
        v1 = (void *)a1->f0x38_64;
        v2 = (struct s_1413b9b90_32 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
        }
        sub_1413b9220((void *)a1 + 528, v2);
    }
    v3 = (void *)a1->f0x38_64;
    sub_141375290(&local_48, a2, v3);
    local_18 = (uint64_t)v3;
    v4 = (struct s_1413b9b90_33 *)a1->f0x210_64;
    local_38 = a3;
    local_34 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1413bdd60(v4, v4, v4->f0x8_64 + 1);
    v5 = (void *)(v4->f0x0_64 - 56 + v4->f0x8_64 * 56);
    if (v5 != NULL) {
        sub_141375290(v5, &local_48, local_40);
        v6 = v5 + 24;
        *(uint32_u *)(v5 + 16) = local_38;
        *(uint32_u *)(v5 + 20) = local_34;
        *(uint64_u *)v6 = 0;
        *(uint64_u *)(v5 + 32) = 0;
        *(uint64_u *)(v5 + 40) = 0;
        *(uint64_u *)(v5 + 48) = local_18;
        sub_1413b9d80(v6, local_30, local_28);
    }
    sub_1413b8630(&local_30);
    v7 = (void *)(local_48 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return;
}
