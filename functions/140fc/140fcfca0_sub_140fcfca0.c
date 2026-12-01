/* sub_140fcfca0 @ 0x140fcfca0
 * 347 bytes, 19 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcfcf6 (indirect)
 *   0x140fcfd58 memset (import)
 *   0x140fcfd74 (indirect)
 *   0x140fcfd98 (indirect)
 *   0x140fcfdae sub_1410377a0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd8 g_14238fcd8 write 4
 *   0x14238fcdc g_14238fcdc read 4
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: f32@xmm0 sub_140fcfca0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x78_64, f0x270_64, f0x278_32, f0x27c_32, f0x30a_8 */

struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_8, f0x30_16, f0x32_16 */

// 0x140fcfca0 sub_140fcfca0 (347 bytes)
// likely: the result (heuristic)
float sub_140fcfca0(void)
{
    struct class_141f1a368 *v1;
    uint32_t v2;
    struct class_141f1a348 *v3;
    uint16_t v4, v6;
    uint8_t v5;
    uint64_t v7, v8;
    void *v9;

    v1 = *(ptr_u *)&g_142518500;
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14238fcdc;
        *(uint32_u *)&g_14238fcd8 = v2;
        return as_f32(v2);
    }
    do {
        v3 = (struct class_141f1a348 *)v1->f0x78_64;
        while (v3 != NULL) {
            if ((uint8_t)v3->vt->vf2__purecall(v3) /* likely */ == 0) goto continue_b13;
            if (v3->f0x32_16 == 0) {
                if (v3->f0x20_64 != 0) {
                    v4 = v3->f0x30_16;
                    v5 = v3->f0x28_8;
                    v6 = v4 == 0 ? v4 : 0;
                    if (v4 != v6) {
                        if (v5 != 0) {
                            v7 = 0;
                            v8 = v5;
                            do {
                                memset(v3->f0x20_64 + ((v3->f0x30_16 * v7 + v6) << 2), 0, (uint64_t)(v4 - (uint32_t)v6) << 2) /* likely */;
                                v7 = v7 + 1;
                                v8 = v8 - 1;
                            } while (v8 != 0);
                        }
                        v3->f0x32_16 = v3->f0x30_16;
                    }
                }
            }
            v3->vt->vf3__purecall(v3) /* likely */;
            v3->f0x32_16 = 0;
        continue_b13:
            v3 = (struct class_141f1a348 *)v3->f0x8_64;
        }
        v9 = (void *)v1->f0x270_64;
        if (v9 != NULL) {
            VCALL(v9, 8)(v9) /* likely */;
        }
        v1->f0x278_32 = v1->f0x27c_32;
        sub_1410377a0((void *)v1 + 144);
        v1->f0x30a_8 = 0;
        v1 = (struct class_141f1a368 *)v1->f0x18_64;
    } while (v1 != NULL);
    v2 = *(uint32_u *)&g_14238fcdc;
    *(uint32_u *)&g_14238fcd8 = v2;
    return as_f32(v2);
}
