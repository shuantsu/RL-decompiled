/* class_141c7d1c8::class_141c7d1c8 @ 0x1406d30d0
 * name: class_141c7d1c8::class_141c7d1c8 (vtable); C name class_141c7d1c8__ctor
 * 140 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d3128 sub_140324c10
 *   0x1406d313e memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7d1c8 g_141c7d1c8 stored
 * constructor candidate of class_141c7d1c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c7d1c8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7d1c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32 */

struct s_1406d30d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d30d0_2) == 12, "");

// 0x1406d30d0 class_141c7d1c8__ctor (140 bytes)
// likely: the result (heuristic)
struct class_141c7d1c8 *class_141c7d1c8__ctor(struct class_141c7d1c8 *this, void *a2, struct s_1406d30d0_2 *a3)
{
    int32_t v1;
    uint64_t v2;

    this->vt = (void *)&g_141c7d1c8;
    this->f0x8_64 = *(uint64_u *)a2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    if ((void *)&this->f0x10_64 != a3) {
        v1 = a3->f0x8_32;
        if (v1 >= 1) {
            this->f0x1c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 6), 8) /* likely */;
            this->f0x10_64 = v2;
            memcpy(v2, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 6) /* likely */;
            this->f0x18_32 = a3->f0x8_32;
        }
    }
    return this;
}
