/* class_141b87058::vf1 @ 0x140416cf0
 * name: class_141b87058::vf1 (vtable); C name class_141b87058__vf1
 * 458 bytes, 24 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be7b0
 * calls:
 *   0x140416d57 sub_14038f5c0
 *   0x140416d83 class_141ba3a70::class_141ba3a70
 *   0x140416dc3 sub_140324c10
 *   0x140416de3 memcpy (import)
 *   0x140416e22 sub_1402d7bd0
 *   0x140416e44 sub_140324c10
 *   0x140416e7d (indirect)
 * tail calls:
 *   class_141be4af0::vf1
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b87150 u"Slot"
 * globals:
 *   0x141b858b0 g_141b858b0 stored
 * class: class_141b87058 (slot 1, overrides class_141be4af0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141b87058 vtable_141b87058 [code]
 * interface:
 *   signature: i64@rax class_141b87058__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405363c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140416cf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140416cf0_2) == 16, "");

struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_64, f0x160_32 */

struct class_141b858b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32 */

struct s_140416cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140416cf0_32) == 12, "");

// 0x140416cf0 class_141b87058__vf1 (458 bytes)
// likely: the result (heuristic)
uint64_t class_141b87058__vf1(struct class_141b87058 *this, struct s_1405363c0_1 *a2, struct s_140416cf0_2 *a3)
{
    uint64_t v1, v3, v7, v8, v15, v16;
    int32_t v2, v9, v12, v13, v14, v18;
    void *v4;
    struct class_141b858b0 *v5;
    uint32_t v6, v17;
    struct s_140416cf0_32 *v10;
    bool v11;

    if ((int32_t)this->f0x160_32 < 1) {
        return class_141be4af0__vf1((struct class_141be4af0 *)__noarg, a2, a3);
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x158_64 + v1;
        v4 = (void *)(v3 + 8);
        if (*(uint32_u *)v4 == -1) goto continue_b21;
        if (this->f0x150_64 != 0) {
            v5 = (struct class_141b858b0 *)sub_14038f5c0(64) /* likely */;
            if (v5 != NULL) {
                v6 = *(uint32_u *)v4;
                v7 = this->f0x150_64;
                class_141ba3a70__ctor((struct class_141ba3a70 *)v5, 0, 2);
                v5->vt = (void *)&g_141b858b0;
                v5->f0x20_64 = v7;
                v5->f0x28_64 = 0;
                v5->f0x30_32 = 5;
                v5->f0x34_32 = 5;
                v8 = sub_140324c10(v5->f0x28_64, 10, 8) /* likely */;
                v5->f0x28_64 = v8;
                v9 = v5->f0x30_32;
                if (v9 != 0) {
                    memcpy(v8, u"Slot", (int64_t)v9 << 1) /* likely */;
                }
                v5->f0x38_32 = v6;
            }
            *(ptr_u *)(v3 + 88) = v5;
        }
        v10 = *(ptr_u *)(v3 + 88);
        v11 = v10 == NULL;
        if (!v11) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
        v12 = a3->f0x8_32;
        v13 = v12 + 1;
        a3->f0x8_32 = v13;
        v14 = a3->f0xc_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            a3->f0xc_32 = v15;
            v16 = a3->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v12 << 3)) = v10;
        if (!v11) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
        if (v11) goto continue_b21;
        v17 = v10->f0x8_32;
        v10->f0x8_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v10, 0)(v10, 1) /* likely */;
        }
    continue_b21:
        v18 = v2 + 1;
        v1 = v1 + 96;
        v2 = v18;
    } while (v2 < (int32_t)this->f0x160_32);
    return class_141be4af0__vf1((struct class_141be4af0 *)__noarg, a2, a3);
}
