/* sub_1411a6f40 @ 0x1411a6f40
 * source (likely, from 1 reporter call): ssl\ssl_cert.c:263
 * contains code of (likely; no name: none is this function's alone): ssl_cert_set0_chain (ssl\ssl_cert.c:263)
 * 267 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a6f4f __chkstk
 *   0x1411a6fa6 sub_1411ec540
 *   0x1411a6fb5 sub_1411ec790
 *   0x1411a6fcb sub_1411abdf0
 *   0x1411a6fdc sub_1411ec540
 *   0x1411a6ff0 sub_1411ec580
 *   0x1411a701c sub_1411f1920
 *   0x1411a7034 sub_1411f1a40
 *   0x1411a7042 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f595f8 "ssl_cert_set0_chain"
 * interface:
 *   signature: i32@rax sub_1411a6f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a6f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6f40_1) == 344, "");

struct s_1411a6f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6f40_0) == 2200, "");

struct s_1411a6f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6f40_32) == 24, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a6f40 sub_1411a6f40 (267 bytes)
// likely: the result (heuristic)
int32_t sub_1411a6f40(struct s_1411a6f40_0 *a1, struct s_1411a6f40_1 *a2, struct s_1411ec580_0 *a3)
{
    void *v1;
    struct s_1411a6f40_32 *v2;
    uint32_t v3, v4;
    int32_t v5;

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
    if ((int32_t)sub_1411ec540(a3) >= 1) {
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_1411abdf0(a1, a2, sub_1411ec790(a3, v3), 0, 0);
            if (v4 != 1) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_cert.c", 263, "ssl_cert_set0_chain");
                sub_1411f1b40(20, v4, 0) /* likely */;
                return 0;
            }
            v5 = v3 + 1;
            if (v5 < (int32_t)sub_1411ec540(a3)) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    sub_1411ec580(v2->f0x10_64, sub_1411e7f20);
    v2->f0x10_64 = (uint64_t)a3;
    return 1;
}
