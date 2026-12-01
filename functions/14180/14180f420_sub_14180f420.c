/* sub_14180f420 @ 0x14180f420
 * 216 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180f4b3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14180f420(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180f420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f420_0) == 16, "");

struct s_14180f420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180f420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f420_32) == 64, "");

struct s_14180f420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f420_33) == 56, "");

// 0x14180f420 sub_14180f420 (216 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int8_t sub_14180f420(struct s_14180f420_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v7;
    int64_t v3, v9;
    struct s_14180f420_32 *v5;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v3 >> 3) == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v4 << 3));
        if (v5->f0x20_32 != 0) goto continue_b4;
        v6 = *(ptr_u *)(v5->f0x38_64 + 48);
        v7 = VCALL(v6, 66)(v6, a2, a3, a4, v1, v2, 0) /* likely */;
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_b4:
        v8 = v4 + 1;
        v9 = a1->f0x8_64 - a1->f0x0_64;
        v4 = v8;
    } while (v4 < (uint32_t)((uint64_t)v9 >> 3));
    return 0;
}
