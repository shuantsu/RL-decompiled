/* asn1_string_get_uint64 @ 0x141243740
 * name: asn1_string_get_uint64 (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\a_int.c:365-373
 * name from strings (likely, unique): "asn1_string_get_uint64" in crypto\asn1\a_int.c:365-373
 * 219 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243745 __chkstk
 *   0x141243755 sub_1411f1920
 *   0x14124376d sub_1411f1a40
 *   0x14124377e sub_1411f1b40
 *   0x141243798 sub_1411f1920
 *   0x1412437b0 sub_1411f1a40
 *   0x1412437c1 sub_1411f1b40
 *   0x1412437d3 sub_1411f1920
 *   0x1412437eb sub_1411f1a40
 *   0x1412437fc sub_1411f1b40
 * tail calls:
 *   sub_141243880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89468 "asn1_string_get_uint64"
 * interface:
 *   signature: i32@rax asn1_string_get_uint64(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243740_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243740_1) == 16, "");

// 0x141243740 asn1_string_get_uint64 (219 bytes)
// likely: the result (heuristic)
int32_t asn1_string_get_uint64(void *a1, struct s_141243740_1 *a2)
{
    uint32_t v1;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 365, "asn1_string_get_uint64");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = a2->f0x4_32;
    if ((v1 & 0xfffffeff) != 2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 369, "asn1_string_get_uint64");
        sub_1411f1b40(13, 225, 0) /* likely */;
        return 0;
    }
    if ((v1 >> 8) & 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 373, "asn1_string_get_uint64");
        sub_1411f1b40(13, 226, 0) /* likely */;
        return 0;
    }
    return sub_141243880(a1, a2->f0x8_64, (int64_t)(int32_t)a2->f0x0_32);
}
