/* sub_1411f1270 @ 0x1411f1270
 * 133 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1286 __chkstk
 *   0x1411f12ca (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411f1270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f1270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1270_0) == 28, "");

struct s_1411f1270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f1270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1270_32) == 16, "");

// 0x1411f1270 sub_1411f1270 (133 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1411f1270(struct s_1411f1270_0 *a1, fn_t a2, void *a3)
{
    int32_t v1;
    int64_t v2;
    struct s_1411f1270_32 *v3, *v4;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x18_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b6;
        do {
            v4 = (struct s_1411f1270_32 *)v3->f0x8_64;
            a2(v3->f0x0_64, a3) /* likely */;
            v3 = v4;
        } while (v3 != NULL);
    continue_b6:
        v2 = v2 - 1;
    } while (v2 > -1);
    return;
}
