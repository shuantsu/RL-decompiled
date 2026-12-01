/* sub_14126ee50 @ 0x14126ee50
 * source (likely, from 3 reporter calls): crypto\asn1\tasn_utl.c:168-172
 * contains code of (likely; no name: none is this function's alone): ossl_asn1_enc_save (crypto\asn1\tasn_utl.c:172)
 * 285 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ee60 __chkstk
 *   0x14126eeb7 sub_1411e1720
 *   0x14126eee7 sub_1411e16d0
 *   0x14126eef4 sub_1411f1920
 *   0x14126ef0c sub_1411f1a40
 *   0x14126ef1d sub_1411f1b40
 *   0x14126ef42 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a70 "crypto\\asn1\\tasn_utl.c"
 *   0x141f95a88 "ossl_asn1_enc_save"
 * interface:
 *   signature: i32@rax sub_14126ee50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ee50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14126ee50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ee50_3) == 32, "");

struct s_14126ee50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ee50_32) == 36, "");

// 0x14126ee50 sub_14126ee50 (285 bytes)
// likely: the result (heuristic)
int32_t sub_14126ee50(void *a1, uint64_t a2, int32_t a3, struct s_14126ee50_3 *a4)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_14126ee50_32 *v3;
    uint32_t v6;

    __chkstk();
    v1 = a3;
    if (a1 == NULL) {
        return 1;
    }
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_14126ee50_32 *)a4->f0x18_64;
    if (v3 == NULL) {
        return 1;
    }
    if ((v3->f0x8_8 & 2) == 0) {
        return 1;
    }
    v4 = (int32_t)v3->f0x20_32 + (uint64_t)v2;
    if (v4 == 0) {
        return 1;
    }
    sub_1411e1720();
    if (a3 <= 0) {
        return 0;
    }
    v5 = sub_1411e16d0(v1);
    *(uint64_u *)v4 = v5;
    if (v5 != 0) {
        memcpy(v5, a2, v1) /* likely */;
        *(uint32_u *)(v4 + 8) = a3;
        *(uint32_u *)(v4 + 12) = 0;
        v6 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_utl.c", 172, "ossl_asn1_enc_save");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        v6 = 0;
    }
    return v6;
}
