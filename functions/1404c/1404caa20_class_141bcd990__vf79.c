/* class_141bcd990::vf79 @ 0x1404caa20
 * name: class_141bcd990::vf79 (vtable); C name class_141bcd990__vf79
 * 688 bytes, 14 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404caa61 (indirect)
 *   0x1404caa83 sub_1404fb520
 *   0x1404caa95 (indirect)
 *   0x1404caaa4 (indirect)
 *   0x1404caaba sub_1404f1820
 *   0x1404caacf (indirect)
 *   0x1404caaea (indirect)
 *   0x1404cab06 (indirect)
 *   0x1404cab19 (indirect)
 *   0x1404cab31 (indirect)
 *   0x1404cab4f sub_1404fb520
 *   0x1404cab5c (indirect)
 *   0x1404cab72 (indirect)
 *   0x1404cab87 (indirect)
 *   0x1404cab9f (indirect)
 *   0x1404cabb7 (indirect)
 *   0x1404cabcc (indirect)
 *   0x1404cabe6 (indirect)
 *   0x1404cabff (indirect)
 *   0x1404cac21 (indirect)
 *   0x1404cac43 (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb2200 u"%s> Missing input texture"
 *   0x141bb2240 u"TextureSample> Missing input texture"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141bcd990 (slot 79, overrides class_141bcd670::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcd990 vtable_141bcd990 [code]
 * interface:
 *   signature: i64@rax class_141bcd990__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd990; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xc0_64, f0xc8_64, f0x138_32, f0x13c_32, f0x140_64 */

struct s_1404caa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404caa20_32) == 225, "");

// 0x1404caa20 class_141bcd990__vf79 (688 bytes)
// likely: the result (heuristic)
uint64_t class_141bcd990__vf79(struct class_141bcd990 *this, void *a2)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    uint32_t v2, v15, v18, v30;
    bool v3;
    void *v5;
    struct s_1404caa20_32 *v9;

    v1 = this->f0xc0_64;
    if (v1 == 0) {
        v2 = this->f0x90_32;
        v3 = v2 == 0;
        if ((int32_t)(v3 ? 0 : v2 - 1) < 1) {
            return sub_1404fbb90(a2, u"TextureSample> Missing input texture") /* likely */;
        }
        if (v3) {
            return sub_1404fbb90(a2, u"%s> Missing input texture", &g_141a682c0) /* likely */;
        }
        return sub_1404fbb90(a2, u"%s> Missing input texture", this->f0x88_64) /* likely */;
    }
    v4 = VCALL(a2, 39)(a2, v1) /* likely */;
    v5 = *(ptr_u *)a2;
    v6 = *(uint64_u *)(v5 + 304);
    if (this->f0xc8_64 == 0) {
        VTCALL(v5, 37)(a2, 0, 0, 0, /*out rax*/ &v7) /* likely */;
    } else {
        sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v7);
    }
    v8 = ((fn_t)v6)(a2, (uint32_t)v4, (uint32_t)v7) /* likely */;
    v9 = (struct s_1404caa20_32 *)this->f0xc0_64;
    v10 = sub_1404f1820(a2, (uint32_t)v8, v9, v9->f0xe0_8);
    v11 = VCALL(a2, 46)(a2) /* likely */;
    v12 = VCALL(a2, 45)(a2, this->f0x138_32 & 1) /* likely */;
    v13 = VCALL(a2, 47)(a2, this->f0x138_32 & 1) /* likely */;
    v14 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    v15 = (uint32_t)((fn_t)v14)(a2, v14) /* likely */;
    v16 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    v17 = ((fn_t)v16)(a2, v16) /* likely */;
    if (this->f0x140_64 == 0) {
        v18 = v17;
    } else {
        v19 = *(uint64_u *)(*(uint64_u *)a2 + 440);
        ((fn_t)v19)(a2, (uint32_t)v17, (uint32_t)sub_1404fb520((void *)this + 320, a2), /*out rax*/ &v20) /* likely */;
        v18 = v20;
    }
    v21 = VCALL(a2, 12)(a2, this->f0x13c_32) /* likely */;
    v22 = (uint32_t)VCALL(a2, 56)(a2, v18, (uint32_t)v21) /* likely */;
    v23 = (uint32_t)v13;
    v24 = VCALL(a2, 55)(a2, v23, v22) /* likely */;
    v25 = (uint32_t)v12;
    v26 = VCALL(a2, 55)(a2, v23, v25) /* likely */;
    v27 = VCALL(a2, 57)(a2, (uint32_t)v26, v22) /* likely */;
    v28 = VCALL(a2, 66)(a2, (uint32_t)v27, v15, (uint32_t)v17) /* likely */;
    v29 = VCALL(a2, 63)(a2, (uint32_t)v11, (uint32_t)v10, (uint32_t)v28) /* likely */;
    v30 = (uint32_t)VCALL(a2, 36)(a2, v23, v25, (uint32_t)v29, (uint32_t)v29, (uint32_t)v11) /* likely */;
    return VCALL(a2, 36)(a2, v25, (uint32_t)v24, v30, v30, (uint32_t)v10) /* likely */;
}
