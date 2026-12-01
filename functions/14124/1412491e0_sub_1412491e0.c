/* sub_1412491e0 @ 0x1412491e0
 * source (likely, from 5 reporter calls): crypto\provider_core.c:258-270
 * 190 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412491eb __chkstk
 *   0x141249206 sub_1411e1a00
 *   0x141249228 sub_1411edbf0
 *   0x14124924b sub_1411edbf0
 *   0x141249269 sub_1411e1720
 *   0x14124927e sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 * interface:
 *   signature: i64@rax sub_1412491e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412491e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412491e0_0) == 16, "");

struct s_1412491e0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412491e0_16) == 16, "");

// 0x1412491e0 sub_1412491e0 (190 bytes)
// likely: the result (heuristic)
struct s_1412491e0_16 *sub_1412491e0(struct s_1412491e0_0 *a1)
{
    struct s_1412491e0_16 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    __chkstk();
    v1 = (struct s_1412491e0_16 *)sub_1411e1a00(16);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = sub_1411edbf0(v2, "crypto\\provider_core.c", 258) /* likely */;
        v1->f0x0_64 = v3;
        if (v3 == 0) goto L_b5;
    }
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL) {
        return v1;
    }
    v5 = sub_1411edbf0(v4, "crypto\\provider_core.c", 263) /* likely */;
    v1->f0x8_64 = v5;
    if (v5 != 0) {
        return v1;
    }
L_b5:
    sub_1411e1720();
    sub_1411e1720();
    return NULL;
}
