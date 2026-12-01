/* sub_141310fb0 @ 0x141310fb0
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\sshkdf.c:73-85
 * 171 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310fbf __chkstk
 *   0x141310fd6 sub_14133c460
 *   0x141310ff0 sub_1411e1820
 *   0x14131100a sub_1411e1820
 *   0x141311024 sub_1411e1820
 *   0x141311033 memset (import)
 *   0x14131104b sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 * interface:
 *   signature: void sub_141310fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141310fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141310fb0_0) == 88, "");

// 0x141310fb0 sub_141310fb0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141310fb0(struct s_141310fb0_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x0_64;
        v2 = (void *)a1 + 8;
        sub_14133c460(v2);
        sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\sshkdf.c", 83) /* likely */;
        sub_1411e1820(a1->f0x30_64, a1->f0x38_64, "providers\\implementations\\kdfs\\sshkdf.c", 84) /* likely */;
        sub_1411e1820(a1->f0x48_64, a1->f0x50_64, "providers\\implementations\\kdfs\\sshkdf.c", 85) /* likely */;
        memset(v2, 0, 80) /* likely */;
        a1->f0x0_64 = v1;
        sub_1411e1720();
    }
    return;
}
