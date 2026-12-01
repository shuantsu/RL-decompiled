/* sub_1412589b0 @ 0x1412589b0
 * source (likely, from 1 reporter call): crypto\evp\evp_rand.c:389
 * 143 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412589bf __chkstk
 *   0x1412589fa (indirect)
 *   0x141258a04 sub_141258f90
 *   0x141258a0d sub_1411ecb70
 *   0x141258a22 sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e6f8 "crypto\\evp\\evp_rand.c"
 * interface:
 *   signature: void sub_1412589b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412589b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412589b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412589b0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412589b0_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412589b0_0) == 40, "");

struct s_1412589b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412589b0_32) == 72, "");

// 0x1412589b0 sub_1412589b0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1412589b0(struct s_1412589b0_0 *a1)
{
    int32_t v1;
    struct s_1412589b0_0 *v2;
    struct s_1412589b0_32 *v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    do {
        v1 = a1->f0x18_32;
        a1->f0x18_32 = v1 - 1;
        if (v1 > 1) break;
        v2 = (struct s_1412589b0_0 *)a1->f0x10_64;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + 64))(a1->f0x8_64) /* likely */;
        v3 = (struct s_1412589b0_32 *)a1->f0x0_64;
        a1->f0x8_64 = 0;
        sub_141258f90(v3);
        sub_1411ecb70(a1->f0x20_64);
        sub_1411e1720();
        a1 = v2;
    } while (a1 != NULL);
    return;
}
