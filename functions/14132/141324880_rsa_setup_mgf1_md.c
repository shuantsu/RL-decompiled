/* rsa_setup_mgf1_md @ 0x141324880
 * name: rsa_setup_mgf1_md (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\signature\rsa_sig.c:358-373
 * name from strings (likely, unique): "rsa_setup_mgf1_md" in providers\implementations\signature\rsa_sig.c:358-373
 * 354 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324890 __chkstk
 *   0x1413248aa sub_1411f8750
 *   0x1413248b7 sub_1411f1920
 *   0x1413248cf sub_1411f1a40
 *   0x1413248e4 sub_1411f1b40
 *   0x14132490c sub_141347e90
 *   0x141324922 rsa_check_padding
 *   0x14132493c sub_1411ee140
 *   0x141324947 sub_1411f1920
 *   0x14132495f sub_1411f1a40
 *   0x141324976 sub_1411f87a0
 *   0x14132498d sub_1411f1920
 *   0x1413249a5 sub_1411f1a40
 *   0x1413249be sub_1411f1b40
 *   0x1413249c6 sub_1411f87a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3498 "%s could not be fetched"
 *   0x141ff34b0 "digest=%s"
 *   0x141ff34c0 "%s exceeds name buffer length"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3aa0 "rsa_setup_mgf1_md"
 * interface:
 *   signature: i32@rax rsa_setup_mgf1_md(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141324880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* struct s_1411f3bf0_0 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324880_0) == 124, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141324880 rsa_setup_mgf1_md (354 bytes)
// likely: the result (heuristic)
int32_t rsa_setup_mgf1_md(struct s_141324880_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411f3bf0_0 *v1;
    int32_t v2;
    uint64_t v3, v4;

    __chkstk();
    if (a3 == 0) {
        a3 = a1->f0x8_64;
    }
    v1 = (struct s_1411f3bf0_0 *)sub_1411f8750(a1->f0x0_64, a2, a3);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 358, "rsa_setup_mgf1_md");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), (uint32_t)((uint64_t)v1 + 122), "%s could not be fetched", a2) /* likely */;
        return 0;
    }
    v2 = (uint32_t)sub_141347e90(a1->f0x0_64, v1);
    if (v2 < 1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 366, "rsa_setup_mgf1_md");
        v3 = 174;
        v4 = (uint64_t)"digest=%s";
    } else {
        if ((uint32_t)rsa_check_padding(a1, 0, a2, (uint32_t)v2) == 0) {
            sub_1411f87a0(v1);
            return 0;
        }
        if (sub_1411ee140((void *)a1 + 124, a2, 50) < 50) {
            sub_1411f87a0(a1->f0x70_64);
            a1->f0x1c_32 = a1->f0x1c_32 | 2;
            a1->f0x70_64 = (uint64_t)v1;
            a1->f0x78_32 = v2;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 373, "rsa_setup_mgf1_md");
        v3 = 122;
        v4 = (uint64_t)"%s exceeds name buffer length";
    }
    sub_1411f1b40(57, v3, v4, a2) /* likely */;
    sub_1411f87a0(v1);
    return 0;
}
