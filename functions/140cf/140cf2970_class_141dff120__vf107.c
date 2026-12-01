/* class_141dff120::vf107 @ 0x140cf2970
 * name: class_141dff120::vf107 (vtable); C name class_141dff120__vf107
 * 400 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2983 class_141cccf48::vf107
 *   0x140cf29b2 sub_14038f5c0
 *   0x140cf2a2e class_141b5e8a8::class_141b5e8a8
 *   0x140cf2a55 sub_1403ad9a0
 *   0x140cf2a61 sub_1403ae6f0
 *   0x140cf2a83 sub_140cfe170
 *   0x140cf2a8f sub_140cffbe0
 *   0x140cf2aa1 sub_14033a060
 *   0x140cf2aad sub_1403ada40
 *   0x140cf2ade sub_1403b9410
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb08a u"GFxFSCmdHandler_Kismet"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250b928 g_14250b928 read|write 8
 *   0x14250ba70 g_14250ba70 read|write 8
 * class: class_141dff120 (slot 107, overrides class_141cccf48::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141dff120 vtable_141dff120 [code]
 * interface:
 *   signature: i32@rax class_141dff120__vf107(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff120; /* likely: a class, its layout is in types.h; fields used here: f0x198_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf2970 class_141dff120__vf107 (400 bytes)
// likely: the result (heuristic)
int32_t class_141dff120__vf107(struct class_141dff120 *this)
{
    uint64_t v1, v5;
    struct s_1403b9410_0 *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    void *v6;
    struct s_1403b9410_1 *v7;

    v1 = class_141cccf48__vf107((struct class_141cccf48 *)this);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14250b928;
    if (v2 == NULL) {
        v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 96, 0, 0, u"GFxFSCmdHandler_Kismet", u"GFxUI", u"Engine", 0x408408400004000, class_141dfeea8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250b928 = v4;
        v5 = *(uint64_u *)&g_142471e78;
        if (v5 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(uint64_u *)&g_142471e78;
            v4 = *(ptr_u *)&g_14250b928;
        }
        v6 = *(ptr_u *)&g_14250ba70;
        if (v6 == NULL) {
            *(uint64_u *)&g_14250ba70 = sub_140cfe170(u"GFxUI");
            sub_140cffbe0();
            v6 = *(ptr_u *)&g_14250ba70;
        }
        sub_14033a060(v6, v4, v5);
        v2 = *(ptr_u *)&g_14250b928;
    }
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    this->f0x198_64 = sub_1403b9410(v2, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    return (uint64_t)(uint32_t)v1;
}
