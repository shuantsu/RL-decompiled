/* sub_1411b0d40 @ 0x1411b0d40
 * 87 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0d47 __chkstk
 *   0x1411b0d7c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411b0d40(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b0d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b0d40_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[652];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0d40_0) == 720, "");

struct s_1411b0d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b0d40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0d40_32) == 200, "");

struct s_1411b0d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0d40_33) == 80, "");

// 0x1411b0d40 sub_1411b0d40 (87 bytes)
// likely: the result (heuristic)
int8_t sub_1411b0d40(struct s_1411b0d40_0 *a1)
{
    struct s_1411b0d40_33 *v1;
    uint64_t v2, v3, v4;

    __chkstk();
    v1 = *(ptr_u *)(a1->f0x8_64 + 192);
    if (a1->f0x38_32 != 0) {
        v2 = v1->f0x30_64;
        v3 = v1->f0x38_64;
    } else {
        v2 = v1->f0x40_64;
        v3 = v1->f0x48_64;
    }
    v4 = ((fn_t)v1->f0x28_64)(a1, v2, v3, (void *)a1 + 584) /* likely */;
    a1->f0x2c8_64 = v4;
    return v4 != 0;
}
