/* class_141ce3f10::vf10 @ 0x140909870
 * name: class_141ce3f10::vf10 (vtable); C name class_141ce3f10__vf10
 * 282 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409098c8 sub_14054af10
 *   0x1409098fc sub_1402d7bd0
 *   0x14090991a sub_140324c10
 *   0x14090994b sub_140324820
 *   0x140909957 sub_14054af10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab040 g_141bab040 stored
 * class: class_141ce3f10 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141ce3f10 vtable_141ce3f10 [code]
 * interface:
 *   signature: void class_141ce3f10__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140909870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909870_1) == 28, "");

struct class_141ce3f10; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_32, f0x48_64, f0x50_32, f0x54_32 */

// 0x140909870 class_141ce3f10__vf10 (282 bytes)
// likely: that there is no result (heuristic)
void class_141ce3f10__vf10(struct class_141ce3f10 *this, struct s_140909870_1 *a2)
{
    uint64_t v1, v7, v8, v10;
    int32_t v2, v4, v5, v6, v9;
    void *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;

    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 805) {
        sub_14054af10((void *)this + 64, a2);
    } else {
        local_30 = 0;
        *(uint64_u *)local_28 = 0;
        local_38 = (uint64_t)&g_141bab040;
        local_20 = 0;
        sub_14054af10(&local_38, a2);
        if (*(int32_u *)local_28 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (void *)local_30;
                v4 = this->f0x50_32;
                v5 = v4 + 1;
                this->f0x50_32 = v5;
                v6 = this->f0x54_32;
                if (v5 <= v6) goto continue_b8;
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
                this->f0x54_32 = v7;
                v8 = this->f0x48_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    this->f0x48_64 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
                }
            continue_b8:
                *(uint16_u *)(this->f0x48_64 + ((int64_t)v4 << 1)) = *(uint16_u *)(v3 + v1);
                v9 = v2 + 1;
                v1 = v1 + 2;
                v2 = v9;
            } while (v2 < *(int32_u *)local_28);
        }
        *(uint64_u *)local_28 = 0;
        v10 = local_30;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    if (a2->f0x18_32 != 0) {
        this->f0x30_32 = 0;
        this->f0x38_32 = 0;
    }
    return;
}
