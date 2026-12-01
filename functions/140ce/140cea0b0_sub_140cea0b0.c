/* sub_140cea0b0 @ 0x140cea0b0
 * 553 bytes, 25 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cea0d2 (indirect)
 *   0x140cea131 (indirect)
 *   0x140cea146 (indirect)
 *   0x140cea198 (indirect)
 *   0x140cea1ad (indirect)
 *   0x140cea1e7 sub_141381410
 *   0x140cea1f5 sub_14135f700
 *   0x140cea20d (indirect)
 *   0x140cea250 (indirect)
 *   0x140cea265 (indirect)
 *   0x140cea275 class_1420511b8::class_1420511b8
 *   0x140cea290 (indirect)
 *   0x140cea29c sub_14135f700
 *   0x140cea2aa sub_14135f700
 *   0x140cea2b8 sub_14135f700
 *   0x140cea2c6 sub_14135f700
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dff9f0 g_141dff9f0 stored
 *   0x141dffab0 g_141dffab0 stored
 *   0x141dffb28 g_141dffb28 stored
 *   0x141dffc28 g_141dffc28 stored
 *   0x14251f2d0 g_14251f2d0 write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cea0b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffab0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct class_141dffb28; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct class_141dffc28; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct class_141dff9f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

struct class_1420511b8; /* likely: a class, its layout is in types.h */

// 0x140cea0b0 sub_140cea0b0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_140cea0b0(void *a1)
{
    void *v1, *v3, *v5, *v7, *v9;
    struct class_141dffab0 *v2;
    struct class_141dffb28 *v4;
    struct class_141dffc28 *v6;
    struct class_141dff9f0 *v8;
    struct class_1420511b8 *v10;
    struct class_1420511b8 *v11;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dffab0 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 9;
        *(uint32_u *)&g_14251f2d0 = 0;
        v2->vt = (void *)&g_141dffab0;
    }
    VCALL(a1, 2)(a1, 9, v2) /* likely */;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_141dffb28 *)VCALL(v3, 10)(v3, 24, 0) /* likely */;
    if (v4 != NULL) {
        *(uint128_u *)v4 = 0;
        v4->f0x10_64 = 0;
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v4->f0x10_32 = 10;
        v4->vt = (void *)&g_141dffb28;
    }
    VCALL(a1, 2)(a1, 10, v4) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = (struct class_141dffc28 *)VCALL(v5, 10)(v5, 16, 0) /* likely */;
    if (v6 != NULL) {
        *(uint128_u *)v6 = 0;
        v6->vt = (void *)&g_141dfa7f0;
        v6->f0x8_32 = 1;
        v6->vt = (void *)&g_141dffc28;
    }
    sub_141381410(a1, v6);
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_141dff9f0 *)VCALL(v7, 10)(v7, 24, 0) /* likely */;
    if (v8 != NULL) {
        v8->vt = (void *)&g_141dfa7f0;
        v8->f0x8_32 = 1;
        v8->f0x10_32 = 35;
        v8->vt = (void *)&g_141dff9f0;
    }
    VCALL(a1, 2)(a1, 35, v8) /* likely */;
    v9 = *(ptr_u *)&g_14251f348;
    v10 = (struct class_1420511b8 *)VCALL(v9, 10)(v9, 24, 0) /* likely */;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct class_1420511b8 *)class_1420511b8__ctor(v10);
    }
    VCALL(a1, 2)(a1, 36, v11) /* likely */;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
