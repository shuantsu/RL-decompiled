/* sub_141225e30 @ 0x141225e30
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:1017-1021
 * contains code of (likely; no name: none is this function's alone): EC_POINT_cmp (crypto\ec\ec_lib.c:1017-1021, in 2 functions)
 * 184 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141225e37 __chkstk
 *   0x141225e51 sub_1411f1920
 *   0x141225e69 sub_1411f1a40
 *   0x141225eaf sub_1411f1920
 *   0x141225ec7 sub_1411f1a40
 *   0x141225ed8 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85170 "EC_POINT_cmp"
 * interface:
 *   signature: i64@rax sub_141225e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141225e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225e30_0) == 36, "");

struct s_141225e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225e30_1) == 12, "");

struct s_141225e30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225e30_2) == 12, "");

// 0x141225e30 sub_141225e30 (184 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141225e30(struct s_141225e30_0 *a1, struct s_141225e30_1 *a2, struct s_141225e30_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v6;
    bool v4;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 200);
    if (v2 != 0) {
        if (v1 == a2->f0x0_64) {
            v3 = a1->f0x20_32;
            v4 = v3 == 0;
            if (!v4) {
                v5 = a2->f0x8_32;
                if (v5 != 0 && v3 != v5) goto L_b11;
            }
            if (v1 == a3->f0x0_64) {
                if (v4) {
                    return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
                }
                v6 = a3->f0x8_32;
                if (v6 == 0 || v3 == v6) {
                    return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
                }
            }
        }
    L_b11:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1021, "EC_POINT_cmp");
        v7 = 101;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1017, "EC_POINT_cmp");
        v7 = 0xc0101;
    }
    sub_1411f1b40(16, v7, 0) /* likely */;
    return 0xffffffff;
}
