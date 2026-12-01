/* class_141ce3fb8::vf20 @ 0x1408f84b0
 * name: class_141ce3fb8::vf20 (vtable); C name class_141ce3fb8__vf20
 * 283 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f8507 sub_140324c10
 *   0x1408f8522 memcpy (import)
 *   0x1408f8563 sub_140324c10
 *   0x1408f8578 memcpy (import)
 *   0x1408f859a sub_140324c10
 *   0x1408f85aa sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce3fb8 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void class_141ce3fb8__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408f84b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f84b0_1) == 12, "");

struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32 */

// 0x1408f84b0 class_141ce3fb8__vf20 (283 bytes)
// likely: that there is no result (heuristic)
void class_141ce3fb8__vf20(struct class_141ce3fb8 *this, struct s_1408f84b0_1 *a2)
{
    uint64_t v1, v2, v6;
    int32_t v3;
    uint32_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 == a2) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        *(uint32_u *)local_10 = 0;
        if (v3 < 1) {
            v1 = 0;
            v2 = 0;
        } else {
            *(uint32_u *)&local_10[4] = v3;
            v2 = sub_140324c10(0, (uint32_t)(v3 << 2), 8) /* likely */;
            local_18 = v2;
            memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 2) /* likely */;
            v4 = a2->f0x8_32;
            *(uint32_u *)local_10 = v4;
            v1 = v4;
        }
    }
    if ((void *)&this->f0x48_64 != &local_18) {
        this->f0x50_32 = 0;
        v5 = this->f0x54_32;
        if ((int32_t)v1 < 1) {
            if (v5 != 0) {
                this->f0x54_32 = 0;
                v6 = this->f0x48_64;
                if (v6 != 0) {
                    this->f0x48_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
        } else {
            if (v5 != (uint32_t)v1) {
                this->f0x54_32 = v1;
                this->f0x48_64 = sub_140324c10(this->f0x48_64, (uint32_t)(v1 << 2), 8) /* likely */;
            }
            memcpy(this->f0x48_64, v2, (int64_t)(int32_t)v1 << 2) /* likely */;
            this->f0x50_32 = v1;
        }
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
