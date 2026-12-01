/* class_141e18800::vf33 @ 0x140d31930
 * name: class_141e18800::vf33 (vtable); C name class_141e18800__vf33
 * 300 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d31953 sub_14038f5c0
 *   0x140d31965 class_141e187a0::class_141e187a0
 *   0x140d319a9 sub_1402d7bd0
 *   0x140d319cb sub_140324c10
 *   0x140d319e2 (indirect)
 *   0x140d319fb (indirect)
 *   0x140d31a19 sub_1402d7bd0
 *   0x140d31a3b sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd58 g_14250dd58 read 8
 *   0x14250ddc8 g_14250ddc8 read|write 8
 * class: class_141e18800 (slot 33, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 33 of 0x141e18800 vtable_141e18800 [code]
 *   slot 33 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: void class_141e18800__vf33(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e18b50::vf84 at 0x140d2f87c, through class_141e18800::vf33
 * virtual caller (likely): class_141e18b50::vf85 at 0x140d300a8, through class_141e18988::vf33
 */
struct class_141e18800; /* likely: a class, its layout is in types.h */

struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x24_32 */

struct s_140d31930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct class_2531 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31930_32) == 224, "");

// 0x140d31930 class_141e18800__vf33 (300 bytes)
// likely: that there is no result (heuristic)
void class_141e18800__vf33(struct class_141e18800 *this)
{
    struct class_141e187a0 *v1;
    struct class_141e187a0 *v2;
    struct s_140d31930_32 *v3;
    int32_t v4, v5, v6, v10, v11, v12;
    uint64_t v7, v8, v13, v14;
    void *v9;

    v1 = *(ptr_u *)&g_14250ddc8;
    if (v1 == NULL) {
        v2 = (struct class_141e187a0 *)sub_14038f5c0(128) /* likely */;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_141e187a0 *)class_141e187a0__ctor(v2);
        }
        *(ptr_u *)&g_14250ddc8 = v1;
        v3 = *(ptr_u *)&g_14250dd08;
        if (v3 != NULL) {
            v3->f0xd8_64 = (uint64_t)v1;
            v1 = *(ptr_u *)&g_14250ddc8;
        }
    }
    v4 = v1->f0x10_32;
    v5 = v4 + 1;
    v1->f0x10_32 = v5;
    v6 = v1->f0x14_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        v1->f0x14_32 = v7;
        v8 = v1->f0x8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v1->f0x8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x8_64 + ((int64_t)v4 << 3)) = this;
    if ((uint32_t)this->vt->vf34_Bytes(this) /* likely */ == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_14250dd58;
    if (v9 != NULL) {
        if ((uint8_t)VCALL(v9, 8)(v9) /* likely */ != 0) {
            return;
        }
    }
    v10 = v1->f0x20_32;
    v11 = v10 + 1;
    v1->f0x20_32 = v11;
    v12 = v1->f0x24_32;
    if (v11 > v12) {
        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
        v1->f0x24_32 = v13;
        v14 = v1->f0x18_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            v1->f0x18_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x18_64 + ((int64_t)v10 << 3)) = this;
    return;
}
