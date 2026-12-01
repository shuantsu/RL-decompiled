/* sub_1411e8c20 @ 0x1411e8c20
 * 216 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8c27 __chkstk
 *   0x1411e8c2f sub_1411e9750
 *   0x1411e8c65 sub_1411e91c0
 *   0x1411e8cb2 sub_1411e91c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e8c20()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8c20_32) == 840, "");

// 0x1411e8c20 sub_1411e8c20 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1411e8c20(void)
{
    struct s_1411e8c20_32 *v1;
    uint32_t v2, v3, v11, v12;
    int32_t v4, v7, v8, v10, v13, v14;
    uint64_t v5, v6, v9;

    __chkstk();
    v1 = (struct s_1411e8c20_32 *)sub_1411e9750();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x344_32;
    v3 = v1->f0x340_32;
    if (v2 == v3) {
        return 0;
    }
    v4 = v3;
    v5 = v2;
    for (;;) {
        v6 = v4;
        if ((*(uint8_t *)((void *)v1 + (v6 << 2)) & 2) == 0) {
            v7 = (uint32_t)(v5 + 1) & 0x8000000f;
            if (v7 > -1) {
                v8 = v7;
            } else {
                v8 = ((uint32_t)(v7 - 1) | 0xfffffff0) + 1;
            }
            v9 = v8;
            if ((*(uint8_t *)((void *)v1 + (v9 << 2)) & 2) == 0) break;
            v1->f0x344_32 = v8;
            sub_1411e91c0(v1, v9, 0);
            v4 = v1->f0x340_32;
        } else {
            sub_1411e91c0(v1, v6, 0);
            v10 = v1->f0x340_32;
            if (v10 < 1) {
                v1->f0x340_32 = 15;
                v4 = 15;
            } else {
                v11 = v10 - 1;
                v1->f0x340_32 = v11;
                v4 = v11;
            }
        }
        v12 = v1->f0x344_32;
        if (v12 == (uint32_t)v4) {
            v5 = v12;
            break;
        }
        v5 = v12;
    }
    if ((uint32_t)v5 != (uint32_t)v4) {
        v13 = ((uint32_t)v5 + 1) & 0x8000000f;
        if (v13 > -1) {
            v14 = v13;
        } else {
            v14 = ((uint32_t)(v13 - 1) | 0xfffffff0) + 1;
        }
        return *(uint32_u *)((void *)v1 + ((int64_t)v14 << 2) + 128);
    }
    return 0;
}
