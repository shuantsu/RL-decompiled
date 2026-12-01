/* i2a_ASN1_OBJECT @ 0x141237210
 * name: i2a_ASN1_OBJECT (string, likely)
 * source (likely, from 4 reporter calls): crypto\asn1\a_object.c:196-212
 * name from strings (likely, unique): "i2a_ASN1_OBJECT" in crypto\asn1\a_object.c:196-200
 * 420 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237219 __chkstk
 *   0x14123726e sub_1411f24e0
 *   0x141237285 sub_1411f1920
 *   0x14123729d sub_1411f1a40
 *   0x1412372af sub_1411f1b40
 *   0x1412372d1 __security_check_cookie
 *   0x1412372f5 sub_1411e16d0
 *   0x141237302 sub_1411f1920
 *   0x14123731a sub_1411f1a40
 *   0x141237335 sub_1411f24e0
 *   0x14123734e sub_1411e3460
 *   0x141237360 sub_141294ed0
 *   0x141237372 sub_1411e3460
 *   0x141237391 sub_1411e1720
 *   0x1412373aa sub_1411e3460
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59100 "NULL"
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 *   0x141f87080 "i2a_ASN1_OBJECT"
 *   0x141f87090 "<INVALID>"
 * interface:
 *   signature: i32@rax i2a_ASN1_OBJECT(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141237210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237210_1) == 32, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141237210 i2a_ASN1_OBJECT (420 bytes)
// likely: the result (heuristic)
int32_t i2a_ASN1_OBJECT(struct s_1411e3820_0 *a1, struct s_141237210_1 *a2)
{
    int64_t v1, v6;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_78[80];

    __chkstk();
    if (a2 == NULL) {
        v1 = sub_1411e3460(a1, "NULL", 4);
        return v1;
    }
    if (a2->f0x18_64 == 0) {
        v1 = sub_1411e3460(a1, "NULL", 4);
        return v1;
    }
    v2 = sub_1411f24e0(local_78, 80, a2, 0);
    if ((int32_t)v2 < 80) {
        v3 = (uint64_t)local_78;
    } else {
        if ((int32_t)v2 >= 2147483647) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_object.c", 196, "i2a_ASN1_OBJECT");
            v4 = 231;
            sub_1411f1b40(13, v4, 0) /* likely */;
            return 0xffffffff;
        }
        v5 = v2 + 1;
        v3 = sub_1411e16d0((int64_t)(int32_t)v5);
        if (v3 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_object.c", 200, "i2a_ASN1_OBJECT");
            v4 = 0xc0100;
            sub_1411f1b40(13, v4, 0) /* likely */;
            return 0xffffffff;
        }
        sub_1411f24e0(v3, v5, a2, 0);
    }
    if ((int32_t)v2 <= 0) {
        v6 = sub_1411e3460(a1, "<INVALID>", 9);
        v1 = (uint32_t)sub_141294ed0(a1, a2->f0x18_64, a2->f0x14_32) + (uint32_t)v6;
        return v1;
    }
    sub_1411e3460(a1, v3, (uint32_t)v2);
    if (v3 != (uint64_t)local_78) {
        sub_1411e1720();
    }
    return (uint64_t)(uint32_t)v2;
}
