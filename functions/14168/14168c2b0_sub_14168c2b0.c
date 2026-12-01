/* sub_14168c2b0 @ 0x14168c2b0
 * 228 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c304 (indirect)
 *   0x14168c320 sub_14168c560
 *   0x14168c34c sub_14168c3a0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168c2b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14168c2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168c2b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c2b0_0) == 16, "");

struct s_14168c2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c2b0_32) == 152, "");

// 0x14168c2b0 sub_14168c2b0 (228 bytes)
// likely: the result (heuristic)
void *sub_14168c2b0(struct s_14168c2b0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_14168c2b0_32 *v1;
    uint128_t v2;
    uint64_t v3, v6, v9;
    void *v4, *v5, *v8, *v13;
    uint32_t v7, v10, v11, v12, v14;

    v1 = (struct s_14168c2b0_32 *)a1->f0x8_64;
    v2 = 0x3b9ac9e8 / (uint128_t)(uint64_t)((int64_t)a3 << 7);
    if ((uint128_t)(uint64_t)v2 != v2) __trap("de");
    v3 = (uint32_t)a3;
    if ((int32_t)v2 <= 0) {
        v4 = (void *)a1->f0x0_64;
        *(uint32_u *)(v4 + 40) = 72;
        v5 = (void *)a1->f0x0_64;
        VTCALL(v5, 0)(a1, v5, v4) /* likely */;
    }
    v6 = a2;
    v7 = (int32_t)v2 < (int32_t)a4 ? (uint32_t)v2 : a4;
    v1->f0x94_32 = v7;
    v8 = (void *)sub_14168c560(a1, v6, (uint64_t)a4 << 3);
    if (a4 == 0) {
        return v8;
    }
    v9 = 0;
    v10 = v7;
    do {
        v11 = a4 - (uint32_t)v9;
        v12 = v10 < v11 ? v10 : v11;
        v13 = (void *)sub_14168c3a0(a1, v6, (v12 * v3) << 7);
        if (v12 == 0) goto continue_b7;
        v14 = v12;
        do {
            *(ptr_u *)(v8 + (v9 << 3)) = v13;
            v9 = (uint32_t)v9 + 1;
            v13 = v13 + (v3 << 7);
            v14 = v14 - 1;
        } while (v14 != 0);
    continue_b7:
        v10 = v12;
    } while ((uint32_t)v9 < a4);
    return v8;
}
