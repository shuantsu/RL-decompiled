/* sub_1418ed430 @ 0x1418ed430
 * 274 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed473 sub_141747170
 *   0x1418ed485 (indirect)
 *   0x1418ed49f sub_141747170
 *   0x1418ed4b1 (indirect)
 *   0x1418ed4dc sub_141793820
 *   0x1418ed4e2 sub_141747170
 *   0x1418ed4f0 (indirect)
 *   0x1418ed508 sub_141793820
 *   0x1418ed50e sub_141747170
 *   0x1418ed51c (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ed430(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x54_32, f0x58_64, f0x7c_64, f0x84_32, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xb0_64, f0xc4_32, f0xdc_32, f0xf0_32 */

struct s_141793820_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ed430 sub_1418ed430 (274 bytes)
// likely: that there is no result (heuristic)
void sub_1418ed430(struct class_1420a0d28 *a1)
{
    void *v1, *v2, *v4, *v6;
    struct s_141793820_0 *v3;
    struct s_141793820_0 *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0xdc_32 != 0) {
        a1->f0xdc_32 = 0;
    }
    if (a1->f0xc4_32 != 0) {
        a1->f0xc4_32 = 0;
    }
    if (a1->f0xb0_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0xb0_64) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa8_32 = 0;
    if (a1->f0x98_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x98_64) /* likely */;
        a1->f0x98_64 = 0;
    }
    a1->f0x7c_64 = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x84_32 = 0;
    v3 = (struct s_141793820_0 *)a1->f0x90_64;
    if (v3 != NULL) {
        sub_141793820(v3);
        v4 = (void *)sub_141747170();
        VCALL(v4, 3)(v4, v3) /* likely */;
        a1->f0x90_64 = 0;
    }
    v5 = (struct s_141793820_0 *)a1->f0x30_64;
    if (v5 != NULL) {
        sub_141793820(v5);
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, v5) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0xa0_64 = 0;
    a1->f0xf0_32 = 0;
    return;
}
