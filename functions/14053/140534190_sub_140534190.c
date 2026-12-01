/* sub_140534190 @ 0x140534190
 * 154 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405341af sub_140447220
 *   0x1405341e7 sub_1402d7bd0
 *   0x140534209 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4af0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140534190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140534190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534190_1) == 472, "");

struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140447220_1; /* likely: accessed elsewhere (types.h) */

// 0x140534190 sub_140534190 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140534190(struct class_141be4af0 *this, struct s_140534190_1 *a2, void *a3)
{
    bool v1;
    void *v2, *v3, *v5, *v9;
    int32_t v4, v6, v7;
    uint64_t v8, v10;

    sub_140447220(a2, this->f0x10_64);
    v1 = a2->f0x1d0_64 == 0;
    *(uint32_u *)a3 = v1;
    v2 = (void *)this + ((uint64_t)v1 << 4);
    v3 = v2 + 116;
    v4 = *(uint32_u *)v3;
    v5 = v2 + 112;
    v6 = *(uint32_u *)v5;
    v7 = v6 + 1;
    *(uint32_u *)v5 = v7;
    if (v7 > v4) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v4, 8);
        *(uint32_u *)v3 = v8;
        v9 = v2 + 104;
        v10 = *(uint64_u *)v9;
        if (v10 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)v9 = sub_140324c10(v10, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(*(uint64_u *)(v2 + 104) + ((int64_t)v6 << 3)) = a2;
    return;
}
