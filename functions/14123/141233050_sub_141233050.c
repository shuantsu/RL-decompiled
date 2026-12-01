/* sub_141233050 @ 0x141233050
 * 140 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233057 __chkstk
 *   0x14123305f sub_14127db90
 *   0x14123307c sub_141228920
 *   0x141233084 sub_141228ad0
 *   0x14123308c sub_14126e7a0
 *   0x141233094 sub_1412926f0
 *   0x14123309c sub_1412928f0
 *   0x1412330a4 sub_1412927f0
 *   0x1412330ac sub_141259f30
 *   0x1412330b4 sub_141239ce0
 *   0x1412330bc sub_141261700
 *   0x1412330c4 sub_14127dc40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141233050()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141233050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233050_32) == 153, "");

// 0x141233050 sub_141233050 (140 bytes)
// likely: the result (heuristic)
int32_t sub_141233050(void)
{
    struct s_141233050_32 *v1;

    __chkstk();
    v1 = (struct s_141233050_32 *)sub_14127db90() /* likely */;
    if (v1 == NULL) {
        return 1;
    }
    do {
        if ((v1->f0x98_8 & 8) == 0) {
            sub_141228920(v1) /* likely */;
            sub_141228ad0(v1) /* likely */;
            sub_14126e7a0(v1) /* likely */;
            sub_1412926f0(v1) /* likely */;
            sub_1412928f0(v1) /* likely */;
            sub_1412927f0(v1) /* likely */;
            sub_141259f30(v1) /* likely */;
            sub_141239ce0(v1) /* likely */;
            sub_141261700(v1) /* likely */;
        }
        v1 = (struct s_141233050_32 *)sub_14127dc40(v1) /* likely */;
    } while (v1 != NULL);
    return 1;
}
