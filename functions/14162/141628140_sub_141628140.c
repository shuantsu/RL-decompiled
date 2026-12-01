/* sub_141628140 @ 0x141628140
 * 171 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162815f sub_1413d2340
 *   0x141628171 sub_1413d2340
 *   0x141628184 sub_14163aa80
 *   0x14162818f sub_141643a70
 *   0x141628199 sub_1413d1b90
 *   0x1416281a1 sub_14150e040
 *   0x1416281b2 sub_1413e8e10
 *   0x1416281ca (indirect)
 *   0x1416281d5 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141628140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141628140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141628140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141628140_32 * */
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628140_0) == 105, "");

struct s_141628140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413d2340_0 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[210];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628140_32) == 321, "");

struct s_1413d2340_0; /* likely: accessed elsewhere (types.h) */

// 0x141628140 sub_141628140 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141628140(struct s_141628140_0 *a1)
{
    struct s_141628140_32 *v1;
    struct s_1413d2340_0 *v2;
    uint8_t v3;
    void *v4, *v5;

    if ((a1->f0x68_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_141628140_32 *)a1->f0x18_64;
    if ((uint8_t)sub_1413d2340(v1) == 0) {
        v2 = (struct s_1413d2340_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1413d2340(v2) != 0) {
                if (v1->f0x38_64 == 0) {
                    sub_1413d1b90(v1);
                } else {
                    sub_141643a70(sub_14163aa80(a1), v1);
                }
                sub_14150e040(v1);
            }
        }
    }
    if ((v1->f0x140_8 & 8) == 0) {
        sub_1413e8e10(v1);
    }
    v3 = v1->f0x6d_8;
    if (v3 != 0) {
        v4 = (void *)v1 + ((uint64_t)v3 << 2);
        v5 = (void *)VCALL(v4, 2)(v4) /* likely */;
        VCALL(v5, 27)(v5, 0) /* likely */;
    }
    a1->f0x68_8 = a1->f0x68_8 | 4;
    return;
}
