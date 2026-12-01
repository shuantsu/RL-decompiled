/* sub_14180fdd0 @ 0x14180fdd0
 * 275 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180fe94 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180fdd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180fdd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fdd0_0) == 16, "");

struct s_14180fdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180fdd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fdd0_32) == 64, "");

struct s_14180fdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180fdd0_33) == 56, "");

// 0x14180fdd0 sub_14180fdd0 (275 bytes)
// likely: the result (heuristic)
int32_t sub_14180fdd0(struct s_14180fdd0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint32_t a10)
{
    uint64_t v1, v4, v5, v7, v9;
    uint8_t v2;
    uint32_t v3, v6, v8, v10, v13, v14;
    struct s_14180fdd0_32 *v11;
    void *v12;

    v1 = a6;
    v2 = a9;
    v3 = a7;
    v4 = a8;
    v5 = a5;
    v6 = a10;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return v6;
    }
    v7 = 0;
    v8 = a4;
    v9 = a3;
    v10 = v6;
    do {
        v11 = *(ptr_u *)(a1->f0x0_64 + (v7 << 3));
        if (v11->f0x20_32 != 0) goto continue_b7;
        v12 = *(ptr_u *)(v11->f0x38_64 + 48);
        if (v8 <= v6) {
            v8 = 0;
            v5 = 0;
        } else {
            v8 = v8 - v6;
            v5 = v5 + ((uint64_t)v6 << 3);
        }
        v13 = (uint32_t)VCALL(v12, 75)(v12, a2, v9, v8, v5, v1, v3, v4, v2) /* likely */;
        v6 = v13;
        v9 = (uint32_t)a3;
        v10 = v10 + v13;
    continue_b7:
        v14 = (uint32_t)v7 + 1;
        v7 = v14;
    } while (v14 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v10;
}
