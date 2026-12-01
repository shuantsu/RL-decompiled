/* class_141c48938::vf8 @ 0x1406246c0
 * name: class_141c48938::vf8 (vtable); C name class_141c48938__vf8
 * 498 bytes, 32 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406246e1 sub_1403b2430
 *   0x140624751 sub_140601c80
 *   0x1406247ac sub_1402d7bd0
 *   0x1406247d1 sub_140324c10
 *   0x140624837 memmove (import)
 *   0x14062484b sub_1402d7bd0
 *   0x140624872 sub_140324c10
 *   0x14062488d sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c48938 (slot 8, overrides sub_1405fa950) [likely]
 * vtable slots:
 *   slot 8 of 0x141c48938 vtable_141c48938 [code]
 * interface:
 *   signature: void class_141c48938__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48938; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x68_64, f0x70_32, f0x74_32 */

struct s_1406246c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406246c0_33 * */
    uint8_t _pad_0x58[36];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406246c0_32) == 128, "");

struct s_1406246c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406246c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406246c0_33) == 136, "");

struct s_1406246c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406246c0_34) == 1108, "");

// 0x1406246c0 class_141c48938__vf8 (498 bytes)
// likely: that there is no result (heuristic)
void class_141c48938__vf8(struct class_141c48938 *this)
{
    int32_t v1, v2, v7, v11, v13, v16, v17;
    uint64_t v3, v9, v12, v18, v19, v20;
    int64_t v4;
    uint32_t v5;
    void *v6, *v15;
    struct s_1406246c0_32 *v8;
    struct s_1406246c0_33 *v10;
    bool v14;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1403b2430(this);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    if (*(uint64_u *)&g_1424fb810 == 0) {
        return;
    }
    if ((this->f0x10_32 >> 14) & 1) {
        return;
    }
    v1 = this->f0x70_32;
    if (v1 < 2) {
        return;
    }
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    v2 = v1 - 1;
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = v2;
    do {
        v8 = *(ptr_u *)(v3 + this->f0x68_64);
        if (v8 == NULL) goto continue_b17;
        v9 = sub_140601c80();
        if (v9 != 0) {
            v10 = (struct s_1406246c0_33 *)v8->f0x50_64;
            if (v10 == NULL) goto continue_b17;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_1406246c0_33 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b17;
            }
        }
        if (((uint8_t)((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) >> 12) ^ v8->f0x7c_32) & 0x20) == 0) goto continue_b17;
        v11 = (uint32_t)v4 + 1;
        local_20 = v11;
        if (v11 > (int32_t)v5) {
            v12 = sub_1402d7bd0((uint32_t)v11, v5, 4);
            v5 = v12;
            local_1c = v12;
            if (v6 != NULL || (int32_t)v12 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v12 << 2), 8) /* likely */;
                local_28 = (uint64_t)v6;
            }
        }
        *(uint32_u *)(v6 + ((int64_t)(int32_t)v4 << 2)) = v7;
        v4 = (uint32_t)v11;
    continue_b17:
        v13 = v7 - 1;
        v3 = v3 - 8;
        v7 = v13;
    } while (v7 > -1);
    v14 = (int32_t)v4 < 1;
    if (!v14 && (int32_t)v4 < (int32_t)this->f0x70_32 && !v14) {
        v15 = v6;
        do {
            v16 = *(uint32_u *)v15;
            v17 = ~v16 + this->f0x70_32;
            if (v17 != 0) {
                v18 = this->f0x68_64;
                memmove(v18 + ((int64_t)v16 << 3), v18 + ((int64_t)(v16 + 1) << 3), (int64_t)v17 << 3, v18) /* likely */;
            }
            this->f0x70_32 = this->f0x70_32 - 1;
            v19 = sub_1402d7bd0(this->f0x70_32, this->f0x74_32, 8);
            if ((uint32_t)v19 == this->f0x74_32) goto continue_b28;
            this->f0x74_32 = v19;
            v20 = this->f0x68_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                this->f0x68_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        continue_b28:
            v15 = v15 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
