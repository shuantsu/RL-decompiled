/* class_141b5bfe0::vf9 @ 0x1403332d0
 * name: class_141b5bfe0::vf9 (vtable); C name class_141b5bfe0__vf9
 * 226 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140333368 memmove (import)
 * tail calls:
 *   sub_1403a7810
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de6d0 g_1423de6d0 read 8
 *   0x1423de6d8 g_1423de6d8 read|write 4
 * class: class_141b5bfe0 (slot 9, overrides sub_1403a7810; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141b5bfe0 vtable_141b5bfe0 [code]
 *   slot 9 of 0x141b5c250 vtable_141b5c250 [code]
 * interface:
 *   signature: i64@rax class_141b5bfe0__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5bfe0; /* likely: a class, its layout is in types.h */

// 0x1403332d0 class_141b5bfe0__vf9 (226 bytes)
// likely: the result (heuristic)
uint64_t class_141b5bfe0__vf9(struct class_141b5bfe0 *this)
{
    int32_t v1, v3, v6, v8;
    void *v2;
    int64_t v4;
    uint32_t v5, v7;

    v1 = *(uint32_u *)&g_1423de6d8;
    if (v1 == 0) {
        return sub_1403a7810(this);
    }
    v2 = *(ptr_u *)&g_1423de6d0;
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
            v2 = *(ptr_u *)&g_1423de6d0;
        }
        v6 = v6 + v8;
    continue_b10:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1423de6d8 = v6;
    return sub_1403a7810(this);
}
