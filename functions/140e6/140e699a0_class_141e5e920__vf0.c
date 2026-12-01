/* class_141e5e920::vf0 @ 0x140e699a0
 * name: class_141e5e920::vf0 (vtable); C name class_141e5e920__vf0
 * 422 bytes, 16 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e699fa (indirect)
 *   0x140e69a34 (indirect)
 *   0x140e69a5a (indirect)
 *   0x140e69a5f sub_14039d920
 *   0x140e69a72 sub_140c20b80
 *   0x140e69a8d (indirect)
 *   0x140e69ab8 (indirect)
 *   0x140e69af6 __security_check_cookie
 *   0x140e69b31 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e5e920 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e5e920 vtable_141e5e920 [code]
 * interface:
 *   signature: i64@rax class_141e5e920__vf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5e920; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_32, f0x40_32, f0x6c_32, f0xc8_64 */

// 0x140e699a0 class_141e5e920__vf0 (422 bytes)
// likely: the result (heuristic)
uint64_t class_141e5e920__vf0(struct class_141e5e920 *this)
{
    void *v1, *v2, *v4, *v8, *v9;
    uint64_t v3, v7;
    int32_t v5;
    float v6;
    uint8_t local_2a8[48];
    uint32_t local_278;
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[512];

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2a8;
    }
    for (;;) {
        VCALL(v1, 25)(v1) /* likely */;
        v2 = (void *)this->f0x18_64;
        local_278 = 0;
        *(uint128_u *)local_248 = 0;
        *(uint16_u *)local_248 = 2;
        v3 = VCALL(v2, 14)(v2, local_238, 512, &local_278, local_248) /* likely */;
        if ((int32_t)(this->f0x40_32 - this->f0x6c_32) >= (int32_t)this->f0x30_32) {
            v4 = (void *)this->f0xc8_64;
            if (v4 != NULL) {
                VCALL(v4, 2)(v4) /* likely */;
            }
            v5 = this->f0x30_32;
            v6 = (float)as_f64((uint64_t)sub_14039d920());
            v7 = sub_140c20b80((void *)this + 56, v6, 0.001f);
            if ((int32_t)v7 > v5) break;
        }
        if ((uint32_t)v3 != 0) {
            *(ptr_u *)local_268 = local_238;
            *(uint32_u *)&local_268[8] = local_278;
            v8 = (void *)(uint64_t)this->vt;
            local_258 = *(uint128_u *)local_268;
            v7 = ((struct class_141e5e920_vtbl *)v8)->vf2_DumpTempAllocsToFile(this, local_248, &local_258) /* likely */;
        } else {
            v9 = *(ptr_u *)&g_14250ade0;
            v7 = VCALL(v9, 19)(v9) /* likely */;
            if ((uint32_t)v7 == 0) break;
            if ((uint32_t)v7 == 0x2733) break;
            if ((uint32_t)v7 != 0x2746) {
                v7 = this->vt->vf1(this, local_248, (uint32_t)v7) /* likely */;
                break;
            }
        }
        v1 = (void *)this->f0x18_64;
        if (v1 == NULL) break;
    }
    return v7;
}
