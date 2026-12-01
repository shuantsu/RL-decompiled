/* class_141beb308::vf18 @ 0x1405405f0
 * name: class_141beb308::vf18 (vtable); C name class_141beb308__vf18
 * 364 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140540608 sub_1403b22b0
 *   0x140540637 sub_1402d7bd0
 *   0x140540658 sub_140324c10
 *   0x140540695 sub_140398300
 *   0x1405406bb sub_1403a6150
 *   0x1405406db sub_140324820
 *   0x14054070f sub_1402d7bd0
 *   0x140540735 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be4224 u"%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141beb308 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141beb308 vtable_141beb308 [code]
 * interface:
 *   signature: void class_141beb308__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141beb308; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x98_32 */

struct s_1405405f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405405f0_32) == 8, "");

// 0x1405405f0 class_141beb308__vf18 (364 bytes)
// likely: that there is no result (heuristic)
void class_141beb308__vf18(struct class_141beb308 *this)
{
    int32_t v1, v2, v4, v5, v6, v13, v14;
    bool v3;
    uint64_t v7, v8, v9, v10, v12, v15, v16;
    struct s_1405405f0_32 *v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b22b0(this);
    v1 = this->f0x68_32;
    v2 = this->f0x98_32;
    if (v1 >= v2) {
        v3 = v1 <= v2;
    } else {
        do {
            v4 = this->f0x68_32;
            v5 = v4 + 1;
            this->f0x68_32 = v5;
            v6 = this->f0x6c_32;
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
                this->f0x6c_32 = v7;
                v8 = this->f0x60_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    this->f0x60_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
                }
            }
            v9 = (int64_t)v4 * 24;
            v10 = v9 + this->f0x60_64;
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(v10 + 16) = 0;
            sub_140398300(&local_28, u"%d", (uint32_t)v4) /* likely */;
            v11 = (struct s_1405405f0_32 *)sub_1403a6150(shadow_0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)(v9 + this->f0x60_64 + 8) = v11->f0x0_64;
            *(uint64_u *)local_20 = 0;
            v12 = local_28;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_28 = 0;
            }
            v13 = this->f0x68_32;
            v14 = this->f0x98_32;
        } while (v13 < v14);
        v3 = v13 <= v14;
    }
    if (v3) {
        return;
    }
    do {
        this->f0x68_32 = this->f0x68_32 - 1;
        v15 = sub_1402d7bd0(this->f0x68_32, this->f0x6c_32, 24);
        if ((uint32_t)v15 == this->f0x6c_32) continue;
        this->f0x6c_32 = v15;
        v16 = this->f0x60_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            this->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
        }
    } while ((int32_t)this->f0x68_32 > (int32_t)this->f0x98_32);
    return;
}
