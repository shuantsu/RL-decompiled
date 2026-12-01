/* seed_src_new @ 0x141315020
 * name: seed_src_new (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\rands\seed_src.c:51-57
 * name from strings (likely, unique): "seed_src_new" in providers\implementations\rands\seed_src.c:51-57
 * 174 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315027 __chkstk
 *   0x141315037 sub_1411f1920
 *   0x14131504f sub_1411f1a40
 *   0x141315060 sub_1411f1b40
 *   0x14131507e sub_1411e1a00
 *   0x141315088 sub_1411f1920
 *   0x1413150a0 sub_1411f1a40
 *   0x1413150b1 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec410 "seed_src_new"
 *   0x141fec420 "providers\\implementations\\rands\\seed_src.c"
 * interface:
 *   signature: i64@rax seed_src_new(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141315020_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315020_16) == 12, "");

// 0x141315020 seed_src_new (174 bytes)
// likely: the result (heuristic)
struct s_141315020_16 *seed_src_new(uint64_t a1, uint64_t a2)
{
    struct s_141315020_16 *v1;

    __chkstk();
    if (a2 != 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 51, "seed_src_new");
        sub_1411f1b40(57, 229, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141315020_16 *)sub_1411e1a00(16);
    if (v1 != NULL) {
        v1->f0x0_64 = a1;
        v1->f0x8_32 = 0;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 57, "seed_src_new");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return NULL;
}
