/* rsa_setup_md @ 0x141324620
 * name: rsa_setup_md (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\signature\rsa_sig.c:301-315
 * name from strings (likely, unique): "rsa_setup_md" in providers\implementations\signature\rsa_sig.c:301-315
 * 600 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132462b __chkstk
 *   0x14132465d sub_1411f8750
 *   0x141324676 sub_141347e90
 *   0x1413246ac rsa_check_padding
 *   0x1413246dd sub_1411f3bf0
 *   0x1413246e6 sub_1411f1920
 *   0x1413246fe sub_1411f1a40
 *   0x14132471a sub_1411f1b40
 *   0x141324722 sub_1411f87a0
 *   0x14132472e sub_1411f87a0
 *   0x141324759 sub_1411f8880
 *   0x14132476a sub_1411f87a0
 *   0x141324784 sub_1411ee140
 *   0x14132478d sub_1411f85e0
 *   0x141324796 sub_1411f87a0
 *   0x1413247b8 sub_1411ee140
 *   0x1413247c2 sub_1411f1920
 *   0x1413247da sub_1411f1a40
 *   0x1413247f1 sub_1411f1b40
 *   0x1413247fb sub_1411f1920
 *   0x141324813 sub_1411f1a40
 *   0x14132482a sub_1411f1b40
 *   0x141324835 sub_1411f1920
 *   0x14132484d sub_1411f1a40
 *   0x141324864 sub_1411f1b40
 *   0x14132486c sub_1411f87a0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3498 "%s could not be fetched"
 *   0x141ff34b0 "digest=%s"
 *   0x141ff34c0 "%s exceeds name buffer length"
 *   0x141ff34e0 "digest %s != %s"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3a90 "rsa_setup_md"
 * interface:
 *   signature: i32@rax rsa_setup_md(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141324620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3bf0_0 * */
    uint64_t f0x28_64; /* struct s_1411f8b00_0 * */
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[59];
    uint64_t f0x70_64; /* struct s_1411f3bf0_0 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324620_0) == 124, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141324620 rsa_setup_md (600 bytes)
// likely: the result (heuristic)
int32_t rsa_setup_md(struct s_141324620_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411f3bf0_0 *v1;
    int32_t v2;
    uint64_t v3;
    uint8_t v4;

    __chkstk();
    if (a3 == 0) {
        a3 = a1->f0x8_64;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1411f3bf0_0 *)sub_1411f8750(a1->f0x0_64, a2, a3);
    v2 = (uint32_t)sub_141347e90(a1->f0x0_64, v1);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(a2 + v3) != 0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 301, "rsa_setup_md");
        sub_1411f1b40(57, 122, "%s could not be fetched", a2) /* likely */;
    } else {
        if (v2 < 1) goto L_b22;
        if ((uint32_t)rsa_check_padding(a1, a2, 0, (uint32_t)v2) != 0 && v3 <= 49) {
            v4 = a1->f0x1c_32;
            if ((v4 & 1) != 0) {
                if ((v4 & 2) == 0) {
                    if ((uint32_t)sub_1411f8880(v1) == 0) {
                        sub_1411f87a0(v1);
                        return 0;
                    }
                    sub_1411f87a0(a1->f0x70_64);
                    a1->f0x70_64 = (uint64_t)v1;
                    a1->f0x78_32 = v2;
                    sub_1411ee140((void *)a1 + 124, a2, 50);
                }
                sub_1411f85e0(a1->f0x28_64);
                sub_1411f87a0(a1->f0x20_64);
                a1->f0x28_64 = 0;
                a1->f0x20_64 = (uint64_t)v1;
                a1->f0x30_32 = v2;
                sub_1411ee140((void *)a1 + 52, a2, 50);
                return 1;
            }
            if (a1->f0x34_8 != 0) {
                if ((uint32_t)sub_1411f3bf0(v1, (void *)a1 + 52) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 315, "rsa_setup_md");
                    sub_1411f1b40(57, 174, "digest %s != %s", a2, (void *)a1 + 52) /* likely */;
                    sub_1411f87a0(v1);
                    return 0;
                }
            }
            sub_1411f87a0(v1);
            return 1;
        }
    }
    if (v2 <= 0) {
    L_b22:
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 304, "rsa_setup_md");
        sub_1411f1b40(57, 174, "digest=%s", a2) /* likely */;
    }
    if (v3 < 50) {
        sub_1411f87a0(v1);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 307, "rsa_setup_md");
    sub_1411f1b40(57, 122, "%s exceeds name buffer length", a2) /* likely */;
    sub_1411f87a0(v1);
    return 0;
}
