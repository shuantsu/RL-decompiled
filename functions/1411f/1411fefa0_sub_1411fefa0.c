/* sub_1411fefa0 @ 0x1411fefa0
 * source (likely, from 3 reporter calls): crypto\x509\x_name.c:105-108
 * contains code of (likely; no name: none is this function's alone): x509_name_ex_new (crypto\x509\x_name.c:105, in 2 functions)
 * 195 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fefab __chkstk
 *   0x1411fefc4 sub_1411e1a00
 *   0x1411fefd1 sub_1411ec470
 *   0x1411fefde sub_1411ef9e0
 *   0x1411ff006 sub_1411f1920
 *   0x1411ff01e sub_1411f1a40
 *   0x1411ff02f sub_1411f1b40
 *   0x1411ff03c sub_1411ec2e0
 *   0x1411ff051 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 *   0x141f81930 "x509_name_ex_new"
 * interface:
 *   signature: i32@rax sub_1411fefa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fefa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec2e0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fefa0_32) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fefa0 sub_1411fefa0 (195 bytes)
// likely: the result (heuristic)
int32_t sub_1411fefa0(void *a1)
{
    struct s_1411fefa0_32 *v1;
    bool v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_1411fefa0_32 *)sub_1411e1a00(40);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = sub_1411ec470();
        v1->f0x0_64 = v3;
        if (v3 != 0) {
            v4 = sub_1411ef9e0();
            v1->f0x10_64 = v4;
            if (v4 != 0) {
                v1->f0x8_32 = 1;
                *(ptr_u *)a1 = v1;
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_name.c", 105, "x509_name_ex_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    if (!v2) {
        sub_1411ec2e0(v1->f0x0_64);
        sub_1411e1720();
    }
    return 0;
}
