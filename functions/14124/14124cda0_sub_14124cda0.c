/* sub_14124cda0 @ 0x14124cda0
 * source (likely, from 2 reporter calls): crypto\core_namemap.c:530
 * 165 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124cda7 __chkstk
 *   0x14124cdbe sub_1411e1a00
 *   0x14124cdcb sub_1411ecba0
 *   0x14124cde7 sub_1411f1650
 *   0x14124ce11 sub_1411f1200
 *   0x14124ce1a sub_1411f13b0
 *   0x14124ce23 sub_1411ecb70
 *   0x14124ce38 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: i64@rax sub_14124cda0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124cda0_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_1411f1200_0 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124cda0_16) == 24, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x14124cda0 sub_14124cda0 (165 bytes)
// likely: the result (heuristic)
struct s_14124cda0_16 *sub_14124cda0(void)
{
    struct s_14124cda0_16 *v1;
    uint64_t v2;
    struct s_1411f1200_0 *v3;

    __chkstk();
    v1 = (struct s_14124cda0_16 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_1411ecba0();
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        v3 = (struct s_1411f1200_0 *)sub_1411f1650(sub_14124d2a0, sub_14124d230);
        v1->f0x10_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v1->f0x0_32 = v1->f0x0_32 | 1;
            return v1;
        }
    }
    if ((v1->f0x0_8 & 1) == 0) {
        sub_1411f1200(v1->f0x10_64, sub_14124d250);
        sub_1411f13b0(v1->f0x10_64);
        sub_1411ecb70(v1->f0x8_64);
        sub_1411e1720();
    }
    return NULL;
}
