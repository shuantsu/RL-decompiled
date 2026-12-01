/* sub_1412099d0 @ 0x1412099d0
 * 251 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412099db __chkstk
 *   0x141209a22 sub_1411ec200
 *   0x141209a34 sub_1411ec790
 *   0x141209a5c sub_1411f1f70
 *   0x141209a8f sub_1412615f0
 *   0x141209aa1 sub_141261580
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d930 g_14239d930 arg
 *   0x14251a188 g_14251a188 read 8
 * interface:
 *   signature: i64@rax sub_1412099d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412099d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412099d0_32) == 9, "");

struct s_141261580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412099d0 sub_1412099d0 (251 bytes)
// likely: the result (heuristic)
void *sub_1412099d0(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1411ec200_0 *v2;
    uint64_t v3, v5;
    struct s_1412099d0_32 *v4;
    struct s_141261580_0 *v6;
    uint32_t local_148;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a2;
    for (;;) {
        v2 = *(ptr_u *)&g_14251a188;
        shadow_0 = (uint64_t)&local_148;
        local_148 = v1;
        if (v2 != NULL) {
            v3 = sub_1411ec200(v2, &local_148);
            if ((int32_t)v3 >= 0) {
                v4 = (struct s_1412099d0_32 *)sub_1411ec790(*(uint64_u *)&g_14251a188, (uint32_t)v3);
                goto L_b6;
            }
        }
        v5 = sub_1411f1f70(&shadow_0, &g_14239d930, 16, 8, sub_1411a2fd0);
        if (v5 != 0) {
            v4 = *(ptr_u *)v5;
            if (v4 != NULL) goto L_b6;
        }
        v4 = NULL;
        break;
    L_b6:
        if (v4 == NULL || (v4->f0x8_8 & 1) == 0) break;
        v1 = v4->f0x4_32;
    }
    if (a1 != NULL) {
        v6 = (struct s_141261580_0 *)sub_1412615f0(v1);
        if (v6 != NULL) {
            *(ptr_u *)a1 = v6;
            v4 = (struct s_1412099d0_32 *)sub_141261580(v6, v1) /* likely */;
            return (void *)v4;
        }
        *(uint64_u *)a1 = 0;
    }
    return (void *)v4;
}
