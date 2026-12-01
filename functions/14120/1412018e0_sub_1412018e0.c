/* sub_1412018e0 @ 0x1412018e0
 * source (likely, from 3 reporter calls): crypto\ct\ct_sct.c:179-187
 * contains code of (likely; no name: none is this function's alone): SCT_set1_signature (crypto\ct\ct_sct.c:187)
 * 200 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412018f0 __chkstk
 *   0x141201912 sub_1411e1720
 *   0x141201941 sub_1411edb30
 *   0x14120194f sub_1411f1920
 *   0x141201967 sub_1411f1a40
 *   0x141201978 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c20 "crypto\\ct\\ct_sct.c"
 *   0x141f81c40 "SCT_set1_signature"
 * interface:
 *   signature: i32@rax sub_1412018e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412018e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412018e0_0) == 100, "");

// 0x1412018e0 sub_1412018e0 (200 bytes)
// likely: the result (heuristic)
int32_t sub_1412018e0(struct s_1412018e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1720();
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    if (a2 != NULL && a3 != 0) {
        v1 = sub_1411edb30(a2, a3, "crypto\\ct\\ct_sct.c", 185) /* likely */;
        a1->f0x48_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ct\\ct_sct.c", 187, "SCT_set1_signature");
            sub_1411f1b40(50, 0xc0100, 0) /* likely */;
            return 0;
        }
        a1->f0x50_64 = a3;
    }
    return 1;
}
