/* sub_140dd7180 @ 0x140dd7180
 * 562 bytes, 7 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd71c3 ordinal_4 (import)
 *   0x140dd71d5 (indirect)
 *   0x140dd7258 (indirect)
 *   0x140dd7268 (indirect)
 *   0x140dd72b5 (indirect)
 *   0x140dd72c5 (indirect)
 *   0x140dd72db sub_140dd8300
 *   0x140dd731f (indirect)
 *   0x140dd732f (indirect)
 *   0x140dd7374 (indirect)
 *   0x140dd7384 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e476c0 u"CreateFX (EQ)"
 *   0x141e476e0 u"CreateSubmixVoice (EQPremaster)"
 *   0x141e47720 u"CreateSubmixVoice (DryPremaster)"
 *   0x141e47768 u"SetOutputMatrix (EQPremaster)"
 *   0x141e477a8 u"SetOutputMatrix (DryPremaster)"
 * globals:
 *   0x141e48338 g_141e48338 arg
 *   0x142510eb0 g_142510eb0 read 4
 *   0x142510eb4 g_142510eb4 read 4
 *   0x142510eb8 g_142510eb8 read 4
 *   0x142510ec0 g_142510ec0 read 8
 *   0x142510ed0 g_142510ed0 read 8
 * class: class_141e486b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140dd7180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x160_64, f0x170_64, f0x178_64 */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd7180 sub_140dd7180 (562 bytes)
// likely: the result (heuristic)
int32_t sub_140dd7180(struct class_141e486b8 *this)
{
    struct class_141e483c8 *v1, *v3, *v7, *v10, *v13;
    uint64_t v2, v5, v6, v9, v12, v15;
    void *v4, *v8, *v11, *v14;
    uint32_t v16;
    uint8_t local_38[4];
    uint64_t local_34;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_141e483c8 *)this->f0x8_64;
    v2 = (uint64_t)v1->vt->vf82;
    if ((uint32_t)((fn_t)v2)(v1, u"CreateFX (EQ)", (uint32_t)sub_14134deb1(&g_141e48338, (void *)this + 352, 0, 0) /* likely */) /* likely */ == 0) {
        return 0;
    }
    v3 = (struct class_141e483c8 *)this->f0x8_64;
    v4 = *(ptr_u *)&g_142510ec0;
    v5 = *(uint32_u *)&g_142510eb4;
    local_28 = this->f0x160_64;
    local_34 = (uint64_t)&local_28;
    local_20 = 1;
    local_1c = 6;
    v6 = (uint64_t)v3->vt->vf82;
    if ((uint32_t)((fn_t)v6)(v3, u"CreateSubmixVoice (EQPremaster)", (uint32_t)VCALL(v4, 6)(v4, (void *)this + 376, 6, v5, 0, 4, 0, local_38, 1) /* likely */) /* likely */ != 0) {
        v7 = (struct class_141e483c8 *)this->f0x8_64;
        v8 = *(ptr_u *)&g_142510ec0;
        v9 = (uint64_t)v7->vt->vf82;
        if ((uint32_t)((fn_t)v9)(v7, u"CreateSubmixVoice (DryPremaster)", (uint32_t)VCALL(v8, 6)(v8, (void *)this + 368, 6, *(uint32_u *)&g_142510eb4, 0, 4, 0, 0) /* likely */) /* likely */ != 0) {
            sub_140dd8300(*(uint32_u *)&g_142510eb8, *(uint32_u *)&g_142510eb0);
            v10 = (struct class_141e483c8 *)this->f0x8_64;
            v11 = (void *)this->f0x178_64;
            v12 = (uint64_t)v10->vt->vf82;
            if ((uint32_t)((fn_t)v12)(v10, u"SetOutputMatrix (EQPremaster)", (uint32_t)VCALL(v11, 16)(v11, 0, 6, *(uint32_u *)&g_142510eb0, *(uint64_u *)&g_142510ed0, 0) /* likely */) /* likely */ != 0) {
                v13 = (struct class_141e483c8 *)this->f0x8_64;
                v14 = (void *)this->f0x170_64;
                v15 = (uint64_t)v13->vt->vf82;
                v16 = (uint32_t)((fn_t)v15)(v13, u"SetOutputMatrix (DryPremaster)", (uint32_t)VCALL(v14, 16)(v14, 0, 6, *(uint32_u *)&g_142510eb0, *(uint64_u *)&g_142510ed0, 0) /* likely */) /* likely */ != 0;
                return v16;
            }
        }
    }
    return 0;
}
