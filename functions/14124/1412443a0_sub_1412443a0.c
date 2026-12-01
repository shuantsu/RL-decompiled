/* sub_1412443a0 @ 0x1412443a0
 * source (likely, from 3 reporter calls): crypto\objects\obj_xref.c:106
 * contains code of (likely; no name: none is this function's alone): OBJ_add_sigid (crypto\objects\obj_xref.c)
 * 300 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412443b5 __chkstk
 *   0x1412443d5 sub_1411ec430
 *   0x1412443f7 sub_1411ec430
 *   0x141244419 sub_1411e16d0
 *   0x141244426 sub_1411f1920
 *   0x14124443c sub_1411f1a40
 *   0x14124444c sub_1411f1b40
 *   0x141244467 sub_1411ec620
 *   0x14124447e sub_1411e1720
 *   0x141244491 sub_1411ec620
 *   0x1412444a1 sub_1411ec720
 *   0x1412444ad sub_1411ec720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89880 "crypto\\objects\\obj_xref.c"
 *   0x141f898a0 "OBJ_add_sigid"
 * globals:
 *   0x14251a708 g_14251a708 read|write 8
 *   0x14251a710 g_14251a710 read|write 8
 * interface:
 *   signature: i32@rax sub_1412443a0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412443a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412443a0_32) == 12, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec720_0; /* likely: accessed elsewhere (types.h) */

// 0x1412443a0 sub_1412443a0 (300 bytes)
// likely: the result (heuristic)
int32_t sub_1412443a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1412443a0_32 *v3;
    struct s_1411ec620_0 *v4;

    __chkstk();
    if (*(uint64_u *)&g_14251a708 == 0) {
        v1 = sub_1411ec430(sub_1411a2fd0);
        *(uint64_u *)&g_14251a708 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    if (*(uint64_u *)&g_14251a710 == 0) {
        v2 = sub_1411ec430(sub_141244610);
        *(uint64_u *)&g_14251a710 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    v3 = (struct s_1412443a0_32 *)sub_1411e16d0(12);
    if (v3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\objects\\obj_xref.c", (uint32_t)((uint64_t)v3 + 107), "OBJ_add_sigid");
        sub_1411f1b40((uint32_t)(uint64_t)&v3->f0x8_32, 0xc0100, 0) /* likely */;
        return 0;
    }
    v4 = *(ptr_u *)&g_14251a708;
    v3->f0x0_32 = a1;
    v3->f0x4_32 = a2;
    v3->f0x8_32 = a3;
    if ((uint32_t)sub_1411ec620(v4, v3) == 0) {
        sub_1411e1720();
        return 0;
    }
    if ((uint32_t)sub_1411ec620(*(uint64_u *)&g_14251a710, v3) == 0) {
        return 0;
    }
    sub_1411ec720(*(uint64_u *)&g_14251a708);
    sub_1411ec720(*(uint64_u *)&g_14251a710);
    return 1;
}
