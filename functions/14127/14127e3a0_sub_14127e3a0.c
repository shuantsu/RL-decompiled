/* sub_14127e3a0 @ 0x14127e3a0
 * 313 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e3b0 __chkstk
 *   0x14127e3c3 sub_1411e1b30
 *   0x14127e3df sub_1411e9000
 *   0x14127e3eb sub_1411eccf0
 *   0x14127e40d sub_1411f1750
 *   0x14127e427 sub_141228ed0
 *   0x14127e441 sub_1411ec790
 *   0x14127e468 sub_141228ed0
 *   0x14127e477 sub_1411ec790
 *   0x14127e491 sub_141228ed0
 *   0x14127e4a5 sub_141228e00
 *   0x14127e4bc sub_1411eccb0
 *   0x14127e4c1 sub_1411e8dd0
 * structure: 14 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a808 g_14251a808 read 1
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax sub_14127e3a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_14127e3a0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e3a0_32) == 28, "");

struct s_14127e3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e3a0_33) == 164, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e3a0 sub_14127e3a0 (313 bytes)
// likely: the result (heuristic)
uint64_t sub_14127e3a0(void *a1, uint32_t a2)
{
    struct s_14127e3a0_33 *v1, *v4, *v6;
    struct s_1411f1750_0 *v2;
    struct s_14127e3a0_32 *v3;
    uint32_t v5;
    uint32_t local_28;

    __chkstk();
    sub_1411e1b30(64, 0);
    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    sub_1411e9000();
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            local_28 = a2;
            v3 = (struct s_14127e3a0_32 *)sub_1411f1750(v2, &local_28) /* likely */;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                v4 = (struct s_14127e3a0_33 *)v3->f0x10_64;
                if (v4 != NULL) {
                    if ((uint32_t)sub_141228ed0(v4) != 0) goto L_b7;
                }
                if (v3->f0x18_32 == 0) {
                    v1 = (struct s_14127e3a0_33 *)sub_1411ec790(v3->f0x8_64, 0);
                    if (v1 == NULL) goto L_b20;
                    v5 = 1;
                    do {
                        if ((int32_t)v1->f0xa0_32 <= 0 && (*(uint8_t *)&g_14251a808 & 1) != 0) goto continue_b13;
                        if ((uint32_t)sub_141228ed0(v1) == 0) goto continue_b13;
                        if (v3->f0x10_64 == (uint64_t)v1) goto L_b20;
                        if ((uint32_t)sub_141228ed0(v1) == 0) goto L_b20;
                        v6 = (struct s_14127e3a0_33 *)v3->f0x10_64;
                        if (v6 != NULL) {
                            sub_141228e00(v6, 0);
                        }
                        v3->f0x10_64 = (uint64_t)v1;
                        goto L_b20;
                    continue_b13:
                        v1 = (struct s_14127e3a0_33 *)sub_1411ec790(v3->f0x8_64, v5);
                        v5 = v5 + 1;
                    } while (v1 != NULL);
                    goto L_b20;
                }
            L_b7:
                v1 = (struct s_14127e3a0_33 *)v3->f0x10_64;
            L_b20:
                v3->f0x18_32 = 1;
            }
        }
    }
    sub_1411eccb0(*(uint64_u *)&g_14255ca08);
    sub_1411e8dd0();
    return (uint64_t)v1;
}
