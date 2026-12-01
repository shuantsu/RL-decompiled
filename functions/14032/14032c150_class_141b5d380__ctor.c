/* class_141b5d380::class_141b5d380 @ 0x14032c150
 * name: class_141b5d380::class_141b5d380 (vtable); C name class_141b5d380__ctor
 * 235 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c1f8 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d380 g_141b5d380 stored
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 * constructor candidate of class_141b5d380 [likely: installs]
 * interface:
 *   signature: void class_141b5d380__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d380; /* likely: a class, its layout is in types.h */

// 0x14032c150 class_141b5d380__ctor (235 bytes)
// likely: that there is no result (heuristic)
void class_141b5d380__ctor(struct class_141b5d380 *this)
{
    int32_t v1, v3, v6, v8;
    void *v2;
    int64_t v4;
    uint32_t v5, v7;

    this->vt = (void *)&g_141b5d380;
    v1 = *(uint32_u *)&g_1423de6c8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1423de6c0;
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)v2 != (uint64_t)this;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        while (v4 < v1) {
            if (v5 != (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this)) break;
            v7 = v7 + 1;
            v4 = v4 + 1;
        }
        v8 = v7 - v3;
        if (v5 == 0) goto continue_b10;
        if (v6 != v3) {
            memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3, v2) /* likely */;
            v2 = *(ptr_u *)&g_1423de6c0;
        }
        v6 = v6 + v8;
    continue_b10:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1423de6c8 = v6;
    return;
}
