/* sub_141239e90 @ 0x141239e90
 * source (likely, from 3 reporter calls): crypto\ec\ecx_key.c:70-73
 * 121 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239e9b __chkstk
 *   0x141239ec6 sub_1411e1720
 *   0x141239ee0 sub_1411ee570
 *   0x141239ee9 sub_1411ecb70
 *   0x141239efe sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87510 "crypto\\ec\\ecx_key.c"
 * interface:
 *   signature: void sub_141239e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141239e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* struct s_1411eec60_0 * */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239e90_0) == 112, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141239e90 sub_141239e90 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141239e90(struct s_141239e90_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x64_32;
        a1->f0x64_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_1411ee570(a1->f0x50_64, a1->f0x58_64, "crypto\\ec\\ecx_key.c", 71) /* likely */;
            sub_1411ecb70(a1->f0x68_64);
            sub_1411e1720();
        }
    }
    return;
}
