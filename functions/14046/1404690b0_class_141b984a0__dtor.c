/* class_141b984a0::~class_141b984a0 @ 0x1404690b0
 * name: class_141b984a0::~class_141b984a0 (vtable); C name class_141b984a0__dtor
 * 219 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469119 memmove (import)
 *   0x14046913e sub_1402d7bd0
 *   0x14046916e sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x141b984a0 g_141b984a0 stored
 *   0x1424f6fb0 g_1424f6fb0 read|write 8
 *   0x1424f6fb8 g_1424f6fb8 read|write 4
 *   0x1424f6fbc g_1424f6fbc read|write 4
 * destructor of class_141b984a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b984a0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984a0; /* likely: a class, its layout is in types.h */

// 0x1404690b0 class_141b984a0__dtor (219 bytes)
// likely: that there is no result (heuristic)
void class_141b984a0__dtor(struct class_141b984a0 *this)
{
    int32_t v1;
    uint64_t v2, v3, v5, v9, v10;
    void *v4;
    uint32_t v6, v7, v8;

    this->vt = (void *)&g_141b984a0;
    v1 = *(uint32_u *)&g_1424f6fb8;
    v2 = *(uint64_u *)&g_1424f6fb0;
    v3 = v2 + ((int64_t)v1 << 3);
    v4 = (void *)v2;
    while ((uint64_t)v4 < v3) {
        if (*(uint64_u *)v4 == (uint64_t)this) {
            v5 = (int64_t)((uint64_t)v4 - v2) >> 3;
            goto L_b5;
        }
        v4 = v4 + 8;
    }
    v5 = 0xffffffff;
L_b5:
    v6 = v1 - (uint32_t)v5;
    if (v6 == 1) {
        v7 = v1;
    } else {
        memmove(v2 + ((int64_t)(int32_t)v5 << 3), v2 + ((int64_t)(int32_t)(v5 + 1) << 3), (int64_t)(int32_t)(v6 - 1) << 3, (int64_t)v1) /* likely */;
        v7 = *(uint32_u *)&g_1424f6fb8;
    }
    v8 = v7 - 1;
    *(uint32_u *)&g_1424f6fb8 = v8;
    v9 = sub_1402d7bd0(v8, *(uint32_u *)&g_1424f6fbc, 8);
    if ((uint32_t)v9 != *(uint32_u *)&g_1424f6fbc) {
        *(uint32_u *)&g_1424f6fbc = v9;
        v10 = *(uint64_u *)&g_1424f6fb0;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            *(uint64_u *)&g_1424f6fb0 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    return;
}
