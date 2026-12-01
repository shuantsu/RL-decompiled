/* class_141e4b7b8::~class_141e4b7b8 @ 0x140ddb910
 * name: class_141e4b7b8::~class_141e4b7b8 (vtable); C name class_141e4b7b8__dtor
 * 250 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb9cf memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e4b7b8 g_141e4b7b8 addr|stored
 *   0x1423c1740 g_1423c1740 read 8
 * destructor of class_141e4b7b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141e4b7b8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b7b8; /* likely: a class, its layout is in types.h */

struct s_140ddb910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb910_32) == 20, "");

// 0x140ddb910 class_141e4b7b8__dtor (250 bytes)
// likely: the result (heuristic)
uint64_t class_141e4b7b8__dtor(struct class_141e4b7b8 *this)
{
    struct s_140ddb910_32 *v1;
    int32_t v2, v4, v7, v11;
    void *v3, *v9;
    int64_t v5;
    uint32_t v6, v8;
    bool v10;
    uint64_t v12;

    this->vt = (void *)&g_141e4b7b8;
    v1 = *(ptr_u *)&g_1423c1740;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return (uint64_t)&g_141e4b7b8;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    v5 = 0;
    v6 = *(uint64_u *)v3 != (uint64_t)this;
    v7 = 0;
    do {
        v5 = v5 + 1;
        v8 = v4 + 1;
        if (v5 < v2) {
            v9 = (void *)(v1->f0x8_64 + (v5 << 3));
            for (;;) {
                v10 = *(uint64_u *)v9 != (uint64_t)this;
                if (v6 != v10) {
                    v3 = (void *)(uint64_t)v10;
                    break;
                }
                v8 = v8 + 1;
                v5 = v5 + 1;
                if (v5 >= v2) {
                    v3 = (void *)(uint64_t)v10;
                    break;
                }
                v9 = v9 + 8;
            }
        }
        v11 = v8 - v4;
        if (v6 == 0) goto continue_b10;
        if (v7 != v4) {
            v12 = v1->f0x8_64;
            v3 = (void *)memmove(v12 + ((int64_t)v7 << 3), v12 + ((int64_t)v4 << 3), (int64_t)v11 << 3) /* likely */;
        }
        v7 = v7 + v11;
    continue_b10:
        v4 = v8;
        v6 = v6 ^ 1;
    } while (v5 < v2);
    v1->f0x10_32 = v7;
    return (uint64_t)v3;
}
