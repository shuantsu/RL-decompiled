/* sub_1411a9f60 @ 0x1411a9f60
 * source (likely, from 1 reporter call): ssl\record\ssl3_buffer.c:167
 * 152 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a9f70 __chkstk
 *   0x1411a9fba sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 * interface:
 *   signature: i32@rax sub_1411a9f60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a9f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3168];
    uint64_t f0xc60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9f60_0) == 3176, "");

struct s_1411a9f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9f60_32) == 44, "");

// 0x1411a9f60 sub_1411a9f60 (152 bytes)
// likely: the result (heuristic)
int32_t sub_1411a9f60(struct s_1411a9f60_0 *a1)
{
    uint64_t v1;
    struct s_1411a9f60_32 *v2;

    __chkstk();
    v1 = a1->f0xc60_64;
    if (v1 == 0) {
        a1->f0xc60_64 = 0;
    } else {
        v2 = (void *)a1 + 3176 + v1 * 48;
        do {
            if (v2->f0x28_32 == 0) {
                sub_1411e1720();
            } else {
                v2->f0x28_32 = 0;
            }
            v2->f0x0_64 = 0;
            v2 = (void *)v2 - 48;
            v1 = v1 - 1;
        } while (v1 != 0);
        a1->f0xc60_64 = 0;
    }
    return 1;
}
