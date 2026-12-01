/* sub_14180fef0 @ 0x14180fef0
 * 287 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ffb5 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180fef0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180fef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fef0_0) == 16, "");

struct s_14180fef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180fef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fef0_32) == 64, "");

struct s_14180fef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fef0_33) == 56, "");

// 0x14180fef0 sub_14180fef0 (287 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_14180fef0(struct s_14180fef0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t v1, v2, v4, v7, v9, v10;
    uint32_t v3, v5, v6, v8, v11, v14, v15;
    struct s_14180fef0_32 *v12;
    void *v13;

    v1 = a9;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = a5;
    v6 = a10;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return v6;
    }
    v7 = 0;
    v8 = v5;
    v9 = a2;
    v10 = a4;
    v11 = v6;
    do {
        v12 = *(ptr_u *)(a1->f0x0_64 + (v7 << 3));
        if (v12->f0x20_32 != 0) goto continue_b7;
        v13 = *(ptr_u *)(v12->f0x38_64 + 48);
        if (v8 <= v6) {
            v4 = 0;
            v8 = 0;
        } else {
            v4 = v4 + ((uint64_t)v6 << 3);
            v8 = v8 - v6;
        }
        v14 = (uint32_t)VCALL(v13, 76)(v13, v9, a3, v10, v8, v4, v2, v3, v1) /* likely */;
        v6 = v14;
        v9 = (uint32_t)a2;
        v10 = (uint32_t)a4;
        v11 = v11 + v14;
    continue_b7:
        v15 = (uint32_t)v7 + 1;
        v7 = v15;
    } while (v15 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v11;
}
