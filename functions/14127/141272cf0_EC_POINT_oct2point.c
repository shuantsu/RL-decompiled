/* EC_POINT_oct2point @ 0x141272cf0
 * name: EC_POINT_oct2point (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_oct.c:114
 * name from strings (likely, unique): "EC_POINT_oct2point" in crypto\ec\ec_oct.c:114
 * 220 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141272cf7 __chkstk
 *   0x141272d19 sub_1411f1920
 *   0x141272d2f sub_1411f1a40
 *   0x141272d75 ossl_ec_GFp_simple_oct2point
 *   0x141272d80 ossl_ec_GF2m_simple_oct2point
 *   0x141272d96 sub_1411f1920
 *   0x141272dae sub_1411f1a40
 *   0x141272dbf sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b5b8 "crypto\\ec\\ec_oct.c"
 *   0x141f9b5e8 "EC_POINT_oct2point"
 * interface:
 *   signature: i64@rax EC_POINT_oct2point(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141272cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272cf0_0) == 36, "");

struct s_141272cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141272cf0_1) == 12, "");

// 0x141272cf0 EC_POINT_oct2point (220 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_oct2point(struct s_141272cf0_0 *a1, struct s_141272cf0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4, v5;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 152);
    if (v3 != 0 || (*(uint8_t *)v2 & 1) != 0) {
        if (v2 == a2->f0x0_64) {
            v4 = a1->f0x20_32;
            if (v4 != 0) {
                v5 = a2->f0x8_32;
                if (v5 != 0 && v4 != v5) goto L_b12;
            }
            if ((*(uint8_t *)v2 & 1) == 0) {
                return ((fn_t)v3)(a1, a2, a3, a4) /* likely */;
            }
            if (*(uint32_u *)(v2 + 4) != 406) {
                return ossl_ec_GF2m_simple_oct2point(a1, a2, a3, a4, v1);
            }
            return ossl_ec_GFp_simple_oct2point(a1, a2, a3, a4, v1);
        }
    L_b12:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_oct.c", 114, "EC_POINT_oct2point");
        v6 = 101;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_oct.c", (uint32_t)(v3 + 110), "EC_POINT_oct2point");
        v6 = 0xc0101;
    }
    sub_1411f1b40(16, v6, 0) /* likely */;
    return 0;
}
