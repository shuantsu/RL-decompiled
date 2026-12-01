/* sub_1411ff070 @ 0x1411ff070
 * source (likely, from 2 reporter calls): crypto\x509\x_name.c:123-124
 * 120 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff07b __chkstk
 *   0x1411ff097 sub_1411ef680
 *   0x1411ff0a6 sub_1411ec580
 *   0x1411ff0bc sub_1411e1720
 *   0x1411ff0d1 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 * interface:
 *   signature: void sub_1411ff070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ff070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ef680_0 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ff070_32) == 32, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ff070 sub_1411ff070 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1411ff070(void *a1)
{
    struct s_1411ff070_32 *v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1411ef680(v1->f0x10_64);
            sub_1411ec580(v1->f0x0_64, sub_1411ff170);
            sub_1411e1720();
            sub_1411e1720();
            *(uint64_u *)a1 = 0;
        }
    }
    return;
}
