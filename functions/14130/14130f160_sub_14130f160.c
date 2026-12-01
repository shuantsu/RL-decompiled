/* sub_14130f160 @ 0x14130f160
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\scrypt.c:131-132
 * contains code of (likely; no name: none is this function's alone): set_digest (providers\implementations\kdfs\scrypt.c:132)
 * 140 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f167 __chkstk
 *   0x14130f176 sub_1411f87a0
 *   0x14130f189 sub_1411f8750
 *   0x14130f1a7 sub_1411e1720
 *   0x14130f1ac sub_1411f1920
 *   0x14130f1c4 sub_1411f1a40
 *   0x14130f1d4 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7c7d0 "sha256"
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 *   0x141fea810 "set_digest"
 * interface:
 *   signature: i32@rax sub_14130f160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130e180_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130f160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* struct s_1411f87a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f160_0) == 88, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130f160 sub_14130f160 (140 bytes)
// likely: the result (heuristic)
int32_t sub_14130f160(struct s_14130f160_0 *a1)
{
    uint64_t v1;

    __chkstk();
    sub_1411f87a0(a1->f0x50_64);
    v1 = sub_1411f8750(a1->f0x0_64, "sha256", a1->f0x8_64);
    a1->f0x50_64 = v1;
    if (v1 != 0) {
        return 1;
    }
    sub_1411e1720();
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 132, "set_digest");
    sub_1411f1b40(57, 147, 0) /* likely */;
    return 0;
}
