/* class_141c85320::vf18 @ 0x140716390
 * name: class_141c85320::vf18 (vtable); C name class_141c85320__vf18
 * 344 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407163be sub_14036d810
 *   0x1407163c9 sub_1403b22b0
 *   0x1407163d1 sub_1406a40d0
 *   0x1407163dc sub_1406fba90
 *   0x14071642b sub_140324c10
 *   0x140716460 sub_140324c10
 *   0x1407164ae sub_1407318c0
 * tail calls:
 *   sub_140715b90
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c85320 (slot 18, overrides class_141c84828::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c85320 vtable_141c85320 [code]
 * interface:
 *   signature: void class_141c85320__vf18(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c85320; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xe0_32, f0xe8_64, f0xf0_32 */

struct s_1406a40d0_16; /* likely: accessed elsewhere (types.h) */

// 0x140716390 class_141c85320__vf18 (344 bytes)
// likely: that there is no result (heuristic)
void class_141c85320__vf18(struct class_141c85320 *this)
{
    struct s_1406a40d0_16 *v1;
    uint64_t v2, v3, v5, v9, v10, v14;
    int32_t v4, v7, v12, v16;
    void *v6, *v8, *v11, *v13;
    struct class_141c85320 *v15;

    sub_14036d810((void *)this + 200, this->f0xe0_32);
    sub_1403b22b0(this);
    v1 = (struct s_1406a40d0_16 *)sub_1406a40d0(this);
    v2 = sub_1406fba90(this);
    if ((int32_t)this->f0xf0_32 < 1) {
        sub_140715b90(); return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + this->f0xe8_64;
        v6 = (void *)(v5 + 20);
        v7 = *(uint32_u *)v6;
        *(uint32_u *)(v5 + 16) = 0;
        if (v7 <= -1) {
            *(uint32_u *)v6 = 0;
            v8 = (void *)(v5 + 8);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                *(uint64_u *)v8 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        v10 = v3 + this->f0xe8_64;
        v11 = (void *)(v10 + 36);
        v12 = *(uint32_u *)v11;
        *(uint32_u *)(v10 + 32) = 0;
        if (v12 <= -1) {
            *(uint32_u *)v11 = 0;
            v13 = (void *)(v10 + 24);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                *(uint64_u *)v13 = sub_140324c10(v14, 0, 8) /* likely */;
            }
        }
        if ((this->f0x10_32 >> 25) & 1) goto continue_b15;
        v15 = this;
        while (((uint64_t)v15->f0x10_32 & 0x600) == 0) {
            v15 = (struct class_141c85320 *)v15->f0x40_64;
            if (v15 == NULL) {
                if (v1 == NULL || v2 == 0) break;
                sub_1407318c0(v1, this->f0xe8_64 + v3, 0);
                break;
            }
        }
    continue_b15:
        v16 = v4 + 1;
        v3 = v3 + 40;
        v4 = v16;
    } while (v4 < (int32_t)this->f0xf0_32);
    sub_140715b90(); return;
}
