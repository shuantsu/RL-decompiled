/* sub_140ddc560 @ 0x140ddc560
 * 881 bytes, 41 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddc59c sub_140324820
 *   0x140ddc5b1 sub_140324820
 *   0x140ddc5c1 sub_1417096b8
 *   0x140ddc5d7 sub_14054d3e0
 *   0x140ddc5e3 sub_140cf5be0
 *   0x140ddc5f0 sub_1403197c0
 *   0x140ddc5ff sub_14058a660
 *   0x140ddc614 (indirect)
 *   0x140ddc626 (indirect)
 *   0x140ddc62c sub_1403a4050
 *   0x140ddc631 sub_1409b3310
 *   0x140ddc636 sub_140b2d1d0
 *   0x140ddc63b sub_1405563a0
 *   0x140ddc656 (indirect)
 *   0x140ddc687 sub_140cf2bd0
 *   0x140ddc6a9 (indirect)
 *   0x140ddc6c3 (indirect)
 *   0x140ddc6d7 (indirect)
 *   0x140ddc6eb (indirect)
 *   0x140ddc6f4 sub_140c49f30
 *   0x140ddc70a (indirect)
 *   0x140ddc724 (indirect)
 *   0x140ddc73e (indirect)
 *   0x140ddc785 QueryPerformanceCounter (import)
 *   0x140ddc7ae Sleep (import)
 *   0x140ddc7c9 (indirect)
 *   0x140ddc7ed (indirect)
 *   0x140ddc82e sub_1402edc70
 *   0x140ddc852 sub_1402edc70
 *   0x140ddc882 sub_1402f6670
 *   0x140ddc8a6 sub_1402f6670
 *   0x140ddc8b7 sub_1402eccd0
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e49cb8 u"HardwareSurvey"
 *   0x141e49cd8 u"SurveysAttempted"
 *   0x141e49d00 u"SurveysFailed"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d80 g_1423b0d80 read|write 8
 *   0x1423b0d90 g_1423b0d90 write 8
 *   0x1423b8e3c g_1423b8e3c write 4
 *   0x1423b8e78 g_1423b8e78 read|write 8
 *   0x1423b8e80 g_1423b8e80 read|write 8
 *   0x1423b9700 g_1423b9700 arg|stored
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1423c1740 g_1423c1740 read|write 8
 *   0x1423c17e8 g_1423c17e8 read|write 8
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424fb470 g_1424fb470 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   (7 more)
 * interface:
 *   signature: void sub_140ddc560()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ddc560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc560_32) == 40, "");

struct s_140cf5be0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140cf2bd0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eccd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddc560 sub_140ddc560 (881 bytes)
// likely: that there is no result (heuristic)
void sub_140ddc560(void)
{
    struct s_140ddc560_32 *v1;
    uint64_t v2, v3;
    struct class_141c4b790 *v4;
    void *v5, *v6, *v9, *v10, *v12, *v13, *v16, *v18;
    struct s_140cf2bd0_0 *v7;
    struct class_141c4b790 *v8;
    struct class_141b6a340 *v11;
    struct class_141e4bf40 *v14;
    double v15;
    uint32_t v17, v20;
    struct s_1402ec580_0 *v19;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)&g_1423b8e3c = 0;
    *(uint64_u *)&g_1423b0d90 = 0;
    v1 = *(ptr_u *)&g_1423b0d80;
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            v1->f0x18_64 = 0;
        }
        v1->f0x8_64 = 0;
        v3 = v1->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            v1->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    *(uint64_u *)&g_1423b0d80 = 0;
    if (*(uint64_u *)&g_14250b8e8 != 0) {
        sub_14054d3e0();
        sub_140cf5be0(*(uint64_u *)&g_14250b8e8);
    }
    *(uint64_u *)shadow_1 = 0;
    sub_1403197c0(0);
    if (*(uint64_u *)&g_1424fb470 != 0) {
        sub_14058a660();
        v4 = *(ptr_u *)&g_1424fb470;
        v4->vt->vf4__purecall(v4, 0.0, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424fb810;
    if (v5 != NULL) {
        VCALL(v5, 80)(v5) /* likely */;
    }
    sub_1403a4050();
    sub_1409b3310();
    sub_140b2d1d0();
    sub_1405563a0();
    v6 = *(ptr_u *)&g_14250b8e8;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
        *(uint64_u *)&g_14250b8e8 = 0;
        *(uint64_u *)&g_142511828 = 0;
    }
    if (*(uint32_u *)&g_1423c1708 == 0) {
        v7 = *(ptr_u *)&g_14250b8f0;
        while (v7 != NULL) {
            sub_140cf2bd0(v7);
            v7 = *(ptr_u *)&g_14250b8f0;
        }
    } else {
        *(uint64_u *)&g_14250b8f0 = 0;
    }
    v8 = *(ptr_u *)&g_1424fb470;
    if (v8 != NULL) {
        v8->vt->vf0_deleting_dtor(v8, 1) /* likely */;
    }
    *(uint64_u *)&g_1424fb470 = 0;
    v9 = *(ptr_u *)&g_142511808;
    if (v9 != NULL) {
        VCALL(v9, 4)(v9, 1) /* likely */;
        v10 = *(ptr_u *)&g_1424f2858;
        VCALL(v10, 1)(v10, *(uint64_u *)&g_142511808) /* likely */;
    }
    v11 = *(ptr_u *)&g_1423c1740;
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
    }
    *(uint64_u *)&g_1423c1740 = 0;
    sub_140c49f30();
    v12 = *(ptr_u *)&g_1423b8e78;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1) /* likely */;
    }
    *(uint64_u *)&g_1423b8e78 = 0;
    v13 = *(ptr_u *)&g_1423b8e80;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    *(uint64_u *)&g_1423b8e80 = 0;
    v14 = *(ptr_u *)&g_1423c17e8;
    if (v14 != NULL) {
        v14->vt->vf0_deleting_dtor(v14, 1) /* likely */;
    }
    *(uint64_u *)&g_1423c17e8 = 0;
    if (*(uint64_u *)&g_14250ad70 == 0) {
        return;
    }
    v15 = *(double_u *)&g_1423d18b0 + 30.0;
    while (*(uint32_u *)&g_14250acd4 != 0) {
        QueryPerformanceCounter(shadow_1) /* likely */;
        if (!(v15 > (double)*(int64_u *)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0)) break;
        Sleep(0.1f) /* likely */;
    }
    v16 = *(ptr_u *)&g_14250ad70;
    if ((uint32_t)VCALL(v16, 4)(v16, 1) /* likely */ == 0 || *(uint32_u *)&g_14250ad78 == 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    v18 = *(ptr_u *)&g_1424f2858;
    VCALL(v18, 1)(v18, *(uint64_u *)&g_14250ad70) /* likely */;
    *(uint64_u *)&g_14250ad70 = 0;
    v19 = *(ptr_u *)&g_1423b0d78;
    if (v19 != NULL) {
        *(uint32_u *)shadow_1 = 0;
        shadow_2 = 0;
        sub_1402edc70(v19, u"HardwareSurvey", u"SurveysFailed", &shadow_2, &g_1423b9700);
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"HardwareSurvey", u"SurveysAttempted", shadow_1, &g_1423b9700);
        *(uint32_u *)shadow_1 = *(uint32_u *)shadow_1 + 1;
        v20 = shadow_2 + v17;
        shadow_2 = v20;
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"HardwareSurvey", u"SurveysFailed", v20, &g_1423b9700) /* likely */;
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"HardwareSurvey", u"SurveysAttempted", *(uint32_u *)shadow_1, &g_1423b9700) /* likely */;
        sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, &g_1423b9700);
    }
    return;
}
