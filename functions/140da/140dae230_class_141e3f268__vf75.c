/* class_141e3f268::vf75 @ 0x140dae230
 * name: class_141e3f268::vf75 (vtable); C name class_141e3f268__vf75
 * 227 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dae287 (indirect)
 *   0x140dae289 sub_14059b7f0
 *   0x140dae2af (indirect)
 *   0x140dae2eb (indirect)
 *   0x140dae2fe sub_140dc0060
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c20b8 g_1422c20b8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 75, overrides _purecall) [likely]
 * vtable slots:
 *   slot 75 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140dae230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae230_32) == 72, "");

// 0x140dae230 class_141e3f268__vf75 (227 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf75(struct class_141e3f268 *this, void *a2)
{
    struct s_140dae230_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4, v7;
    void *v5, *v6;

    v1 = (struct s_140dae230_32 *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    v2 = (struct s_140dae230_32 *)this->f0xc0_64;
    if (v2 != v1) {
        this->f0xc0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1) /* likely */;
            }
        }
    }
    sub_14059b7f0();
    v4 = v1->f0x40_64;
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 153)(v5, v4 == 0 ? 0 : v4 + 16, 0) /* likely */;
    v6 = *(ptr_u *)&g_1424f43b0;
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 744);
    ((fn_t)v7)(v6, 0, 0, v7, v1->f0x28_32, v1->f0x2c_32, 0x3f800000) /* likely */;
    if (*(uint32_u *)&g_1422c20b8 == 1) {
        sub_140dc0060((void *)this + 304);
    }
    return;
}
