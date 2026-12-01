/* sub_1410d8ff0 @ 0x1410d8ff0
 * 476 bytes, 26 blocks, 119 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 1 switches, 6 loops, 0 gotos, 0 labels
 * class: class_141f3f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d8ff0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_8, f0x1a0_8, f0x1a0_32 */

// 0x1410d8ff0 sub_1410d8ff0 (476 bytes)
// likely: that there is no result (heuristic)
void sub_1410d8ff0(struct class_141f3f330 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24;
    uint64_t v8, v11, v14, v17, v20, v23;

    v1 = this->f0x138_32;
    if (v1 > 6) {
        return;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        if (this->f0x148_8 != 0) {
            v2 = a2;
        } else {
            v3 = a2 >> 12;
            v4 = v3 & 0xffff7;
            v2 = (uint8_t)(a2 - ((v3 - v4) >> 3)) | (v4 << 12) | (a2 & 0xf00);
        }
        this->f0x1a0_32 = v2;
        return;
    case 1:
        v5 = (this->f0x148_8 != 0 ? (uint32_t)12 : 4) & (a2 >> 12);
        if (v5 == 0) {
            v6 = v5;
            v7 = 0;
        } else {
            v7 = 0;
            v8 = v5;
            do {
                v7 = v7 + 1;
                v9 = (uint32_t)v8 & (uint32_t)(v8 - 1);
                v8 = v9;
            } while (v9 != 0);
            v6 = v5;
        }
        break;
    case 2:
        v10 = (this->f0x148_8 != 0 ? (uint32_t)11 : 3) & (a2 >> 12);
        if (v10 == 0) {
            v6 = v10;
            v7 = 0;
        } else {
            v7 = 0;
            v11 = v10;
            do {
                v7 = v7 + 1;
                v12 = (uint32_t)v11 & (uint32_t)(v11 - 1);
                v11 = v12;
            } while (v12 != 0);
            v6 = v10;
        }
        break;
    case 3:
        v13 = (this->f0x148_8 != 0 ? (uint32_t)15 : 7) & (a2 >> 12);
        if (v13 == 0) {
            v6 = v13;
            v7 = 0;
        } else {
            v7 = 0;
            v14 = v13;
            do {
                v7 = v7 + 1;
                v15 = (uint32_t)v14 & (uint32_t)(v14 - 1);
                v14 = v15;
            } while (v15 != 0);
            v6 = v13;
        }
        break;
    case 4:
        v16 = (this->f0x148_8 != 0 ? (uint32_t)1547 : 1539) & (a2 >> 12);
        if (v16 == 0) {
            v6 = v16;
            v7 = 0;
        } else {
            v7 = 0;
            v17 = v16;
            do {
                v7 = v7 + 1;
                v18 = (uint32_t)v17 & (uint32_t)(v17 - 1);
                v17 = v18;
            } while (v18 != 0);
            v6 = v16;
        }
        break;
    case 5:
        v19 = (this->f0x148_8 != 0 ? (uint32_t)1551 : 1543) & (a2 >> 12);
        if (v19 == 0) {
            v6 = v19;
            v7 = 0;
        } else {
            v7 = 0;
            v20 = v19;
            do {
                v7 = v7 + 1;
                v21 = (uint32_t)v20 & (uint32_t)(v20 - 1);
                v20 = v21;
            } while (v21 != 0);
            v6 = v19;
        }
        break;
    case 6:
        v22 = (this->f0x148_8 != 0 ? (uint32_t)9 : 1) & (a2 >> 12);
        if (v22 == 0) {
            v6 = v22;
            v7 = 0;
        } else {
            v7 = 0;
            v23 = v22;
            do {
                v7 = v7 + 1;
                v24 = (uint32_t)v23 & (uint32_t)(v23 - 1);
                v23 = v24;
            } while (v24 != 0);
            v6 = v22;
        }
        break;
    default:
        __unreachable();
    }
    this->f0x1a0_8 = v7;
    this->f0x1a0_32 = this->f0x1a0_32 & 0xff;
    this->f0x1a0_32 = this->f0x1a0_32 | ((v6 << 12) | 0x100);
    return;
}
