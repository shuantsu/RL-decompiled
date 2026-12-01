/* EC_POINT_point2oct @ 0x141272ed0
 * name: EC_POINT_point2oct (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_oct.c:83
 * name from strings (likely, unique): "EC_POINT_point2oct" in crypto\ec\ec_oct.c:83
 * 233 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141272ed7 __chkstk
 *   0x141272ef9 sub_1411f1920
 *   0x141272f0f sub_1411f1a40
 *   0x141272f62 ossl_ec_GFp_simple_point2oct
 *   0x141272f6d ossl_ec_GF2m_simple_point2oct
 *   0x141272f83 sub_1411f1920
 *   0x141272f9b sub_1411f1a40
 *   0x141272fac sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b5b8 "crypto\\ec\\ec_oct.c"
 *   0x141f9b5d0 "EC_POINT_point2oct"
 * interface:
 *   signature: i64@rax EC_POINT_point2oct(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141272ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272ed0_0) == 36, "");

struct s_141272ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272ed0_1) == 12, "");

// 0x141272ed0 EC_POINT_point2oct (233 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_point2oct(struct s_141272ed0_0 *a1, struct s_141272ed0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v8;
    uint32_t v6, v7;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = a1->f0x0_64;
    v4 = a3;
    v5 = *(uint64_u *)(v3 + 144);
    if (v5 != 0 || (*(uint8_t *)v3 & 1) != 0) {
        if (v3 == a2->f0x0_64) {
            v6 = a1->f0x20_32;
            if (v6 != 0) {
                v7 = a2->f0x8_32;
                if (v7 != 0 && v6 != v7) goto L_b12;
            }
            if ((*(uint8_t *)v3 & 1) == 0) {
                return ((fn_t)v5)(a1, a2, v4, a4) /* likely */;
            }
            if (*(uint32_u *)(v3 + 4) != 406) {
                return ossl_ec_GF2m_simple_point2oct(a1, a2, v4, a4, v1, v2);
            }
            return ossl_ec_GFp_simple_point2oct(a1, a2, v4, a4, v1, v2);
        }
    L_b12:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_oct.c", 83, "EC_POINT_point2oct");
        v8 = 101;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_oct.c", (uint32_t)(v5 + 79), "EC_POINT_point2oct");
        v8 = 0xc0101;
    }
    sub_1411f1b40(16, v8, 0) /* likely */;
    return 0;
}
