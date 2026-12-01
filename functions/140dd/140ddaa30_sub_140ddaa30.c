/* sub_140ddaa30 @ 0x140ddaa30
 * 348 bytes, 24 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddaa48 (indirect)
 *   0x140ddaa6e sub_140dd7b40
 *   0x140ddaaa8 (indirect)
 *   0x140ddaad6 (indirect)
 *   0x140ddab00 sub_140324c10
 *   0x140ddab34 sub_140324c10
 *   0x140ddab54 (indirect)
 *   0x140ddab70 (indirect)
 *   0x140ddab7a CoUninitialize (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1790 g_1423c1790 write 4
 *   0x142510ec0 g_142510ec0 read|write 8
 *   0x142510ec8 g_142510ec8 read|write 8
 * interface:
 *   signature: void sub_140ddaa30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xe8_32, f0xec_32, f0x2f0_64, f0x3a8_64, f0x3b0_32 */

struct s_140dd6b00_0; /* likely: accessed elsewhere (types.h) */

struct class_141e486b8; /* likely: a class, its layout is in types.h */

// 0x140ddaa30 sub_140ddaa30 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140ddaa30(struct class_141e483c8 *a1)
{
    int32_t v1, v4, v6;
    int64_t v2;
    uint64_t v3, v8, v9;
    void *v5, *v10, *v11;
    struct class_141e486b8 *v7;

    a1->vt->vf86(a1, 0) /* likely */;
    v1 = a1->f0x3b0_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            sub_140dd7b40(a1, *(uint64_u *)(a1->f0x3a8_64 + (v2 << 3)));
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    if ((int32_t)a1->f0xd8_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0xd0_64);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1) /* likely */;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0xd8_32);
    }
    v7 = (struct class_141e486b8 *)a1->f0x2f0_64;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1) /* likely */;
    }
    a1->f0xd8_32 = 0;
    if (a1->f0xdc_32 != 0) {
        a1->f0xdc_32 = 0;
        v8 = a1->f0xd0_64;
        if (v8 != 0) {
            a1->f0xd0_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v9 = a1->f0xe0_64;
        if (v9 != 0) {
            a1->f0xe0_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    v10 = *(ptr_u *)&g_142510ec8;
    if (v10 != NULL) {
        VCALL(v10, 18)(v10) /* likely */;
        *(uint64_u *)&g_142510ec8 = 0;
    }
    v11 = *(ptr_u *)&g_142510ec0;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
        *(uint64_u *)&g_142510ec0 = 0;
    }
    CoUninitialize() /* likely */;
    *(uint32_u *)&g_1423c1790 = 0;
    return;
}
