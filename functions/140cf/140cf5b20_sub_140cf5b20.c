/* sub_140cf5b20 @ 0x140cf5b20
 * 185 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5b32 sub_140550b30
 *   0x140cf5b5b (indirect)
 *   0x140cf5b72 sub_14138d280
 *   0x140cf5b93 sub_14137b5a0
 *   0x140cf5baa sub_140550b60
 *   0x140cf5bc7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ba40 g_14250ba40 read|write 8
 * interface:
 *   signature: void sub_140cf5b20()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf5b20 sub_140cf5b20 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5b20(void)
{
    struct class_141dff7e8 *v1;
    struct class_141dff7e8 *v2, *v4;
    struct s_14138d280_0 *v3;
    struct s_14137b5a0_0 *v5;
    struct class_141dff7e8 *v6;

    if (*(uint64_u *)&g_14250ba40 == 0) {
        return;
    }
    if ((uint32_t)sub_140550b30() != 0) {
        v1 = *(ptr_u *)&g_14250ba40;
        v1->vt->vf5__purecall(v1, 0.0, 1, 1) /* likely */;
        v2 = *(ptr_u *)&g_14250ba40;
        v3 = (struct s_14138d280_0 *)v2->f0x40_64;
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_14138d280(v3);
            v4 = *(ptr_u *)&g_14250ba40;
        }
        v2->f0x40_64 = 0;
        v5 = (struct s_14137b5a0_0 *)v4->f0x38_64;
        if (v5 != NULL) {
            sub_14137b5a0(v5);
        }
        v4->f0x38_64 = 0;
        return;
    }
    if ((uint32_t)sub_140550b60() != 0) {
        v6 = *(ptr_u *)&g_14250ba40;
        if (v6 != NULL) {
            v6->vt->vf0_deleting_dtor(v6, 1) /* likely */;
        }
        *(uint64_u *)&g_14250ba40 = 0;
    }
    return;
}
