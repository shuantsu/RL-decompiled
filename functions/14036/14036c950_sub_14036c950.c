/* sub_14036c950 @ 0x14036c950
 * 106 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036c99d (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036c950(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036c950_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c950_0) == 16, "");

struct s_14036c950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14036c950_33 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c950_32) == 328, "");

struct s_14036c950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14036c950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c950_33) == 176, "");

// 0x14036c950 sub_14036c950 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14036c950(struct s_14036c950_0 *a1)
{
    struct s_14036c950_33 *v1;

    v1 = *(ptr_u *)(a1->f0x0_64 + 280);
    if (v1 == NULL) {
        return;
    }
    do {
        if ((v1->f0x78_32 >> 8) & 1) {
            if ((int32_t)v1->f0x98_32 < *(uint16_u *)(a1->f0x0_64 + 326)) goto continue_b5;
        }
        VCALL(v1, 98)(v1, (int32_t)v1->f0x98_32 + a1->f0x8_64) /* likely */;
    continue_b5:
        v1 = (struct s_14036c950_33 *)v1->f0xa8_64;
    } while (v1 != NULL);
    return;
}
