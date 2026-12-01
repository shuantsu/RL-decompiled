/* sub_1411a64f0 @ 0x1411a64f0
 * source (likely, from 1 reporter call): ssl\ssl_cert.c:295
 * contains code of (likely; no name: none is this function's alone): ssl_cert_add0_chain_cert (ssl\ssl_cert.c:295, in 2 functions)
 * 207 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a64fb __chkstk
 *   0x1411a6533 sub_1411abdf0
 *   0x1411a653f sub_1411f1920
 *   0x1411a6557 sub_1411f1a40
 *   0x1411a6565 sub_1411f1b40
 *   0x1411a6585 sub_1411ec470
 *   0x1411a6599 sub_1411ec620
 *   0x1411a65a5 sub_1411e82c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f59610 "ssl_cert_add0_chain_cert"
 * interface:
 *   signature: i32@rax sub_1411a64f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a64f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a64f0_0) == 2200, "");

struct s_1411a64f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a64f0_1) == 344, "");

struct s_1411a64f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a64f0_32) == 24, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a64f0 sub_1411a64f0 (207 bytes)
// likely: the result (heuristic)
int32_t sub_1411a64f0(struct s_1411a64f0_0 *a1, struct s_1411a64f0_1 *a2, struct s_1411e81e0_0 *a3)
{
    void *v1;
    struct s_1411a64f0_32 *v2;
    uint32_t v3;
    struct s_1411ec620_0 *v4;

    __chkstk();
    if (a1 == NULL) {
        v1 = (void *)a2->f0x150_64;
    } else {
        v1 = (void *)a1->f0x890_64;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1411abdf0(a1, a2, a3, 0, 0);
    if (v3 == 1) {
        v4 = (struct s_1411ec620_0 *)v2->f0x10_64;
        if (v4 == NULL) {
            v4 = (struct s_1411ec620_0 *)sub_1411ec470();
            v2->f0x10_64 = (uint64_t)v4;
            if (v4 == NULL) {
                return 0;
            }
        }
        if ((uint32_t)sub_1411ec620(v4, a3) != 0) {
            sub_1411e82c0(a3);
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 295, "ssl_cert_add0_chain_cert");
        sub_1411f1b40(20, v3, 0) /* likely */;
    }
    return 0;
}
