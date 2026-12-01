/* sub_1416174a0 @ 0x1416174a0
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416174c7 sub_14162c330
 *   0x1416174da (indirect)
 *   0x1416174ea (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416174a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416174a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416174a0_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416174a0_0) == 9, "");

struct s_1416174a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416174a0_32) == 24, "");

// 0x1416174a0 sub_1416174a0 (114 bytes)
void sub_1416174a0(struct s_1416174a0_0 *a1)
{
    struct s_1416174a0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1416174a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    if (a1->f0x8_8 != 0) {
        a1->f0x8_8 = 0;
        sub_14162c330(v1->f0x8_64, v1->f0x10_64);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1->f0x8_64) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}
