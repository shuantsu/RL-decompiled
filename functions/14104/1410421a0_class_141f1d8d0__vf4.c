/* class_141f1d8d0::vf4 @ 0x1410421a0
 * name: class_141f1d8d0::vf4 (vtable); C name class_141f1d8d0__vf4
 * 196 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104220c sub_141037460
 *   0x141042224 sub_141041cf0
 *   0x141042243 sub_140fa33b0
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d8d0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void class_141f1d8d0__vf4(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x28_64 */

struct s_1410421a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410421a0_32) == 28, "");

struct s_141037460_0; /* likely: accessed elsewhere (types.h) */

// 0x1410421a0 class_141f1d8d0__vf4 (196 bytes)
// likely: that there is no result (heuristic)
void class_141f1d8d0__vf4(struct class_141f1d8d0 *this, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1410421a0_32 *v3;
    struct s_141037460_0 *v5;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x10_64;
    v2 = (uint64_t)this->f0x18_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (struct s_1410421a0_32 *)((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8);
    if (v3 == NULL) {
        v4 = this->f0x8_32;
        v5 = (struct s_141037460_0 *)this->f0x28_64;
        shadow_0 = 0xffffffff;
        sub_141037460(v5, v4, a2, &shadow_0);
        v6 = shadow_0;
        if (v6 == -1) goto L_b7;
        v3 = (struct s_1410421a0_32 *)sub_141041cf0((void *)this + 16, a2, v6, 1);
        if (v3 == NULL) goto L_b7;
    }
    *(uint32_u *)a4 = v3->f0x18_32;
    *(uint64_u *)a3 = v3->f0x10_64;
    if ((uint8_t)sub_140fa33b0(a3, a4) != 0) {
        return;
    }
L_b7:
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    return;
}
