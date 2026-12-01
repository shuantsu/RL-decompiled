/* check_policy @ 0x141210930
 * name: check_policy (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_vfy.c:1676-1695
 * name from strings (likely, unique): "check_policy" in crypto\x509\x509_vfy.c:1676-1695
 * 510 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121093b __chkstk
 *   0x141210966 sub_1411ec620
 *   0x141210994 sub_141264730
 *   0x1412109ab sub_1411ec550
 *   0x1412109b4 sub_1411f1920
 *   0x1412109cc sub_1411f1a40
 *   0x1412109dd sub_1411f1b40
 *   0x141210a11 sub_1411ec540
 *   0x141210a29 sub_1411ec790
 *   0x141210a5a (indirect)
 *   0x141210a6e sub_1411ec540
 *   0x141210abc sub_1411f1920
 *   0x141210ad4 sub_1411f1a40
 *   0x141210ae5 sub_1411f1b40
 *   0x141210b17 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83428 "check_policy"
 * interface:
 *   signature: i64@rax check_policy(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141210930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141210930_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec550_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_141210930_33 * */
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[24];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210930_0) == 252, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_141210930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210930_32) == 48, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141210930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210930_33) == 220, "");

// 0x141210930 check_policy (510 bytes)
// likely: the result (heuristic)
uint64_t check_policy(struct s_141210930_0 *a1)
{
    struct s_141210930_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141210930_33 *v4;
    int32_t v5;

    __chkstk();
    if (a1->f0xd8_64 != 0) {
        return 1;
    }
    if (a1->f0xf8_32 != 0) {
        if ((uint32_t)sub_1411ec620(a1->f0x98_64, 0) == 0) goto L_b6;
    }
    v1 = (struct s_141210930_32 *)a1->f0x20_64;
    v2 = sub_141264730((void *)a1 + 160, (void *)a1 + 168, a1->f0x98_64, v1->f0x28_64, v1->f0x14_32);
    if (a1->f0xf8_32 != 0) {
        sub_1411ec550(a1->f0x98_64);
    }
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 == -1) {
            if ((int32_t)sub_1411ec540(a1->f0x98_64) < 2) {
                return 1;
            }
            v3 = 1;
            for (;;) {
                v4 = (struct s_141210930_33 *)sub_1411ec790(a1->f0x98_64, v3);
                if ((v4->f0xd8_32 & 0x800) == 0) goto continue_b14;
                if ((int32_t)v3 >= 0) {
                    a1->f0xac_32 = v3;
                }
                a1->f0xb8_64 = (uint64_t)v4;
                a1->f0xb0_32 = 42;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                    return 0;
                }
            continue_b14:
                v5 = v3 + 1;
                if (v5 < (int32_t)sub_1411ec540(a1->f0x98_64)) {
                    v3 = v5;
                } else {
                    break;
                }
            }
            return 1;
        }
        if ((uint32_t)v2 == -2) {
            a1->f0xb8_64 = 0;
            a1->f0xb0_32 = 43;
            return ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
        }
        if ((uint32_t)v2 == 1) {
            if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x800) == 0) {
                return 1;
            }
            a1->f0xb8_64 = 0;
            if ((uint32_t)((fn_t)a1->f0x38_64)(2, a1) /* likely */ != 0) {
                return 1;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x509_vfy.c", 1676, "check_policy");
            sub_1411f1b40(11, 0xc0103, 0) /* likely */;
        }
        return 0;
    }
L_b6:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vfy.c", 1695, "check_policy");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    a1->f0xb0_32 = 17;
    return 0xffffffff;
}
