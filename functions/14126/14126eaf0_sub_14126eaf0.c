/* sub_14126eaf0 @ 0x14126eaf0
 * source (likely, from 1 reporter call): crypto\asn1\tasn_utl.c
 * contains code of (likely; no name: none is this function's alone): ossl_asn1_do_adb (crypto\asn1\tasn_utl.c)
 * 279 bytes, 23 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126eb00 __chkstk
 *   0x14126eb31 (indirect)
 *   0x14126eb59 sub_1411f2410
 *   0x14126eb60 sub_1412436c0
 *   0x14126eb79 (indirect)
 *   0x14126eb7f sub_1411f1920
 *   0x14126ebbc sub_1411f1920
 *   0x14126ebd4 sub_1411f1a40
 *   0x14126ebe5 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a70 "crypto\\asn1\\tasn_utl.c"
 *   0x141f95aa0 "ossl_asn1_do_adb"
 * interface:
 *   signature: i64@rax sub_14126eaf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126eaf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126eaf0_1) == 32, "");

struct s_14126eaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126eaf0_32) == 48, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x14126eaf0 sub_14126eaf0 (279 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14126eaf0(void *a1, struct s_14126eaf0_1 *a2, uint32_t a3)
{
    struct s_14126eaf0_32 *v1;
    struct s_1411f2410_0 *v2;
    uint64_t v3, v4, v5, v6;
    int32_t v7, v9, v10;
    void *v8, *v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if ((a2->f0x0_32 & 0x300) == 0) {
        return (void *)a2;
    }
    v1 = (struct s_14126eaf0_32 *)((fn_t)a2->f0x18_64)() /* likely */;
    v2 = *(ptr_u *)(a1 + v1->f0x4_32);
    if (v2 != NULL) {
        if ((a2->f0x0_32 & 0x100) == 0) {
            v3 = sub_1412436c0(v2);
        } else {
            v3 = sub_1411f2410(v2);
        }
        v4 = (uint32_t)v3;
        shadow_1 = v3;
        v5 = v1->f0x8_64;
        if (v5 != 0) {
            if ((uint32_t)((fn_t)v5)(&shadow_1, v4) /* likely */ == 0) {
                sub_1411f1920();
                v6 = 259;
                goto L_b19;
            }
            v4 = shadow_1;
        }
        v7 = v1->f0x18_32;
        v8 = (void *)v1->f0x10_64;
        if (v7 >= 1) {
            v9 = 0;
            do {
                if (*(uint32_u *)v8 == (uint32_t)v4) {
                    return v8 + 8;
                }
                v10 = v9 + 1;
                v8 = v8 + 40;
                v9 = v10;
            } while (v9 < v7);
        }
        v11 = (void *)v1->f0x20_64;
        if (v11 != NULL) {
            return v11;
        }
    } else {
        v11 = (void *)v1->f0x28_64;
        if (v11 != NULL) {
            return v11;
        }
    }
    if (a3 == 0) {
        return NULL;
    }
    sub_1411f1920();
    v6 = 284;
L_b19:
    sub_1411f1a40("crypto\\asn1\\tasn_utl.c", v6, "ossl_asn1_do_adb");
    sub_1411f1b40(13, 164, 0) /* likely */;
    return NULL;
}
