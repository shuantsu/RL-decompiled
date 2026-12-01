/* sub_14120c440 @ 0x14120c440
 * source (likely, from 6 reporter calls): crypto\conf\conf_mod.c:302-317
 * contains code of (likely; no name: none is this function's alone): module_add (crypto\conf\conf_mod.c:302)
 * 303 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120c456 __chkstk
 *   0x14120c474 sub_1411ec470
 *   0x14120c4a0 sub_1411e1a00
 *   0x14120c4ad sub_1411f1920
 *   0x14120c4c5 sub_1411f1a40
 *   0x14120c4d5 sub_1411f1b40
 *   0x14120c4f1 sub_1411edbf0
 *   0x14120c519 sub_1411ec620
 *   0x14120c533 sub_1411e1720
 *   0x14120c548 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 *   0x141f831b0 "module_add"
 * globals:
 *   0x14251a190 g_14251a190 read|write 8
 * interface:
 *   signature: i64@rax sub_14120c440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14120c440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120c440_32) == 32, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14120c440 sub_14120c440 (303 bytes)
// likely: the result (heuristic)
void *sub_14120c440(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14120c440_32 *v1;
    uint64_t v2;

    __chkstk();
    if (*(uint64_u *)&g_14251a190 == 0) {
        v1 = (struct s_14120c440_32 *)sub_1411ec470();
        *(ptr_u *)&g_14251a190 = v1;
        if (v1 == NULL) {
            return (void *)v1;
        }
    }
    v1 = (struct s_14120c440_32 *)sub_1411e1a00(48);
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)a1;
        v2 = sub_1411edbf0(a2, "crypto\\conf\\conf_mod.c", 307) /* likely */;
        v1->f0x8_64 = v2;
        v1->f0x10_64 = a3;
        v1->f0x18_64 = a4;
        if (v2 != 0) {
            if ((uint32_t)sub_1411ec620(*(uint64_u *)&g_14251a190, v1) != 0) {
                return (void *)v1;
            }
            sub_1411e1720();
        }
        sub_1411e1720();
        v1 = NULL;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_mod.c", 302, "module_add");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 14), 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
