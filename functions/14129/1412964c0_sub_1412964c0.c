/* sub_1412964c0 @ 0x1412964c0
 * source (likely, from 2 reporter calls): crypto\ffc\ffc_params.c:88
 * 160 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412964d0 __chkstk
 *   0x1412964ff sub_1411e1720
 *   0x141296521 sub_1411edb30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb65f8 "crypto\\ffc\\ffc_params.c"
 * interface:
 *   signature: i32@rax sub_1412964c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412964c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412964c0_0) == 48, "");

// 0x1412964c0 sub_1412964c0 (160 bytes)
// likely: the result (heuristic)
int32_t sub_1412964c0(struct s_1412964c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        if (v1 == a2) {
            return 1;
        }
        sub_1411e1720();
    }
    if (a2 == 0 || a3 == 0) {
        a1->f0x20_64 = 0;
        a3 = 0;
    } else {
        v2 = sub_1411edb30(a2, a3, "crypto\\ffc\\ffc_params.c", 88) /* likely */;
        a1->f0x20_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    a1->f0x28_64 = a3;
    return 1;
}
