/* class_1420a44b8::vf2 @ 0x14194eed0
 * name: class_1420a44b8::vf2 (vtable); C name class_1420a44b8__vf2
 * 473 bytes, 17 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194f02b (indirect)
 *   0x14194f037 (indirect)
 *   0x14194f057 (indirect)
 *   0x14194f065 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a44b8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a44b8 vtable_1420a44b8 [code]
 * interface:
 *   signature: i8@rax class_1420a44b8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xa_8, f0xb_8, f0x18_32, f0x24_8, f0x38_64, f0xb0_64, f0xb8_32, f0xe0_64, f0x188_64 */

// 0x14194eed0 class_1420a44b8__vf2 (473 bytes)
// likely: the result (heuristic)
int8_t class_1420a44b8__vf2(struct class_1420a44b8 *this, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint64_t v4, v13, v15, v17, v18;
    void *v11, *v12, *v14, *v16, *v19, *v20, *v21;

    if (this->f0x8_8 == 0) {
        return 0;
    }
    if (this->f0xb8_32 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)this->f0xb0_64;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v1 == 0) {
            v5 = this->f0xb8_32;
            for (;;) {
                v6 = v2 + 1;
                if (v6 >= v5) {
                    return 1;
                }
                v7 = *(uint32_u *)(this->f0xb0_64 + ((uint64_t)v6 << 2));
                if (v7 == 0) {
                    v2 = v6;
                } else {
                    v1 = v7;
                    v2 = v6;
                    v3 = 0;
                    break;
                }
            }
        }
        v8 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v1 & v1) * 0x77cb531) >> 27 << 2));
        v9 = v3 + v8;
        v10 = (v2 << 5) + v9;
        if (v10 == -1) break;
        v11 = (void *)this->f0xe0_64;
        v12 = (void *)this->f0x188_64;
        v13 = (uint64_t)v10 >> 2;
        v14 = (void *)this->f0x38_64;
        v15 = *(uint16_u *)(v12 + ((uint64_t)*(uint16_u *)(v11 + v13 * 12 + 10) << 5) + 30);
        v16 = (void *)(*(uint64_u *)(v14 + (v15 >> (this->f0x24_8 & 0x3f) << 3)) + ((this->f0x18_32 - 1) & v15) * 72);
        v17 = *(uint16_u *)(v12 + ((uint64_t)*(uint16_u *)(v11 + (((v10 & 3) + v13 * 6) << 1)) << 5) + 30);
        v18 = v17 >> (this->f0x24_8 & 0x3f);
        v19 = (void *)(*(uint64_u *)(v14 + (v18 << 3)) + ((this->f0x18_32 - 1) & v17) * 72);
        if (this->f0xa_8 != 0) {
            v20 = a2 + v4 * 24;
            *(uint32_u *)v20 = (uint32_t)VCALL(v16, 10)(v16, v14, v17, v18) /* likely */;
            *(uint32_u *)(v20 + 4) = (uint32_t)VCALL(v19, 10)(v19) /* likely */;
        }
        if (this->f0xb_8 != 0) {
            v21 = a2 + v4 * 24;
            *(uint64_u *)(v21 + 8) = VCALL(v16, 6)(v16, v4 * 3) /* likely */;
            *(uint64_u *)(v21 + 16) = VCALL(v19, 6)(v19) /* likely */;
        }
        v1 = v1 >> ((uint8_t)v8 & 0x1f) >> 1;
        v3 = v9 + 1;
        v4 = (uint32_t)v4 + 1;
    }
    return 1;
}
