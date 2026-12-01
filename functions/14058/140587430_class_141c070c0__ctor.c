/* class_141c070c0::class_141c070c0 @ 0x140587430
 * name: class_141c070c0::class_141c070c0 (vtable); C name class_141c070c0__ctor
 * 160 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587471 sub_1402d7bd0
 *   0x140587499 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c070c0 g_141c070c0 stored
 *   0x1423b8e54 g_1423b8e54 read 4
 *   0x1424fdb38 g_1424fdb38 read|write 8
 *   0x1424fdb40 g_1424fdb40 read|write 4
 *   0x1424fdb44 g_1424fdb44 read|write 4
 * constructor candidate of class_141c070c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c070c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140587430 class_141c070c0__ctor (160 bytes)
// likely: the result (heuristic)
struct class_141c070c0 *class_141c070c0__ctor(struct class_141c070c0 *this)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;

    this->vt = (void *)&g_141c070c0;
    if (*(uint32_u *)&g_1423b8e54 != 0) {
        return this;
    }
    v1 = *(uint32_u *)&g_1424fdb44;
    v2 = *(uint32_u *)&g_1424fdb40;
    v3 = v2 + 1;
    *(uint32_u *)&g_1424fdb40 = v3;
    if (v3 <= v1) {
        v4 = *(ptr_u *)&g_1424fdb38;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 8);
        v4 = *(ptr_u *)&g_1424fdb38;
        *(uint32_u *)&g_1424fdb44 = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v6 = sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
            *(uint64_u *)&g_1424fdb38 = v6;
            *(ptr_u *)(v6 + ((int64_t)v2 << 3)) = this;
            return this;
        }
    }
    *(ptr_u *)(v4 + ((int64_t)v2 << 3)) = this;
    return this;
}
