/* class_141c7ad58::vf104 @ 0x1406e5300
 * name: class_141c7ad58::vf104 (vtable); C name class_141c7ad58__vf104
 * 119 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e5310 class_141b852b0::vf104
 *   0x1406e532e sub_1406018a0
 *   0x1406e5367 sub_1402e5da0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 104, overrides class_141b852b0::vf104) [likely]
 * vtable slots:
 *   slot 104 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x368_64 */

struct s_1406e5300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e5300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5300_32) == 88, "");

struct s_1406e5300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e5300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5300_33) == 136, "");

// 0x1406e5300 class_141c7ad58__vf104 (119 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf104(struct class_141c7ad58 *this, struct s_1402e5da0_0 *a2)
{
    void *v1;
    struct s_1406e5300_32 *v2;
    uint64_t v3;
    struct s_1406e5300_33 *v4;

    class_141b852b0__vf104((struct class_141b852b0 *)this, a2);
    if (this->f0x368_64 != 0) {
        v1 = (void *)this + 872;
        sub_1402e5da0(a2, v1);
        return;
    }
    v2 = (struct s_1406e5300_32 *)this->f0x288_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1406018a0();
    if (v3 == 0) {
        v1 = (void *)v2 + 688;
        sub_1402e5da0(a2, v1);
        return;
    }
    v4 = (struct s_1406e5300_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v4 == v3) {
            v1 = (void *)v2 + 688;
            sub_1402e5da0(a2, v1);
            return;
        }
        v4 = (struct s_1406e5300_33 *)v4->f0x80_64;
    } while (v4 != NULL);
    return;
}
