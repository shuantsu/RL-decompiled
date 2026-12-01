/* class_14205c9a0::vf13 @ 0x1416bec90
 * name: class_14205c9a0::vf13 (vtable); C name class_14205c9a0__vf13
 * 484 bytes, 27 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bed4c (indirect)
 *   0x1416bed83 (indirect)
 *   0x1416bedf2 (indirect)
 *   0x1416bee4a (indirect)
 *   0x1416bee6d (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8420 g_1423a8420 read|addr|indexed 8
 *   0x1423a8428 g_1423a8428 read|addr|indexed 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c9a0 (slot 13, overrides class_14205a400::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i8@rax class_14205c9a0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x90_64, f0x98_64, f0xb8_64, f0xd0_32, f0x178_64 */

// 0x1416bec90 class_14205c9a0__vf13 (484 bytes)
// likely: the result (heuristic)
int8_t class_14205c9a0__vf13(struct class_14205c9a0 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v14, v16;
    uint8_t v5;
    bool v6;
    uint32_t v7, v13, v15, v19, v20, v22, v25, v26;
    void *v17, *v18, *v21, *v23, *v24, *v27;

    if (*(uint32_u *)g_1423a8428 != 0x2000000) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12;
            v4 = *(uint64_u *)(g_1423a8420 + v1) - v3;
            do {
                v5 = *(uint8_t *)(v3 + v4);
                v6 = *(uint8_t *)v3 != v5;
                if (v6) break;
                v3 = v3 + 1;
            } while (v5 != 0);
            if (v6) goto continue_b17;
            v7 = *(uint32_u *)(g_1423a8428 + v1);
            if (this->f0xd0_32 == 0) goto continue_b17;
            v8 = 0;
            do {
                v9 = v8 * 48;
                v10 = v9 + this->f0xb8_64 + 32;
                if (*(uint32_u *)v10 != v7) goto continue_b16;
                v11 = v8 << 2;
                if (*(uint32_u *)(v11 + this->f0x178_64) - 1 <= 1) {
                    this->f0x84_32 = (uint32_t)this->vt->vf3(this, *(uint32_u *)v10) /* likely */;
                    if (this->f0x98_64 != 0) {
                        v12 = 0;
                        v13 = 0;
                        do {
                            v14 = this->f0x90_64 + (v12 << 5);
                            if (*(uint32_u *)(v14 + 16) == this->f0x84_32) {
                                this->vt->vf9_DumpTempAllocsToFile(this, *(uint64_u *)v14) /* likely */;
                            }
                            v12 = v13 + 1;
                            v13 = v12;
                        } while (v12 < this->f0x98_64);
                    }
                }
                v15 = *(uint32_u *)(v11 + this->f0x178_64);
                if (v15 == 1) {
                    v16 = *(uint64_u *)(this->f0xb8_64 + v9 + 16);
                } else {
                    if (v15 != 2) goto continue_b16;
                    v16 = *(uint64_u *)(this->f0xb8_64 + v9 + 24);
                }
                this->vt->vf8_DumpTempAllocsToFile(this, (v16 & 0xfffffffffffffffc) + 12) /* likely */;
                v17 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
                v18 = v17 + 8;
                v19 = *(uint32_u *)v18;
                v20 = v19 - 1;
                *(uint32_u *)v18 = v20;
                if (v19 != 1) {
                } else {
                    v21 = *(ptr_u *)&g_14251f348;
                    VCALL(v21, 12)(v21, v17) /* likely */;
                }
                return 1;
            continue_b16:
                v22 = (uint32_t)v8 + 1;
                v8 = v22;
            } while (v22 < this->f0xd0_32);
        continue_b17:
            v2 = (uint32_t)v2 + 1;
            v1 = v2 << 4;
        } while (*(uint32_u *)(g_1423a8428 + v1) != 0x2000000);
    }
    v23 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
    v24 = v23 + 8;
    v25 = *(uint32_u *)v24;
    v26 = v25 - 1;
    *(uint32_u *)v24 = v26;
    if (v25 != 1) {
    } else {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v23) /* likely */;
    }
    return 0;
}
