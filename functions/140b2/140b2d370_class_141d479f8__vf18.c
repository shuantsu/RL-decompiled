/* class_141d479f8::vf18 @ 0x140b2d370
 * name: class_141d479f8::vf18 (vtable); C name class_141d479f8__vf18
 * 471 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2d3d3 sub_140324c10
 *   0x140b2d403 sub_1402d7bd0
 *   0x140b2d41e sub_1402d7bd0
 *   0x140b2d44a sub_140324c10
 * tail calls:
 *   sub_1402f3b60
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d479f8 (slot 18, overrides sub_1402f3b60) [likely]
 * vtable slots:
 *   slot 18 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: void class_141d479f8__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d479f8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x8c_32, f0x90_8, f0xa0_64, f0xa8_32, f0xb0_8 */

// 0x140b2d370 class_141d479f8__vf18 (471 bytes)
// likely: that there is no result (heuristic)
void class_141d479f8__vf18(struct class_141d479f8 *this)
{
    int32_t v1, v3, v4, v7, v11, v13;
    uint64_t v2, v6, v8, v9, v10, v14, v15, v17, v23;
    uint32_t v5, v16, v18, v22;
    void *v12, *v20;
    uint128_t v19, v21, v24, v25;
    uint8_t local_58[16];
    uint8_t local_48[48];
    uint8_t local_18[4];

    this->f0x90_8 = this->f0xb0_8;
    v1 = this->f0xa8_32;
    if ((uint32_t)v1 != this->f0x88_32) {
        this->f0x88_32 = 0;
        if (this->f0x8c_32 != (uint32_t)v1) {
            this->f0x8c_32 = v1;
            v2 = this->f0x80_64;
            if (v2 != 0 || v1 >= 1) {
                this->f0x80_64 = sub_140324c10(v2, (uint32_t)(v1 * 68), 8) /* likely */;
            }
        }
        v3 = this->f0xa8_32;
        v4 = this->f0x88_32;
        if (v3 <= v4) {
            if (v3 >= v4) goto L_b13;
            v5 = this->f0x8c_32;
            this->f0x88_32 = v3;
            v6 = sub_1402d7bd0((uint32_t)v3, v5, 68);
            if ((uint32_t)v6 == this->f0x8c_32) goto L_b13;
        } else {
            v7 = this->f0x8c_32;
            this->f0x88_32 = v3;
            if (v3 <= v7) goto L_b13;
            v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v7, 68);
        }
        this->f0x8c_32 = v6;
        v8 = this->f0x80_64;
        if (v8 != 0 || (int32_t)v6 >= 1) {
            this->f0x80_64 = sub_140324c10(v8, (uint32_t)v6 * 68, 8) /* likely */;
        }
    }
L_b13:
    if ((int32_t)this->f0xa8_32 >= 1) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)this->f0xa0_64;
            v9 = v9 + 52;
            *(uint64_u *)&local_48[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_48[32] = 0x3f8000003f800000;
            *(uint32_u *)&local_48[40] = 0x3f800000;
            v10 = v10 + 68;
            *(uint32_u *)&local_48[44] = 0x3f800000;
            v13 = v11 + 1;
            v14 = v9 + (uint64_t)v12;
            v15 = *(uint64_u *)(v14 - 40);
            v16 = *(uint32_u *)(v14 - 44);
            v17 = *(uint64_u *)(v14 - 16);
            *(uint32_u *)&local_58[12] = *(uint32_u *)(v14 - 32);
            v18 = *(uint32_u *)(v14 - 8);
            *(uint64_u *)&local_58[4] = v15;
            *(uint64_u *)&local_48[12] = *(uint64_u *)(v14 - 28);
            v19 = *(uint128_u *)local_58;
            *(uint32_u *)&local_48[8] = v18;
            *(uint32_u *)&local_48[20] = *(uint32_u *)(v14 - 20);
            v20 = (void *)this->f0x80_64;
            v21 = *(uint128_u *)local_48;
            *(uint8_t *)local_18 = *(uint8_t *)(v14 - 4);
            v22 = *(uint32_u *)local_18;
            v23 = v10 + (uint64_t)v20;
            *(uint128_u *)(v23 - 68) = insert128(v19, v16, 0, 32);
            v24 = *(uint128_u *)&local_48[16];
            *(uint128_u *)(v23 - 52) = insert128(v21, v17, 0, 64);
            v25 = *(uint128_u *)&local_48[32];
            *(uint128_u *)(v23 - 36) = v24;
            *(uint128_u *)(v23 - 20) = v25;
            *(uint32_u *)(v23 - 4) = v22;
            v11 = v13;
        } while (v11 < (int32_t)this->f0xa8_32);
    }
    sub_1402f3b60(this); return;
}
