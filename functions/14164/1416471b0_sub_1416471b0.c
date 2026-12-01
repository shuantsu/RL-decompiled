/* sub_1416471b0 @ 0x1416471b0
 * 175 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164721f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1416471b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416471b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416471b0_32 * */
    uint64_t f0x10_64; /* struct s_1416471b0_33 * */
    uint64_t f0x18_64; /* struct s_1416471b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416471b0_0) == 32, "");

struct s_1416471b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416471b0_32) == 16, "");

struct s_1416471b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416471b0_33) == 36, "");

// 0x1416471b0 sub_1416471b0 (175 bytes)
// likely: the result (heuristic)
int8_t sub_1416471b0(struct s_1416471b0_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    struct s_1416471b0_33 *v4;
    struct s_1416471b0_32 *v5;
    void *v7;

    v1 = a1->f0x0_32;
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        return 0;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 8) == 0) {
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x0_32 = v1 & 0xffffffe0;
        a1->f0x0_32 = a1->f0x0_32 & 0xfffffdff;
        a1->f0x8_64 = 0;
        return 1;
    }
    v2 = v1 & 0x1f;
    if (v2 == 10) {
        v3 = a1->f0x10_64 + 24;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    } else if (v2 >= 11) {
        if (v2 < 16) {
            v4 = (struct s_1416471b0_33 *)a1->f0x10_64;
        } else {
            if (v2 > 17) goto L_14164720c;
            v4 = (struct s_1416471b0_33 *)a1->f0x18_64;
        }
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
L_14164720c:
    v5 = (struct s_1416471b0_32 *)a1->f0x8_64;
    v6 = v5->f0x0_32;
    v5->f0x0_32 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v5) /* likely */;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xfffffdff;
    a1->f0x8_64 = 0;
    return 1;
}
