/* class_141c72a38::vf191 @ 0x1406d0300
 * name: class_141c72a38::vf191 (vtable); C name class_141c72a38__vf191
 * 189 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0309 class_141b7eaa0::vf191
 *   0x1406d032a sub_14094d1d0
 *   0x1406d036e sub_1402d7bd0
 *   0x1406d0396 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c72a38 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141c72a38 vtable_141c72a38 [code]
 * interface:
 *   signature: void class_141c72a38__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c72a38; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d0300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint32_t f0x458_32;
    uint32_t f0x45c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0300_32) == 1120, "");

// 0x1406d0300 class_141c72a38__vf191 (189 bytes)
// likely: that there is no result (heuristic)
void class_141c72a38__vf191(struct class_141c72a38 *this, uint32_t a2)
{
    struct s_14094d1d0_0 *v1;
    struct s_1406d0300_32 *v2;
    int32_t v3, v5, v6, v7, v8;
    void *v4;
    uint64_t v9, v10;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406d0300_32 *)sub_14094d1d0(v1, 0);
    v3 = v2->f0x458_32;
    if (v3 >= 1) {
        v4 = (void *)v2->f0x450_64;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 == (uint64_t)this) {
                return;
            }
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < v3);
    }
    v7 = v2->f0x45c_32;
    v8 = v3 + 1;
    v2->f0x458_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        v2->f0x45c_32 = v9;
        v10 = v2->f0x450_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            v2->f0x450_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v2->f0x450_64 + ((int64_t)v3 << 3)) = this;
    return;
}
