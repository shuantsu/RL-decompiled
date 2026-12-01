/* OCSP_response_get1_basic @ 0x141204ec0
 * name: OCSP_response_get1_basic (string, likely)
 * source (likely, from 2 reporter calls): crypto\ocsp\ocsp_cl.c:130-134
 * name from strings (likely, unique): "OCSP_response_get1_basic" in crypto\ocsp\ocsp_cl.c:130-134
 * 164 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204ec7 __chkstk
 *   0x141204ed8 sub_1411f1920
 *   0x141204ef0 sub_1411f1a40
 *   0x141204efe sub_1411f1b40
 *   0x141204f0e sub_1411f2410
 *   0x141204f1a sub_1411f1920
 *   0x141204f32 sub_1411f1a40
 *   0x141204f41 sub_1411f1b40
 *   0x141204f4e sub_141205030
 * tail calls:
 *   sub_14125a290
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ff8 "crypto\\ocsp\\ocsp_cl.c"
 *   0x141f82010 "OCSP_response_get1_basic"
 * interface:
 *   signature: i64@rax OCSP_response_get1_basic(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141204ec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141204ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141204ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204ec0_0) == 16, "");

struct s_141204ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_14125a290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204ec0_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14125a290_0; /* likely: accessed elsewhere (types.h) */

// 0x141204ec0 OCSP_response_get1_basic (164 bytes)
// likely: the result (heuristic)
uint64_t OCSP_response_get1_basic(struct s_141204ec0_0 *a1)
{
    struct s_141204ec0_32 *v1;
    struct s_14121f750_1 *v2;

    __chkstk();
    v1 = (struct s_141204ec0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ocsp\\ocsp_cl.c", 130, "OCSP_response_get1_basic");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 39), (uint32_t)((uint64_t)v1 + 108), 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1411f2410(v1->f0x0_64) == 365) {
        v2 = (struct s_14121f750_1 *)sub_141205030();
        return sub_14125a290(v1->f0x8_64, v2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ocsp\\ocsp_cl.c", 134, "OCSP_response_get1_basic");
    sub_1411f1b40(39, 104, 0) /* likely */;
    return 0;
}
