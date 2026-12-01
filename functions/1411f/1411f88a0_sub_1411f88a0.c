/* sub_1411f88a0 @ 0x1411f88a0
 * source (likely, from 1 reporter call): crypto\evp\digest.c:37
 * 151 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f88ab __chkstk
 *   0x1411f88cd sub_1411f3ae0
 *   0x1411f88dd (indirect)
 *   0x1411f88f9 sub_1411f3ae0
 *   0x1411f891f sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 * interface:
 *   signature: void sub_1411f88a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f88a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f88a0_0) == 40, "");

// 0x1411f88a0 sub_1411f88a0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1411f88a0(struct s_1411f88a0_0 *a1, uint32_t a2)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(v1 + 56) != 0) {
        if ((uint32_t)sub_1411f3ae0(a1, 2) == 0) {
            VCALL(&a1->f0x8_64, 7)(a1, 2) /* likely */;
        }
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    if (*(int32_u *)(a1->f0x8_64 + 68) >= 1) {
        if ((uint32_t)sub_1411f3ae0(a1, 4) == 0 || a2 != 0) {
            sub_1411e1820(a1->f0x20_64, (int64_t)*(int32_u *)(a1->f0x8_64 + 68), "crypto\\evp\\digest.c", 37) /* likely */;
            a1->f0x20_64 = 0;
        }
    }
    return;
}
