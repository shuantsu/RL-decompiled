/* class_141bce930::vf79 @ 0x1404cfb40
 * name: class_141bce930::vf79 (vtable); C name class_141bce930__vf79
 * 282 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cfb6c (indirect)
 *   0x1404cfb7c (indirect)
 *   0x1404cfb8b (indirect)
 *   0x1404cfbd7 (indirect)
 *   0x1404cfbf9 sub_1404fb520
 *   0x1404cfc0b (indirect)
 *   0x1404cfc1a (indirect)
 *   0x1404cfc30 sub_1404f1820
 *   0x1404cfc40 class_141bcd670::vf79
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 * class: class_141bce930 (slot 79, overrides class_141bcd670::vf79; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141bce930 vtable_141bce930 [code]
 *   slot 79 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 79 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 79 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: i64@rax class_141bce930__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bce930; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x138_32, f0x138_64 */

struct s_1404cfb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfb40_32) == 225, "");

// 0x1404cfb40 class_141bce930__vf79 (282 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_141bce930__vf79(struct class_141bce930 *this, void *a2, uint64_t a3)
{
    void *v1, *v6;
    uint64_t v2, v4, v5, v7, v8, v9, v11;
    int32_t v3;
    struct s_1404cfb40_32 *v10;

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        if ((uint32_t)((struct class_141bce930_vtbl *)v1)->vf100_Bytes(this, v2, a3) /* likely */ != 0) {
            v3 = this->f0x138_32;
            if (v3 < 0 || v3 >= *(int32_u *)&g_1424f1f20 || *(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)v3 << 3)) == 0 || v3 == 0) {
                v4 = class_141bcd670__vf79((struct class_141bcd670 *)this, a2, (uint32_t)a3) /* likely */;
                return v4;
            }
            v5 = VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64) /* likely */;
            v6 = *(ptr_u *)a2;
            v7 = *(uint64_u *)(v6 + 304);
            if (this->f0xc8_64 == 0) {
                VTCALL(v6, 37)(a2, 0, 0, 0, /*out rax*/ &v8) /* likely */;
            } else {
                sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v8);
            }
            v9 = ((fn_t)v7)(a2, (uint32_t)v5, (uint32_t)v8) /* likely */;
            v10 = (struct s_1404cfb40_32 *)this->f0xc0_64;
            v4 = sub_1404f1820(a2, (uint32_t)v9, v10, v10->f0xe0_8);
            return v4;
        }
        v1 = (void *)(uint64_t)this->vt;
    }
    v11 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
    v4 = ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v11) /* likely */;
    return v4;
}
