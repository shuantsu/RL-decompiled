/* sub_141259ab0 @ 0x141259ab0
 * source (likely, from 3 reporter calls): crypto\rand\rand_pool.c:109-112
 * 97 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259abb __chkstk
 *   0x141259ae4 sub_1411ee570
 *   0x141259af1 sub_1411e1820
 *   0x141259b06 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 * interface:
 *   signature: void sub_141259ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141259ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eec60_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259ab0_0) == 48, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141259ab0 sub_141259ab0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141259ab0(struct s_141259ab0_0 *a1)
{
    uint64_t v1;
    struct s_1411eec60_0 *v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x10_32 == 0) {
        v1 = a1->f0x28_64;
        v2 = (struct s_1411eec60_0 *)a1->f0x0_64;
        if (a1->f0x14_32 == 0) {
            sub_1411e1820(v2, v1, "crypto\\rand\\rand_pool.c", 109) /* likely */;
        } else {
            sub_1411ee570(v2, v1, "crypto\\rand\\rand_pool.c", 107) /* likely */;
        }
    }
    sub_1411e1720();
    return;
}
