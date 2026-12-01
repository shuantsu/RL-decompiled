/* sub_141243c60 @ 0x141243c60
 * source (likely, from 1 reporter call): crypto\asn1\a_int.c
 * contains code of (likely; no name: none is this function's alone): bn_to_asn1_string (crypto\asn1\a_int.c)
 * 280 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243c70 __chkstk
 *   0x141243c86 sub_141243150
 *   0x141243cb0 sub_141214400
 *   0x141243cbc sub_1404e7ad0
 *   0x141243ccf sub_141214820
 *   0x141243cf3 sub_141242fc0
 *   0x141243d06 sub_1411f1920
 *   0x141243d1b sub_1411f1a40
 *   0x141243d29 sub_1411f1b40
 *   0x141243d36 sub_1411f0cf0
 *   0x141243d42 sub_1404e7ad0
 *   0x141243d57 sub_141213d20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89480 "bn_to_asn1_string"
 * interface:
 *   signature: i64@rax sub_141243c60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141243c60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243c60_1) == 16, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x141243c60 sub_141243c60 (280 bytes)
// likely: the result (heuristic)
uint64_t sub_141243c60(struct s_1404e7ad0_0 *a1, struct s_141243c60_1 *a2, uint32_t a3)
{
    struct s_141243c60_1 *v1;
    int32_t v2;
    int64_t v3;
    uint64_t v4;
    void *v5;
    uint32_t v6, v7;

    __chkstk();
    if (a2 != NULL) {
        a2->f0x4_32 = a3;
        v1 = a2;
    } else {
        v1 = (struct s_141243c60_1 *)sub_141243150(a3);
    }
    if (v1 != NULL) {
        if ((uint32_t)sub_141214400(a1) != 0) {
            if ((uint32_t)sub_1404e7ad0(a1) == 0) {
                v1->f0x4_32 = v1->f0x4_32 | 0x102;
            }
        }
        v2 = (int32_t)((uint32_t)sub_141214820(a1) + 7) / 8;
        v3 = (uint32_t)(v2 == 0 ? 1 : v2);
        if ((uint32_t)sub_141242fc0(v1, 0, v3) != 0) {
            v4 = sub_1404e7ad0(a1);
            v5 = (void *)v1->f0x8_64;
            if ((uint32_t)v4 == 0) {
                v3 = (uint32_t)sub_141213d20(a1, v5);
            } else {
                *(uint8_t *)v5 = 0;
            }
            v1->f0x0_32 = v3;
            return (uint64_t)v1;
        }
        v6 = 488;
        v7 = 0xc0100;
    } else {
        v6 = 475;
        v7 = 0x8010a;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_int.c", v6, "bn_to_asn1_string");
    sub_1411f1b40(13, v7, 0) /* likely */;
    if (v1 != a2) {
        sub_1411f0cf0(v1);
    }
    return 0;
}
