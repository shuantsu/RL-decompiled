/* DSO_new_method @ 0x1412625e0
 * name: DSO_new_method (string, likely)
 * source (likely, from 7 reporter calls): crypto\dso\dso_lib.c:25-35
 * name from strings (likely, unique): "DSO_new_method" in crypto\dso\dso_lib.c:25-33
 * 314 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412625e7 __chkstk
 *   0x1412625fd sub_1411e1a00
 *   0x14126260a sub_1411f1920
 *   0x141262620 sub_1411f1a40
 *   0x141262630 sub_1411f1b40
 *   0x14126263d sub_1411ec470
 *   0x14126264b sub_1411f1920
 *   0x141262663 sub_1411f1a40
 *   0x141262674 sub_1411f1b40
 *   0x141262689 sub_1411e1720
 *   0x141262696 sub_1412b9950
 *   0x1412626a5 sub_1411ecba0
 *   0x1412626b3 sub_1411f1920
 *   0x1412626cb sub_1411f1a40
 *   0x1412626dc sub_1411f1b40
 *   0x1412626e5 sub_1411ec2e0
 *   0x141262701 (indirect)
 *   0x14126270a DSO_free
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d08 "DSO_new_method"
 * interface:
 *   signature: i64@rax DSO_new_method()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412625e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412625e0_32) == 80, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412625e0 DSO_new_method (314 bytes)
// likely: the result (heuristic)
void *DSO_new_method(void)
{
    struct s_1412625e0_32 *v1;
    uint64_t v2, v3, v4;

    __chkstk();
    v1 = (struct s_1412625e0_32 *)sub_1411e1a00(80);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", (uint32_t)((uint64_t)v1 + 19), "DSO_new_method");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 37), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1411ec470();
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        v1->f0x0_64 = sub_1412b9950();
        v1->f0x10_32 = 1;
        v3 = sub_1411ecba0();
        v1->f0x48_64 = v3;
        if (v3 != 0) {
            v4 = *(uint64_u *)(v1->f0x0_64 + 56);
            if (v4 != 0) {
                if ((uint32_t)((fn_t)v4)(v1) /* likely */ == 0) {
                    DSO_free(v1);
                    v1 = NULL;
                }
            }
            return (void *)v1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 33, "DSO_new_method");
        sub_1411f1b40(37, 0xc0100, 0) /* likely */;
        sub_1411ec2e0(v1->f0x8_64);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 25, "DSO_new_method");
        sub_1411f1b40(37, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
