/* class_141c070c0::~class_141c070c0 @ 0x140587d20
 * name: class_141c070c0::~class_141c070c0 (vtable); C name class_141c070c0__dtor
 * 251 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587dd8 memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c070c0 g_141c070c0 addr|stored
 *   0x1423b8e54 g_1423b8e54 read 4
 *   0x1424fdb38 g_1424fdb38 read 8
 *   0x1424fdb40 g_1424fdb40 read|write 4
 * destructor of class_141c070c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141c070c0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140587d20 class_141c070c0__dtor (251 bytes)
// likely: the result (heuristic)
uint64_t class_141c070c0__dtor(struct class_141c070c0 *this)
{
    int32_t v1, v3, v7, v10;
    void *v2;
    int64_t v4;
    uint64_t v5;
    uint32_t v6, v8;
    bool v9;

    this->vt = (void *)&g_141c070c0;
    if (*(uint32_u *)&g_1423b8e54 != 0) {
        return (uint64_t)&g_141c070c0;
    }
    v1 = *(uint32_u *)&g_1424fdb40;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1424fdb38;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    v6 = *(uint64_u *)v2 != (uint64_t)this;
    v7 = 0;
    do {
        v4 = v4 + 1;
        v8 = v3 + 1;
        if (v4 < v1) {
            for (;;) {
                v9 = *(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this;
                if (v6 != v9) {
                    v5 = v9;
                    break;
                }
                v8 = v8 + 1;
                v4 = v4 + 1;
                if (v4 >= v1) {
                    v5 = v9;
                    break;
                }
            }
        }
        v10 = v8 - v3;
        if (v6 == 0) goto continue_b11;
        if (v7 != v3) {
            v5 = memmove(v2 + ((int64_t)v7 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v10 << 3) /* likely */;
            v2 = *(ptr_u *)&g_1424fdb38;
        }
        v7 = v7 + v10;
    continue_b11:
        v3 = v8;
        v6 = v6 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1424fdb40 = v7;
    return v5;
}
