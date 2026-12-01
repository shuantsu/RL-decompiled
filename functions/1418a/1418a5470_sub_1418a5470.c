/* sub_1418a5470 @ 0x1418a5470
 * 252 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a549b sub_1418aa2a0
 *   0x1418a54af (indirect)
 *   0x1418a54cd sub_14180a860
 *   0x1418a54e1 (indirect)
 *   0x1418a54f0 sub_1418aa9d0
 *   0x1418a5504 (indirect)
 *   0x1418a5513 sub_1418aab70
 *   0x1418a5527 (indirect)
 *   0x1418a553b sub_1418aae30
 *   0x1418a554c sub_14180a190
 *   0x1418a5557 sub_14180b170
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b220 g_14255b220 read 8
 * interface:
 *   signature: void sub_1418a5470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint8_t f0x5b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5470_0) == 1457, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct class_142076ac0; /* likely: a class, its layout is in types.h */

struct s_14180a190_1; /* likely: accessed elsewhere (types.h) */

// 0x1418a5470 sub_1418a5470 (252 bytes)
// likely: that there is no result (heuristic)
void sub_1418a5470(struct s_1418a5470_0 *a1, struct s_14180a490_0 *a2)
{
    void *v1;
    struct class_142076ac0 *v2;
    struct class_142076ac0 *v3;
    struct class_142076ac0 *v4;
    struct class_142076ac0 *v5;
    uint8_t local_48[48];

    if ((a1->f0x5b0_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 - 128;
    sub_1418aa2a0(v1, a2);
    v2 = *(ptr_u *)&g_14255b220;
    if (as_f32((uint32_t)v2->vt->vf3(v2, 56) /* likely */) > 0.0f) {
        sub_14180a860(a2, (void *)a1 + 1364, 0xffff0000, 0);
    }
    v3 = *(ptr_u *)&g_14255b220;
    if (as_f32((uint32_t)v3->vt->vf3(v3, 57) /* likely */) > 0.0f) {
        sub_1418aa9d0(v1, a2);
    }
    v4 = *(ptr_u *)&g_14255b220;
    if (as_f32((uint32_t)v4->vt->vf3(v4, 59) /* likely */) > 0.0f) {
        sub_1418aab70(v1, a2);
    }
    v5 = *(ptr_u *)&g_14255b220;
    if (as_f32((uint32_t)v5->vt->vf3(v5, 90) /* likely */) > 0.0f) {
        sub_1418aae30(v1, a2);
    }
    sub_14180b170(a2, sub_14180a190((void *)a1 + 1880, local_48));
    return;
}
