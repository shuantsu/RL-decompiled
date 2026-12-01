/* sub_1417216f0 @ 0x1417216f0
 * 396 bytes, 26 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172172b (indirect)
 *   0x14172174c sub_1417117f0
 *   0x14172177c sub_141716620
 *   0x14172179a sub_1417165b0
 *   0x1417217bd sub_141720fe0
 *   0x1417217d8 sub_1417167f0
 *   0x1417217fa sub_141721160
 *   0x141721818 sub_1417215c0
 *   0x141721836 sub_141721500
 *   0x141721851 sub_141716210
 *   0x14172186c sub_1417164e0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e110 "incorrect png_set_filler call ignored"
 * interface:
 *   signature: void sub_1417216f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417216f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[320];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[16];
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[195];
            uint64_t f0x220_64; /* pointer */
            uint8_t _pad_0x228[71];
            uint8_t f0x26f_8;
            uint8_t f0x270_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417216f0_0) == 625, "");

struct s_141716210_0; /* likely: accessed elsewhere (types.h) */

// 0x1417216f0 sub_1417216f0 (396 bytes)
// likely: that there is no result (heuristic)
void sub_1417216f0(struct s_1417216f0_0 *a1, struct s_141716210_0 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x15c_32 & 0x100000) != 0) {
        v1 = a1->f0x140_64;
        if (v1 != 0) {
            ((fn_t)v1)(a1, a2, a1->f0x220_64 + 1) /* likely */;
        }
    }
    if ((a1->f0x15c_32 & 0x8000) != 0) {
        if ((a1->f0x26f_8 & 5) == 0) {
            sub_141716620(a2, a1->f0x220_64 + 1, ~(a1->f0x158_32 >> 7) & 1);
        } else {
            sub_1417117f0(a1, "incorrect png_set_filler call ignored");
            a1->f0x15c_32 = a1->f0x15c_32 & 0xffff7fff;
        }
    }
    if ((a1->f0x15c_32 & 0x10000) != 0) {
        sub_1417165b0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 4) != 0) {
        sub_141720fe0(a2, a1->f0x220_64 + 1, a1->f0x270_8);
    }
    if ((a1->f0x15c_8 & 0x10) != 0) {
        sub_1417167f0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 8) != 0) {
        sub_141721160(a2, a1->f0x220_64 + 1, (void *)a1 + 757);
    }
    if ((a1->f0x15c_32 & 0x20000) != 0) {
        sub_1417215c0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x80000) != 0) {
        sub_141721500(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 1) != 0) {
        sub_141716210(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 0x20) != 0) {
        sub_1417164e0(a2, a1->f0x220_64 + 1);
    }
    return;
}
