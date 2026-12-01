/* class_141e3f268::vf19 @ 0x140db1640
 * name: class_141e3f268::vf19 (vtable); C name class_141e3f268__vf19
 * 140 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db167f (indirect)
 *   0x140db16a7 (indirect)
 *   0x140db16ba (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db1640_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db1640_2) == 12, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

// 0x140db1640 class_141e3f268__vf19 (140 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf19(struct class_141e3f268 *this, void *a2, struct s_140db1640_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_1 = 0;
    v1 = (void *)this->f0xa0_64;
    v2 = *(ptr_u *)v1;
    shadow_1 = 0;
    VTCALL(v2, 18)(v1, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32, 0, &shadow_1) /* likely */;
    v3 = (void *)shadow_1;
    v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
    *(ptr_u *)a2 = v4;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 205)(v5, v4) /* likely */;
        v3 = (void *)shadow_1;
    }
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    return a2;
}
