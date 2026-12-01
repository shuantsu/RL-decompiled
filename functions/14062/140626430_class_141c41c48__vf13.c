/* class_141c41c48::vf13 @ 0x140626430
 * name: class_141c41c48::vf13 (vtable); C name class_141c41c48__vf13
 * 542 bytes, 12 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626445 sub_1403b6a50
 *   0x140626461 sub_14060af50
 *   0x14062647d sub_140324c10
 *   0x140626499 sub_1402e9ed0
 *   0x1406264ab sub_14060af50
 *   0x1406264c7 sub_140324c10
 *   0x1406264e3 sub_1402e9ed0
 *   0x14062650e (indirect)
 *   0x14062652d (indirect)
 *   0x140626554 (indirect)
 *   0x140626589 (indirect)
 *   0x1406265a0 (indirect)
 *   0x1406265c2 (indirect)
 *   0x1406265cf sub_14060f460
 *   0x1406265de sub_14060f460
 *   0x1406265ed sub_14060f460
 *   0x1406265fc sub_14060f4e0
 *   0x140626615 (indirect)
 *   0x140626622 sub_14060f4e0
 *   0x14062663b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c41c48 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 13 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: i64@rax class_141c41c48__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[80];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626430_1) == 116, "");

struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xdc_32, f0xe8_32, f0xec_32, f0xf8_32, f0xfc_32, f0x118_32, f0x11c_32, f0x124_32, f0x138_32, f0x168_32, f0x194_32, f0x1a0_64, f0x1a8_32, f0x2a8_32, f0x2d4_32, … (18 in all) */

struct s_14060af50_0; /* likely: accessed elsewhere (types.h) */

// 0x140626430 class_141c41c48__vf13 (542 bytes)
// likely: the result (heuristic)
uint64_t class_141c41c48__vf13(struct class_141c41c48 *this, struct s_140626430_1 *a2)
{
    struct s_14060af50_0 *v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v8, v9;

    v1 = (struct s_14060af50_0 *)sub_1403b6a50(this, a2);
    if (a2->f0x6c_32 != 0) {
        v2 = (void *)this + 352;
        sub_14060af50(a2, v2);
        if (a2->f0x18_32 != 0) {
            v3 = this->f0x1a0_64;
            if (v3 != 0) {
                this->f0x1a0_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
            this->f0x1a8_32 = 0;
            sub_1402e9ed0(v2, this->f0x168_32 - this->f0x194_32, 0);
        }
        v4 = (void *)this + 672;
        v1 = (struct s_14060af50_0 *)sub_14060af50(a2, v4);
        if (a2->f0x18_32 != 0) {
            v5 = this->f0x2e0_64;
            if (v5 != 0) {
                this->f0x2e0_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
            this->f0x2e8_32 = 0;
            v1 = (struct s_14060af50_0 *)sub_1402e9ed0(v4, this->f0x2a8_32 - this->f0x2d4_32, 0);
        }
    }
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xd8_32 << 3, (int64_t)(int32_t)this->f0xdc_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xe8_32 << 3, (int64_t)(int32_t)this->f0xec_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xf8_32 * 24, (int64_t)(int32_t)this->f0xfc_32 * 24) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0x118_32 / 32) << 2, (int64_t)((int32_t)this->f0x11c_32 / 32) << 2) /* likely */;
        v6 = (int64_t)(int32_t)this->f0x138_32 << 2;
        VCALL(a2, 6)(a2, v6) /* likely */;
        v7 = (int64_t)(int32_t)(this->f0xf8_32 - this->f0x124_32) * 160;
        VCALL(a2, 6)(a2, v7) /* likely */;
        sub_14060f460((void *)this + 432, a2);
        sub_14060f460((void *)this + 512, a2);
        sub_14060f460((void *)this + 592, a2);
        sub_14060f4e0((void *)this + 352, a2);
        v8 = (int64_t)(int32_t)this->f0x1a8_32 << 2;
        VCALL(a2, 6)(a2, v8) /* likely */;
        sub_14060f4e0((void *)this + 672, a2);
        v9 = (int64_t)(int32_t)this->f0x2e8_32 << 2;
        v1 = (struct s_14060af50_0 *)VCALL(a2, 6)(a2, v9) /* likely */;
    }
    return (uint64_t)v1;
}
