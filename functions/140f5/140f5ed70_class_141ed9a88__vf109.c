/* class_141ed9a88::vf109 @ 0x140f5ed70
 * name: class_141ed9a88::vf109 (vtable); C name class_141ed9a88__vf109
 * 309 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5ed81 class_141ca7890::vf79
 *   0x140f5ed8f (indirect)
 *   0x140f5ed9b sub_14075db20
 *   0x140f5ee08 (indirect)
 *   0x140f5ee16 sub_140efca70
 * tail calls:
 *   sub_14072ec30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ed9a88 (slot 109, overrides class_141b7eaa0::vf109; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 109 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 109 of 0x141eda310 vtable_141eda310 [code]
 *   slot 109 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 109 of 0x141edb440 vtable_141edb440 [code]
 *   slot 109 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 109 of 0x141edc570 vtable_141edc570 [code]
 *   slot 109 of 0x141edce08 vtable_141edce08 [code]
 *   slot 109 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf109(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759dd3, through class_141b7eaa0::vf109
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xcb_8, f0xf8_8, f0x130_64, f0x138_32, f0x654_32 */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f5ed70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5ed70_32) == 1364, "");

// 0x140f5ed70 class_141ed9a88__vf109 (309 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf109(struct class_141ed9a88 *this, uint128_t a2)
{
    float v1, v2;
    struct s_140efca70_1 *v3;
    uint8_t v4;
    void *v5, *v6, *v7, *v8;
    uint128_t v9, v10, v11;
    uint8_t local_58[64];

    class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
    this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
    sub_14075db20(this, a2);
    v1 = this->f0x138_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = v1 - as_f32((uint32_t)a2);
        this->f0x138_f32 = v2;
        if (0.0001f >= v2) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, this, 0, 1); return;
        }
    }
    if ((this->f0xf8_8 & 0x10) == 0 && this->f0xc9_8 != 0) {
        this->vt->vf121(this, a2) /* likely */;
    }
    v3 = (struct s_140efca70_1 *)sub_140efca70(this, local_58);
    v4 = this->f0xcb_8;
    v5 = (void *)this + 1504;
    *(uint128_u *)v5 = *(uint128_u *)v3;
    v6 = (void *)this + 1520;
    *(uint128_u *)v6 = *(uint128_u *)((void *)v3 + 16);
    v7 = (void *)this + 1536;
    *(uint128_u *)v7 = *(uint128_u *)((void *)v3 + 32);
    v8 = (void *)this + 1552;
    *(uint128_u *)v8 = *(uint128_u *)((void *)v3 + 48);
    if (v4 == 3) {
        v9 = *(uint128_u *)v6;
        *(uint128_u *)((void *)this + 1568) = *(uint128_u *)v5;
        v10 = *(uint128_u *)v7;
        *(uint128_u *)((void *)this + 1584) = v9;
        v11 = *(uint128_u *)v8;
        *(uint128_u *)((void *)this + 1600) = v10;
        *(uint128_u *)((void *)this + 1616) = v11;
    }
    this->f0x654_32 = *(uint32_u *)(this->f0x130_64 + 1360);
    return;
}
