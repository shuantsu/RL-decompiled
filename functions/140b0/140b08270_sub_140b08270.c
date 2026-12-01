/* sub_140b08270 @ 0x140b08270
 * 120 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0829e sub_140af1ff0
 *   0x140b082ab sub_1417096b8
 *   0x140b082cc sub_1409b3370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b08270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afc390_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b08270_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[51];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64; /* struct s_140af1ff0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08270_0) == 208, "");

struct s_140af1ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b08270 sub_140b08270 (120 bytes)
// likely: the result (heuristic)
int32_t sub_140b08270(struct s_140b08270_0 *a1)
{
    struct s_140af1ff0_0 *v1;
    uint64_t v2;

    if ((a1->f0x8c_8 & 0x10) == 0) {
        return 0;
    }
    v1 = (struct s_140af1ff0_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_140af1ff0(v1);
        sub_14038f780();
    }
    a1->f0x8c_32 = a1->f0x8c_32 & 0xffffffcf;
    v2 = a1->f0xc0_64;
    a1->f0xc8_64 = 0;
    if (v2 != 0) {
        sub_1409b3370(v2) /* likely */;
        a1->f0xc0_64 = 0;
    }
    return 1;
}
