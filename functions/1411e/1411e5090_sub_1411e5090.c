/* sub_1411e5090 @ 0x1411e5090
 * source (likely, from 2 reporter calls): crypto\x509\x509_lu.c:41-249
 * 282 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e509f __chkstk
 *   0x1411e50d3 sub_1411ec540
 *   0x1411e50e6 sub_1411ec790
 *   0x1411e5103 (indirect)
 *   0x1411e511a (indirect)
 *   0x1411e512c sub_1411e1720
 *   0x1411e5136 sub_1411ec540
 *   0x1411e5147 sub_1411ec2e0
 *   0x1411e5157 sub_1411ec580
 *   0x1411e516b sub_1411ecfc0
 *   0x1411e5174 sub_1411e5650
 *   0x1411e5180 sub_1411ecb70
 *   0x1411e5195 sub_1411e1720
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 * interface:
 *   signature: void sub_1411e5090(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5090_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411e5090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x18_64; /* struct s_1411e5650_0 * */
    uint8_t _pad_0x20[112];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5090_0) == 160, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5090_32) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5090 sub_1411e5090 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5090(struct s_1411e5090_0 *a1)
{
    int32_t v1, v8;
    struct s_1411ec2e0_0 *v2;
    uint32_t v3;
    struct s_1411e5090_32 *v4;
    void *v5;
    uint64_t v6, v7;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x90_32;
    a1->f0x90_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    v2 = (struct s_1411ec2e0_0 *)a1->f0x10_64;
    if ((int32_t)sub_1411ec540(v2) >= 1) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_1411e5090_32 *)sub_1411ec790(v2, v3);
            v5 = (void *)v4->f0x8_64;
            if (v5 == NULL) goto continue_b10;
            v6 = *(uint64_u *)(v5 + 32);
            if (v6 != 0) {
                ((fn_t)v6)(v4) /* likely */;
                v5 = (void *)v4->f0x8_64;
            }
            if (v5 == NULL) goto continue_b10;
            v7 = *(uint64_u *)(v5 + 16);
            if (v7 != 0) {
                ((fn_t)v7)(v4) /* likely */;
            }
        continue_b10:
            sub_1411e1720();
            v8 = v3 + 1;
            if (v8 < (int32_t)sub_1411ec540(v2)) {
                v3 = v8;
            } else {
                break;
            }
        }
    }
    sub_1411ec2e0(v2);
    sub_1411ec580(a1->f0x8_64, sub_1411e4540);
    sub_1411ecfc0(4, a1, (void *)a1 + 128);
    sub_1411e5650(a1->f0x18_64);
    sub_1411ecb70(a1->f0x98_64);
    sub_1411e1720();
    return;
}
