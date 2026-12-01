/* class_141e2daa8::vf2 @ 0x140d86960
 * name: class_141e2daa8::vf2 (vtable); C name class_141e2daa8__vf2
 * 135 bytes, 9 blocks, 40 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d83120
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   0x14250fce8 g_14250fce8 read 8
 * class: class_141e2daa8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2daa8 vtable_141e2daa8 [code]
 * interface:
 *   signature: void class_141e2daa8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2daa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140d86960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86960_32) == 24, "");

struct s_140d83120_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86960 class_141e2daa8__vf2 (135 bytes)
// likely: that there is no result (heuristic)
void class_141e2daa8__vf2(struct class_141e2daa8 *this, void *a2)
{
    uint64_t v1, v3;
    int32_t v2, v6;
    uint32_t v4, v8;
    void *v5, *v7;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    v2 = *(uint64_u *)&g_14250fce8;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14250fce0;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_14250fca0;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 24;
        if (*(uint64_u *)v7 == v1) break;
        v8 = *(uint32_u *)(v7 + 16);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    if ((v7 == NULL ? 0 : (uint64_t)v7 + 8) != 0) {
        sub_140d83120(this->f0x8_64, v1); return;
    }
    return;
}
