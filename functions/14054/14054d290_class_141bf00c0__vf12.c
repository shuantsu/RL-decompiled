/* class_141bf00c0::vf12 @ 0x14054d290
 * name: class_141bf00c0::vf12 (vtable); C name class_141bf00c0__vf12
 * 191 bytes, 29 blocks, 47 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa140
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f6a00 g_1424f6a00 read|write|addr|arg|indexed 8
 *   0x1424f6a08 g_1424f6a08 read|write|addr|indexed 8
 *   0x1424f6a10 g_1424f6a10 read|write|addr|indexed 8
 *   0x1424f6a18 g_1424f6a18 read|write|addr|indexed 8
 *   0x1424f6a20 g_1424f6a20 read|write|addr|indexed 8
 *   0x1424f6a28 g_1424f6a28 read|write|addr|indexed 8
 *   0x1424f6a30 g_1424f6a30 read|write|addr|indexed 8
 *   0x1424f6a38 g_1424f6a38 read|write|addr|indexed 8
 *   0x1424f6a40 g_1424f6a40 read|write|addr|indexed 8
 *   0x1424f6a48 g_1424f6a48 read|write|addr|indexed 8
 *   0x1424f6a50 g_1424f6a50 read|write|addr|indexed 8
 *   0x1424f6a58 g_1424f6a58 read|write|addr|indexed 8
 *   0x1424f6a60 g_1424f6a60 read|write|addr|indexed 8
 * class: class_141bf00c0 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141bf00c0 vtable_141bf00c0 [code]
 * interface:
 *   signature: void class_141bf00c0__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141bf00c0; /* likely: a class, its layout is in types.h */

// 0x14054d290 class_141bf00c0__vf12 (191 bytes)
// likely: that there is no result (heuristic)
void class_141bf00c0__vf12(struct class_141bf00c0 *this)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_1424f6a00;
        if (*(uint64_u *)v2 == (uint64_t)this) {
            *(uint64_u *)v2 = 0;
        }
        v3 = v1 + (uint64_t)g_1424f6a08;
        if (*(uint64_u *)v3 == (uint64_t)this) {
            *(uint64_u *)v3 = 0;
        }
        v4 = v1 + (uint64_t)g_1424f6a10;
        if (*(uint64_u *)v4 == (uint64_t)this) {
            *(uint64_u *)v4 = 0;
        }
        v5 = v1 + (uint64_t)g_1424f6a18;
        if (*(uint64_u *)v5 == (uint64_t)this) {
            *(uint64_u *)v5 = 0;
        }
        v6 = v1 + (uint64_t)g_1424f6a20;
        if (*(uint64_u *)v6 == (uint64_t)this) {
            *(uint64_u *)v6 = 0;
        }
        v7 = v1 + (uint64_t)g_1424f6a28;
        if (*(uint64_u *)v7 == (uint64_t)this) {
            *(uint64_u *)v7 = 0;
        }
        v8 = v1 + (uint64_t)g_1424f6a30;
        if (*(uint64_u *)v8 == (uint64_t)this) {
            *(uint64_u *)v8 = 0;
        }
        v9 = v1 + (uint64_t)g_1424f6a38;
        if (*(uint64_u *)v9 == (uint64_t)this) {
            *(uint64_u *)v9 = 0;
        }
        v10 = v1 + (uint64_t)g_1424f6a40;
        if (*(uint64_u *)v10 == (uint64_t)this) {
            *(uint64_u *)v10 = 0;
        }
        v11 = v1 + (uint64_t)g_1424f6a48;
        if (*(uint64_u *)v11 == (uint64_t)this) {
            *(uint64_u *)v11 = 0;
        }
        v12 = v1 + (uint64_t)g_1424f6a50;
        if (*(uint64_u *)v12 == (uint64_t)this) {
            *(uint64_u *)v12 = 0;
        }
        v13 = v1 + (uint64_t)g_1424f6a58;
        if (*(uint64_u *)v13 == (uint64_t)this) {
            *(uint64_u *)v13 = 0;
        }
        v14 = v1 + (uint64_t)g_1424f6a60;
        if (*(uint64_u *)v14 == (uint64_t)this) {
            *(uint64_u *)v14 = 0;
        }
        v1 = v1 + 104;
    } while (v1 < 208);
    sub_1403aa140(this); return;
}
