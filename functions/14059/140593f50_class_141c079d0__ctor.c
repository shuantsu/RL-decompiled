/* class_141c079d0::class_141c079d0 @ 0x140593f50
 * name: class_141c079d0::class_141c079d0 (vtable); C name class_141c079d0__ctor
 * 200 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140593f70 class_141c076c0::class_141c076c0
 *   0x140593fb0 sub_1402d7bd0
 *   0x140593fd8 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c070c0 g_141c070c0 stored
 *   0x141c079d0 g_141c079d0 stored
 *   0x141c07cf8 g_141c07cf8 addr|stored
 *   0x1423b8e54 g_1423b8e54 read 4
 *   0x1424fdb38 g_1424fdb38 read|write 8
 *   0x1424fdb40 g_1424fdb40 read|write 4
 *   0x1424fdb44 g_1424fdb44 read|write 4
 * constructor candidate of class_141c079d0 [likely: installs]
 * interface:
 *   signature: void class_141c079d0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h */

// 0x140593f50 class_141c079d0__ctor (200 bytes)
// likely: that there is no result (heuristic)
void class_141c079d0__ctor(struct class_141c079d0 *this)
{
    void *v1, *v5;
    int32_t v2, v3, v4;
    uint64_t v6;

    if (this == NULL) {
        return;
    }
    class_141c076c0__ctor((struct class_141c076c0 *)this);
    v1 = (void *)this + 640;
    *(ptr_u *)v1 = (void *)&g_141c070c0;
    if (*(uint32_u *)&g_1423b8e54 == 0) {
        v2 = *(uint32_u *)&g_1424fdb40;
        v3 = v2 + 1;
        *(uint32_u *)&g_1424fdb40 = v3;
        v4 = *(uint32_u *)&g_1424fdb44;
        if (v3 <= v4) {
            v5 = *(ptr_u *)&g_1424fdb38;
        } else {
            v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
            *(uint32_u *)&g_1424fdb44 = v6;
            v5 = *(ptr_u *)&g_1424fdb38;
            if (v5 != NULL || (int32_t)v6 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424fdb38 = v5;
            }
        }
        *(ptr_u *)(v5 + ((int64_t)v2 << 3)) = v1;
    }
    this->vt = (void *)&g_141c079d0;
    *(ptr_u *)v1 = (void *)&g_141c07cf8;
    return;
}
