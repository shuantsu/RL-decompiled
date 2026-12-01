/* sub_1411c4190 @ 0x1411c4190
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1049
 * contains code of (likely; no name: none is this function's alone): final_ec_pt_formats (ssl\statem\extensions.c:1049)
 * 203 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4197 __chkstk
 *   0x1411c4218 sub_1411f1920
 *   0x1411c4230 sub_1411f1a40
 *   0x1411c4243 sub_1411a0480
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b10 "final_ec_pt_formats"
 * interface:
 *   signature: i32@rax sub_1411c4190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[1968];
    uint64_t f0xa98_64;
    uint64_t f0xaa0_64;
    uint64_t f0xaa8_64;
    uint64_t f0xab0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4190_0) == 2744, "");

// 0x1411c4190 sub_1411c4190 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4190(struct s_1411c4190_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v5;
    bool v3;

    __chkstk();
    if (a1->f0x38_32 != 0) {
        return 1;
    }
    if (a1->f0xaa0_64 == 0 || a1->f0xa98_64 == 0) {
        return 1;
    }
    v1 = (void *)a1->f0xab0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = a1->f0xaa8_64;
    v3 = v2 == 0;
    if (v3) {
        return 1;
    }
    v4 = (void *)a1->f0x2e0_64;
    if ((*(uint8_t *)(v4 + 28) & 4) == 0 && (*(uint8_t *)(v4 + 32) & 8) == 0) {
        return 1;
    }
    if (v3) {
        v5 = 0;
    } else {
        v5 = 0;
        do {
            if (*(uint8_t *)v1 == 0) break;
            v5 = v5 + 1;
            v1 = v1 + 1;
        } while (v5 < v2);
    }
    if (v5 == v2) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1049, "final_ec_pt_formats");
        sub_1411a0480(a1, 47, 157, 0);
        return 0;
    }
    return 1;
}
