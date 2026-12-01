/* asn1_string_to_bn @ 0x141243b90
 * name: asn1_string_to_bn (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\a_int.c:511-517
 * name from strings (likely, unique): "asn1_string_to_bn" in crypto\asn1\a_int.c:511-517
 * 203 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243b97 __chkstk
 *   0x141243bae sub_1411f1920
 *   0x141243bc6 sub_1411f1a40
 *   0x141243bd7 sub_1411f1b40
 *   0x141243bf2 sub_141213be0
 *   0x141243bff sub_1411f1920
 *   0x141243c17 sub_1411f1a40
 *   0x141243c25 sub_1411f1b40
 *   0x141243c48 sub_141214b50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89498 "asn1_string_to_bn"
 * interface:
 *   signature: i64@rax asn1_string_to_bn(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141243b90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243b90_0) == 16, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214b50_0; /* likely: accessed elsewhere (types.h) */

// 0x141243b90 asn1_string_to_bn (203 bytes)
// likely: the result (heuristic)
struct s_141214b50_0 *asn1_string_to_bn(struct s_141243b90_0 *a1, struct s_141213be0_2 *a2, uint32_t a3)
{
    struct s_141214b50_0 *v1;

    __chkstk();
    if ((a1->f0x4_32 & 0xfffffeff) != a3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 511, "asn1_string_to_bn");
        sub_1411f1b40(13, 225, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141214b50_0 *)sub_141213be0(a1->f0x8_64, a1->f0x0_32, a2);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 517, "asn1_string_to_bn");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), (uint32_t)((uint64_t)v1 + 105), 0) /* likely */;
        return NULL;
    }
    if ((a1->f0x4_32 & 0x100) != 0) {
        sub_141214b50(v1, 1);
    }
    return v1;
}
