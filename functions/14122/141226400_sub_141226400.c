/* sub_141226400 @ 0x141226400
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:1003-1007
 * contains code of (likely; no name: none is this function's alone): EC_POINT_is_on_curve (crypto\ec\ec_lib.c:1003-1007, in 2 functions)
 * 169 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226405 __chkstk
 *   0x14122641f sub_1411f1920
 *   0x141226437 sub_1411f1a40
 *   0x141226448 sub_1411f1b40
 *   0x141226475 sub_1411f1920
 *   0x14122648d sub_1411f1a40
 *   0x14122649d sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85158 "EC_POINT_is_on_curve"
 * interface:
 *   signature: i64@rax sub_141226400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226400_0) == 36, "");

struct s_141226400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226400_1) == 12, "");

// 0x141226400 sub_141226400 (169 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_141226400(struct s_141226400_0 *a1, struct s_141226400_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 192);
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1003, "EC_POINT_is_on_curve");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if (v1 == a2->f0x0_64) {
        v3 = a1->f0x20_32;
        if (v3 == 0) {
            return ((fn_t)v2)(a1, a2, a3) /* likely */;
        }
        v4 = a2->f0x8_32;
        if (v4 == 0 || v3 == v4) {
            return ((fn_t)v2)(a1, a2, a3) /* likely */;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1007, "EC_POINT_is_on_curve");
    sub_1411f1b40(16, 101, 0) /* likely */;
    return 0;
}
