/* class_141e34820::vf9 @ 0x140d9ad50
 * name: class_141e34820::vf9 (vtable); C name class_141e34820__vf9
 * 226 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ade8 memmove (import)
 * tail calls:
 *   class_141b7eaa0::vf9
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425101c0 g_1425101c0 read 8
 *   0x1425101c8 g_1425101c8 read|write 4
 * class: class_141e34820 (slot 9, overrides class_141b7eaa0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141e34820 vtable_141e34820 [code]
 * interface:
 *   signature: i64@rax class_141e34820__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e34820; /* likely: a class, its layout is in types.h */

// 0x140d9ad50 class_141e34820__vf9 (226 bytes)
// likely: the result (heuristic)
uint64_t class_141e34820__vf9(struct class_141e34820 *this)
{
    int32_t v1, v3, v6, v8;
    void *v2;
    int64_t v4;
    uint32_t v5, v7;

    v1 = *(uint32_u *)&g_1425101c8;
    if (v1 == 0) {
        return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    }
    v2 = *(ptr_u *)&g_1425101c0;
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)v2 != (uint64_t)this;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        if (v4 < v1) {
            while (v5 == (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this)) {
                v7 = v7 + 1;
                v4 = v4 + 1;
                if (v4 >= v1) break;
            }
        }
        v8 = v7 - v3;
        if (v5 == 0) goto continue_b10;
        if (v6 != v3) {
            memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3, v2) /* likely */;
            v2 = *(ptr_u *)&g_1425101c0;
        }
        v6 = v6 + v8;
    continue_b10:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1425101c8 = v6;
    return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
}
