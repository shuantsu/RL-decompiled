/* sub_1411be3f0 @ 0x1411be3f0
 * source (likely, from 3 reporter calls): ssl\record\rec_layer_d1.c:39
 * contains code of (likely; no name: none is this function's alone): DTLS_RECORD_LAYER_new (ssl\record\rec_layer_d1.c)
 * 244 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411be3fb __chkstk
 *   0x1411be414 sub_1411e16d0
 *   0x1411be421 sub_1411f1920
 *   0x1411be437 sub_1411f1a40
 *   0x1411be447 sub_1411f1b40
 *   0x1411be460 sub_1411d7060
 *   0x1411be469 sub_1411d7060
 *   0x1411be472 sub_1411d7060
 *   0x1411be4a0 sub_1411d6f80
 *   0x1411be4a9 sub_1411d6f80
 *   0x1411be4b2 sub_1411d6f80
 *   0x1411be4c7 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b200 "DTLS_RECORD_LAYER_new"
 * interface:
 *   signature: i32@rax sub_1411be3f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411be3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4024];
    uint64_t f0xfb8_64; /* struct s_1411be3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be3f0_0) == 4032, "");

struct s_1411be3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be3f0_32) == 80, "");

// 0x1411be3f0 sub_1411be3f0 (244 bytes)
// likely: the result (heuristic)
int32_t sub_1411be3f0(struct s_1411be3f0_0 *a1)
{
    struct s_1411be3f0_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1411be3f0_32 *)sub_1411e16d0(96);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\record\\rec_layer_d1.c", (uint32_t)((uint64_t)v1 + 24), "DTLS_RECORD_LAYER_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0xc0100, 0) /* likely */;
        return 0;
    }
    a1->f0xfb8_64 = (uint64_t)v1;
    v1->f0x28_64 = sub_1411d7060();
    v1->f0x38_64 = sub_1411d7060();
    v2 = sub_1411d7060();
    v3 = v1->f0x28_64;
    v1->f0x48_64 = v2;
    if (v3 == 0 || v1->f0x38_64 == 0 || v2 == 0) {
        sub_1411d6f80(v3) /* likely */;
        sub_1411d6f80(v1->f0x38_64) /* likely */;
        sub_1411d6f80(v1->f0x48_64) /* likely */;
        sub_1411e1720();
        a1->f0xfb8_64 = 0;
        return 0;
    }
    return 1;
}
