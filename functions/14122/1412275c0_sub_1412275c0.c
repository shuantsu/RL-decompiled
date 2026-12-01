/* sub_1412275c0 @ 0x1412275c0
 * source (likely, from 1 reporter call): crypto\ec\ec_key.c:895
 * contains code of (likely; no name: none is this function's alone): EC_KEY_priv2oct (crypto\ec\ec_key.c:895, in 2 functions)
 * 102 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412275c5 __chkstk
 *   0x1412275ea sub_1411f1920
 *   0x141227602 sub_1411f1a40
 *   0x141227613 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85358 "EC_KEY_priv2oct"
 * interface:
 *   signature: i64@rax sub_1412275c0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary or a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412275c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412275c0_0) == 32, "");

struct s_1412275c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412275c0_32) == 312, "");

// 0x1412275c0 sub_1412275c0 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_1412275c0(struct s_1412275c0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    void *v1;
    struct s_1412275c0_32 *v2;
    uint64_t v3;

    __chkstk();
    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x130_64;
        if (v3 != 0) {
            return ((fn_t)v3)(a1, rdx, r8) /* likely */;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 895, "EC_KEY_priv2oct");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    }
    return 0;
}
