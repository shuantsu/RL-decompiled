/* sub_14126ec10 @ 0x14126ec10
 * source (likely, from 1 reporter call): crypto\asn1\tasn_utl.c
 * contains code of (likely; no name: none is this function's alone): ossl_asn1_do_lock (crypto\asn1\tasn_utl.c)
 * 236 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ec17 __chkstk
 *   0x14126ec89 sub_1411ecba0
 *   0x14126ec96 sub_1411f1920
 *   0x14126ecac sub_1411f1a40
 *   0x14126ecbc sub_1411f1b40
 *   0x14126ecdb sub_1411ecb70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a58 "ossl_asn1_do_lock"
 *   0x141f95a70 "crypto\\asn1\\tasn_utl.c"
 * interface:
 *   signature: i32@rax sub_14126ec10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ec10_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_14126ec10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ec10_2) == 32, "");

struct s_14126ec10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ec10_32) == 20, "");

// 0x14126ec10 sub_14126ec10 (236 bytes)
// likely: the result (heuristic)
int32_t sub_14126ec10(void *a1, uint32_t a2, struct s_14126ec10_2 *a3)
{
    uint8_t v1;
    struct s_14126ec10_32 *v2;
    void *v3;
    uint64_t v4, v5, v9;
    uint32_t v6, v7, v8, v10;

    __chkstk();
    v1 = a3->f0x0_8;
    if (v1 != 1 && v1 != 6) {
        return 0;
    }
    v2 = (struct s_14126ec10_32 *)a3->f0x18_64;
    if (v2 == NULL || (v2->f0x8_8 & 1) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)a1;
    v4 = (int32_t)v2->f0xc_32 + (uint64_t)v3;
    v5 = (int32_t)v2->f0x10_32 + (uint64_t)v3;
    if (a2 == -1) {
        v6 = *(uint32_u *)v4;
        v7 = v6 - 1;
        *(uint32_u *)v4 = v7;
        if (v6 != 1) {
            v8 = v7;
        } else {
            sub_1411ecb70(*(uint64_u *)v5);
            *(uint64_u *)v5 = 0;
            v8 = v7;
        }
    } else if (a2 == 0) {
        *(uint32_u *)v4 = 1;
        v9 = sub_1411ecba0();
        *(uint64_u *)v5 = v9;
        if (v9 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_utl.c", 89, "ossl_asn1_do_lock");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            return 0xffffffff;
        }
        v8 = 1;
    } else {
        if (a2 == 1) {
            v10 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v10 + a2;
            return v10 + 1;
        }
        v8 = 0xffffffff;
    }
    return v8;
}
