/* class_141b62698::vf85 @ 0x14036d390
 * name: class_141b62698::vf85 (vtable); C name class_141b62698__vf85
 * 369 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036d3d3 sub_140324820
 *   0x14036d3f3 sub_14036f7e0
 *   0x14036d402 sub_1402eb670
 *   0x14036d431 sub_140324c10
 *   0x14036d453 memcpy (import)
 *   0x14036d489 sub_1402d7bd0
 *   0x14036d4a8 sub_140324c10
 *   0x14036d4be sub_14036c000
 *   0x14036d4d3 (indirect)
 *   0x14036d4e2 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de6b0 g_1423de6b0 read 8
 *   0x1423de6b8 g_1423de6b8 read 4
 * class: class_141b62698 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141b62698 vtable_141b62698 [code]
 *   slot 85 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 85 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: void class_141b62698__vf85(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x78_32, f0xa4_32 */

struct s_14036c000_1; /* likely: accessed elsewhere (types.h) */

// 0x14036d390 class_141b62698__vf85 (369 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__vf85(struct class_141b62698 *this)
{
    int32_t v1, v7, v12, v13, v14, v15;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v16;
    void *v5, *v17;
    uint32_t v8;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if ((int32_t)this->f0x6c_32 < 0) {
        sub_14036f7e0((void *)this + 96, 0);
    } else {
        v1 = this->f0x68_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = this->f0x60_64 + v2;
                *(uint64_u *)(v4 + 72) = 0;
                v5 = (void *)(v4 + 64);
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                    *(uint64_u *)v5 = 0;
                }
                v2 = v2 + 88;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        this->f0x68_32 = 0;
    }
    sub_1402eb670((void *)this + 112, this->f0x78_32 - this->f0xa4_32);
    local_28 = 0;
    local_1c = 0;
    v7 = *(uint32_u *)&g_1423de6b8;
    if (v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        local_20 = 0;
        local_1c = v7;
        v9 = sub_140324c10(0, (uint32_t)(v7 << 3), 8) /* likely */;
        memcpy(v9, *(uint64_u *)&g_1423de6b0, (int64_t)*(int32_u *)&g_1423de6b8 << 3, __noarg, v9) /* likely */;
        v8 = *(uint32_u *)&g_1423de6b8;
    }
    local_20 = v8;
    if ((int32_t)v8 >= 1) {
        v10 = v9;
        v11 = v8;
        do {
            v12 = this->f0x68_32;
            v13 = v12 + 1;
            this->f0x68_32 = v13;
            v14 = this->f0x6c_32;
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 88);
                this->f0x6c_32 = v15;
                v16 = this->f0x60_64;
                if (v16 != 0 || v15 >= 1) {
                    this->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 * 88), 8) /* likely */;
                }
            }
            v17 = (void *)((int64_t)v12 * 88 + this->f0x60_64);
            if (v17 != NULL) {
                sub_14036c000(v17, *(uint64_u *)v10);
            }
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    this->vt->vf84(this) /* likely */;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
