/* sub_14120be70 @ 0x14120be70
 * source (likely, from 3 reporter calls): crypto\conf\conf_mod.c:473-475
 * 205 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120be75 __chkstk
 *   0x14120be84 sub_1411ec540
 *   0x14120bea7 sub_1411ec550
 *   0x14120bec3 (indirect)
 *   0x14120bedc sub_1411e1720
 *   0x14120bef2 sub_1411e1720
 *   0x14120bf07 sub_1411e1720
 *   0x14120bf13 sub_1411ec540
 *   0x14120bf28 sub_1411ec2e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 * globals:
 *   0x14251a198 g_14251a198 read|write 8
 * interface:
 *   signature: void sub_14120be70()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_14120be70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120be70_32) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120be70 sub_14120be70 (205 bytes)
// likely: that there is no result (heuristic)
void sub_14120be70(void)
{
    struct s_14120be70_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    __chkstk();
    if ((int32_t)sub_1411ec540(*(uint64_u *)&g_14251a198) >= 1) {
        do {
            v1 = (struct s_14120be70_32 *)sub_1411ec550(*(uint64_u *)&g_14251a198);
            if (v1 == NULL) continue;
            v2 = (void *)v1->f0x0_64;
            v3 = *(uint64_u *)(v2 + 24);
            if (v3 != 0) {
                ((fn_t)v3)(v1) /* likely */;
                v2 = (void *)v1->f0x0_64;
            }
            v4 = v2 + 32;
            *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
        } while ((int32_t)sub_1411ec540(*(uint64_u *)&g_14251a198) > 0);
    }
    sub_1411ec2e0(*(uint64_u *)&g_14251a198);
    *(uint64_u *)&g_14251a198 = 0;
    return;
}
