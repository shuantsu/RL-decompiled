/* copy_email @ 0x1412977a0
 * name: copy_email (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_san.c:433
 * name from strings (likely, unique): "copy_email" in crypto\x509\v3_san.c:433
 * 403 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412977b9 __chkstk
 *   0x1412977ef sub_1402790a0
 *   0x1412977f9 class_14200cf98::vf1
 *   0x14129780d sub_141246260
 *   0x141297825 sub_141246210
 *   0x141297830 sub_14122f1d0
 *   0x141297838 sub_141242d10
 *   0x14129784a sub_141246100
 *   0x141297852 sub_1411ff170
 *   0x141297860 sub_14123c750
 *   0x14129787f sub_1411ec620
 *   0x141297891 sub_141246260
 *   0x1412978af sub_1411f1920
 *   0x1412978c4 sub_1411f1a40
 *   0x1412978d5 sub_1411f1b40
 *   0x1412978dd sub_14123c730
 *   0x1412978e5 sub_1411f0cf0
 *   0x1412978ec sub_1411f1920
 *   0x141297904 sub_1411f1a40
 *   0x141297913 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6a78 "copy_email"
 * interface:
 *   signature: i32@rax copy_email(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1412977a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct class_3738 * */
    uint64_t f0x18_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412977a0_0) == 32, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141246100_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412977a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412977a0_32) == 16, "");

// 0x1412977a0 copy_email (403 bytes)
// likely: the result (heuristic)
int32_t copy_email(struct s_1412977a0_0 *a1, struct s_1411ec620_0 *a2, uint32_t a3)
{
    struct class_14200cf98 *v1;
    struct s_141246100_0 *v2;
    struct s_1402790a0_0 *v3;
    int32_t v4, v10;
    uint32_t v5, v9;
    struct s_14122f1d0_0 *v6;
    struct s_141242ee0_0 *v7;
    struct s_1412977a0_32 *v8;

    __chkstk();
    if (a1 != NULL) {
        if ((a1->f0x0_8 & 1) != 0) {
            return 1;
        }
        v1 = (struct class_14200cf98 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_141246100_0 *)class_14200cf98__vf1(v1);
        } else {
            v3 = (struct s_1402790a0_0 *)a1->f0x18_64;
            if (v3 == NULL) goto L_b18;
            v2 = (struct s_141246100_0 *)sub_1402790a0(v3);
        }
        v4 = (uint32_t)sub_141246260(v2, 48, 0xffffffff);
        if (v4 < 0) {
            return 1;
        }
        v5 = v4;
        for (;;) {
            v6 = (struct s_14122f1d0_0 *)sub_141246210(v2, v5);
            v7 = (struct s_141242ee0_0 *)sub_141242d10(sub_14122f1d0(v6));
            if (a3 != 0) {
                sub_141246100(v2, v5);
                sub_1411ff170(v6);
                v5 = v5 - 1;
            }
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_1412977a0_32 *)sub_14123c750();
                if (v8 != NULL) {
                    v8->f0x8_64 = (uint64_t)v7;
                    v8->f0x0_32 = 1;
                    if ((uint32_t)sub_1411ec620(a2, v8) != 0) goto continue_141297888;
                    v9 = 459;
                    v7 = NULL;
                    break;
                }
            }
            v9 = 452;
            break;
        continue_141297888:
            v10 = (uint32_t)sub_141246260(v2, 48, v5);
            if (v10 <= -1) {
                return 1;
            }
            v5 = v10;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_san.c", v9, "copy_email");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        sub_14123c730(v8);
        sub_1411f0cf0(v7);
        return 0;
    }
L_b18:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_san.c", 433, "copy_email");
    sub_1411f1b40(34, 125, 0) /* likely */;
    return 0;
}
