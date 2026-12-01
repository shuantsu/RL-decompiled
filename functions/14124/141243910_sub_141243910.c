/* sub_141243910 @ 0x141243910
 * source (likely, from 5 reporter calls): crypto\asn1\a_int.c:219-334
 * contains code of (likely; no name: none is this function's alone): asn1_get_uint64 (crypto\asn1\a_int.c:219, in 2 functions), asn1_get_int64 (crypto\asn1\a_int.c:271-278), asn1_string_get_int64 (crypto\asn1\a_int.c:330-334)
 * 470 bytes, 19 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243915 __chkstk
 *   0x141243925 sub_1411f1920
 *   0x14124393d sub_1411f1a40
 *   0x14124394e sub_1411f1b40
 *   0x14124396a sub_1411f1920
 *   0x141243982 sub_1411f1a40
 *   0x141243993 sub_1411f1b40
 *   0x1412439b8 sub_1411f1920
 *   0x1412439d0 sub_1411f1a40
 *   0x1412439e1 sub_1411f1b40
 *   0x141243a4f sub_1411f1920
 *   0x141243a67 sub_1411f1a40
 *   0x141243a78 sub_1411f1b40
 *   0x141243aac sub_1411f1920
 *   0x141243ac4 sub_1411f1a40
 *   0x141243ad5 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89418 "asn1_get_uint64"
 *   0x141f89428 "asn1_get_int64"
 *   0x141f89450 "asn1_string_get_int64"
 * interface:
 *   signature: i32@rax sub_141243910(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243910_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243910_1) == 16, "");

// 0x141243910 sub_141243910 (470 bytes)
// likely: the result (heuristic)
int32_t sub_141243910(void *a1, struct s_141243910_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 330, "asn1_string_get_int64");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = a2->f0x4_32;
    if ((v1 & 0xfffffeff) != a3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 334, "asn1_string_get_int64");
        sub_1411f1b40(13, 225, 0) /* likely */;
        return 0;
    }
    v2 = a2->f0x0_32;
    v3 = (void *)a2->f0x8_64;
    if (v2 < 9) {
        if (v3 == NULL) {
            return 0;
        }
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = 0;
            v4 = 0;
            do {
                v6 = v5 + 1;
                v4 = (v4 << 8) | *(uint8_t *)(v3 + v5);
                v5 = v6;
            } while (v5 < (uint64_t)(int32_t)v2);
        }
        if ((v1 & 0x100) == 0) {
            if (v4 > 0x7fffffffffffffff) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_int.c", 278, "asn1_get_int64");
                sub_1411f1b40(13, 223, 0) /* likely */;
                return 0;
            }
            *(uint64_u *)a1 = v4;
            return 1;
        }
        if (v4 > 0x8000000000000000) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_int.c", 271, "asn1_get_int64");
            sub_1411f1b40(13, 224, 0) /* likely */;
            return 0;
        }
        *(uint64_u *)a1 = -v4;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_int.c", 219, "asn1_get_uint64");
    sub_1411f1b40(13, 223, 0) /* likely */;
    return 0;
}
