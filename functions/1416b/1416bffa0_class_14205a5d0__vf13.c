/* class_14205a5d0::vf13 @ 0x1416bffa0
 * name: class_14205a5d0::vf13 (vtable); C name class_14205a5d0__vf13
 * 356 bytes, 22 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c0093 (indirect)
 *   0x1416c00db (indirect)
 *   0x1416c00fd (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8420 g_1423a8420 read|addr|indexed 8
 *   0x1423a8428 g_1423a8428 read|addr|indexed 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a5d0 (slot 13, overrides class_14205a400::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: i8@rax class_14205a5d0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xd0_32, f0x178_64 */

// 0x1416bffa0 class_14205a5d0__vf13 (356 bytes)
// likely: the result (heuristic)
int8_t class_14205a5d0__vf13(struct class_14205a5d0 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v11, v14;
    void *v5, *v10, *v12, *v15, *v16, *v19, *v21, *v22, *v25;
    uint8_t v6;
    bool v7;
    uint32_t v8, v9, v13, v17, v18, v20, v23, v24;

    if (*(uint32_u *)g_1423a8428 != 0x2000000) {
        v1 = (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(g_1423a8420 + v2) - v1;
            v5 = (void *)v1;
            do {
                v6 = *(uint8_t *)(v5 + v4);
                v7 = *(uint8_t *)v5 != v6;
                if (v7) break;
                v5 = v5 + 1;
            } while (v6 != 0);
            if (v7) goto continue_b12;
            v8 = *(uint32_u *)(g_1423a8428 + v2);
            v9 = this->f0xd0_32;
            if (v9 == 0) goto continue_b12;
            v10 = (void *)this->f0xb8_64;
            v11 = 0;
            do {
                v12 = v10 + v11 * 48;
                if (*(uint32_u *)(v12 + 32) != v8) goto continue_b11;
                v13 = *(uint32_u *)(this->f0x178_64 + (v11 << 2));
                if (v13 == 1) {
                    v14 = *(uint64_u *)(v12 + 16);
                } else {
                    if (v13 != 2) goto continue_b11;
                    v14 = *(uint64_u *)(v12 + 24);
                }
                this->vt->vf8_DumpTempAllocsToFile(this, (v14 & 0xfffffffffffffffc) + 12) /* likely */;
                v15 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
                v16 = v15 + 8;
                v17 = *(uint32_u *)v16;
                v18 = v17 - 1;
                *(uint32_u *)v16 = v18;
                if (v17 != 1) {
                } else {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v15) /* likely */;
                }
                return 1;
            continue_b11:
                v20 = (uint32_t)v11 + 1;
                v11 = v20;
            } while (v20 < v9);
        continue_b12:
            v3 = (uint32_t)v3 + 1;
            v2 = v3 << 4;
        } while (*(uint32_u *)(g_1423a8428 + v2) != 0x2000000);
    }
    v21 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    v24 = v23 - 1;
    *(uint32_u *)v22 = v24;
    if (v23 != 1) {
    } else {
        v25 = *(ptr_u *)&g_14251f348;
        VCALL(v25, 12)(v25, v21) /* likely */;
    }
    return 0;
}
