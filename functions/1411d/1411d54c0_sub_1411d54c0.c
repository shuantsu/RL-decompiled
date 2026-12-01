/* sub_1411d54c0 @ 0x1411d54c0
 * source (likely, from 1 reporter call): ssl\s3_enc.c:320
 * contains code of (likely; no name: none is this function's alone): ssl3_init_finished_mac (ssl\s3_enc.c:320)
 * 193 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d54cb __chkstk
 *   0x1411d54d6 sub_1411e4290
 *   0x1411d54de BIO_new_ex
 *   0x1411d54eb sub_1411f1920
 *   0x1411d5503 sub_1411f1a40
 *   0x1411d5517 sub_1411a0480
 *   0x1411d5530 sub_1411e2750
 *   0x1411d5547 sub_1411f85e0
 *   0x1411d556c sub_1411e2570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f629f8 "ssl3_init_finished_mac"
 * interface:
 *   signature: i32@rax sub_1411d54c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d54c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint64_t f0x190_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d54c0_0) == 408, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d54c0 sub_1411d54c0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1411d54c0(struct s_1411d54c0_0 *a1)
{
    struct s_1411e2570_0 *v1;
    struct s_1411f8b00_0 *v2;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1411e4290());
    if (v1 != NULL) {
        sub_1411e2750(a1->f0x188_64);
        v2 = (struct s_1411f8b00_0 *)a1->f0x190_64;
        a1->f0x188_64 = 0;
        sub_1411f85e0(v2);
        a1->f0x190_64 = 0;
        a1->f0x188_64 = (uint64_t)v1;
        sub_1411e2570(v1, 9, 1, 0) /* likely */;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\s3_enc.c", 320, "ssl3_init_finished_mac");
    sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 80), 0xc0100, 0);
    return 0;
}
