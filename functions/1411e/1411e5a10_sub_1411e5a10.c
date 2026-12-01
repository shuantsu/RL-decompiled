/* sub_1411e5a10 @ 0x1411e5a10
 * source (likely, from 1 reporter call): crypto\x509\x509_vpm.c:424
 * 103 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5a20 __chkstk
 *   0x1411e5a51 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 * interface:
 *   signature: void sub_1411e5a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411e5a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5a10_1) == 72, "");

struct s_1411e5a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5a10_0) == 72, "");

// 0x1411e5a10 sub_1411e5a10 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5a10(struct s_1411e5a10_0 *a1, struct s_1411e5a10_1 *a2)
{
    bool v1;
    uint64_t v2;

    __chkstk();
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = a2->f0x40_64;
    }
    if (a1->f0x40_64 != v2) {
        sub_1411e1720();
        a1->f0x40_64 = v2;
    }
    if (!v1) {
        a2->f0x40_64 = 0;
    }
    return;
}
