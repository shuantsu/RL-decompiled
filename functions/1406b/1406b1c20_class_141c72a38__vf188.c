/* class_141c72a38::vf188 @ 0x1406b1c20
 * name: class_141c72a38::vf188 (vtable); C name class_141c72a38__vf188
 * 291 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b1c29 class_141b7eaa0::vf188
 *   0x1406b1c45 sub_14094d1d0
 *   0x1406b1d02 memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c72a38 (slot 188, overrides class_141b7eaa0::vf188) [likely]
 * vtable slots:
 *   slot 188 of 0x141c72a38 vtable_141c72a38 [code]
 * interface:
 *   signature: void class_141c72a38__vf188(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141bab1c8::vf212 at 0x1405ae234, through class_141bab1c8::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 */
struct class_141c72a38; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b1c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1c20_32) == 1116, "");

// 0x1406b1c20 class_141c72a38__vf188 (291 bytes)
// likely: that there is no result (heuristic)
void class_141c72a38__vf188(struct class_141c72a38 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_1406b1c20_32 *v2;
    int32_t v3, v4, v7, v10;
    int64_t v5;
    uint32_t v6, v8;
    void *v9;
    uint64_t v11;

    class_141b7eaa0__vf188((struct class_141b7eaa0 *)this);
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406b1c20_32 *)sub_14094d1d0(v1, 0);
    v3 = v2->f0x458_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = *(uint64_u *)v2->f0x450_64 != (uint64_t)this;
    v7 = 0;
    do {
        v5 = v5 + 1;
        v8 = v4 + 1;
        v9 = (void *)(v2->f0x450_64 + (v5 << 3));
        while (v5 < v3) {
            if (v6 != (*(uint64_u *)v9 != (uint64_t)this)) break;
            v8 = v8 + 1;
            v5 = v5 + 1;
            v9 = v9 + 8;
        }
        v10 = v8 - v4;
        if (v6 == 0) goto continue_b11;
        if (v7 != v4) {
            v11 = v2->f0x450_64;
            memmove(v11 + ((int64_t)v7 << 3), v11 + ((int64_t)v4 << 3), (int64_t)v10 << 3) /* likely */;
        }
        v7 = v7 + v10;
    continue_b11:
        v4 = v8;
        v6 = v6 ^ 1;
    } while (v5 < v3);
    v2->f0x458_32 = v7;
    return;
}
