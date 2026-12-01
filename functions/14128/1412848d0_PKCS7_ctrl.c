/* PKCS7_ctrl @ 0x1412848d0
 * name: PKCS7_ctrl (string, likely)
 * source (likely, from 2 reporter calls): crypto\pkcs7\pk7_lib.c:60
 * name from strings (likely, unique): "PKCS7_ctrl" in crypto\pkcs7\pk7_lib.c:60
 * 319 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412848e0 __chkstk
 *   0x1412848f4 sub_1411f2410
 *   0x141284903 sub_1411f1920
 *   0x14128491b sub_1411f1a40
 *   0x141284970 sub_1411f1920
 *   0x141284994 sub_1411f2410
 *   0x1412849aa sub_1411f0cf0
 *   0x1412849cf sub_1411f1920
 *   0x1412849e7 sub_1411f1a40
 *   0x1412849f8 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9ed50 "PKCS7_ctrl"
 *   0x141f9ed60 "crypto\\pkcs7\\pk7_lib.c"
 * interface:
 *   signature: i32@rax PKCS7_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412848d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412848d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412848d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412848d0_0) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412848d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1412848d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412848d0_32) == 48, "");

struct s_1412848d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412848d0_33) == 40, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412848d0 PKCS7_ctrl (319 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t PKCS7_ctrl(struct s_1412848d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    struct s_1412848d0_32 *v4;

    __chkstk();
    v1 = sub_1411f2410(a1->f0x18_64);
    if (a2 == 1) {
        if ((uint32_t)v1 == 22) {
            a1->f0x10_32 = a3;
            if (a3 != 0) {
                if ((uint32_t)sub_1411f2410(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 24)) == 21) {
                    sub_1411f0cf0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 32));
                    *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 32) = 0;
                }
            }
            return a3;
        }
        sub_1411f1920();
        v2 = 40;
    } else {
        if (a2 != 2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_lib.c", 60, "PKCS7_ctrl");
            v3 = 110;
            sub_1411f1b40(33, v3, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)v1 == 22) {
            v4 = (struct s_1412848d0_32 *)a1->f0x20_64;
            if (v4 == NULL || *(uint64_u *)(v4->f0x28_64 + 32) == 0) {
                a1->f0x10_32 = 1;
                return 1;
            }
            a1->f0x10_32 = 0;
            return 0;
        }
        sub_1411f1920();
        v2 = 54;
    }
    sub_1411f1a40("crypto\\pkcs7\\pk7_lib.c", v2, "PKCS7_ctrl");
    v3 = 104;
    sub_1411f1b40(33, v3, 0) /* likely */;
    return 0;
}
